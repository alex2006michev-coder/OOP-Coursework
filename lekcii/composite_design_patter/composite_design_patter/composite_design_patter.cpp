#include <iostream>
#include <vector>
#include <string>
#include <fstream>

class Entry {
protected:
    std::string name;

public:
    Entry(const std::string& name) : name(name) {}
    virtual ~Entry() {}

    virtual size_t size() const = 0;
    virtual Entry* clone() const = 0;
    virtual void serialize(std::ostream& out, const std::string& parentPath) const = 0;

    std::string getName() const { return name; }

};

class Note : public Entry {
private:
    std::string text;
public:
    Note(const std::string& name, const std::string& text)
        : Entry(name), text(text) {
    }
    size_t size() const override { return text.length(); }

    Entry* clone() const override { return new Note(*this); }

    void serialize(std::ostream& out, const std::string& parentPath) const override {
        std::string escapedText = text;
        size_t pos = 0;
        while ((pos = escapedText.find('\n', pos)) != std::string::npos) {
            escapedText.replace(pos, 1, "\\n");
            pos += 2;
        }
        out << parentPath << ", " << name << ", F, " << escapedText << "\n";
    }
};

class Directory : public Entry {
private:
    std::vector<Entry*> contents;

    void free() {
        for (Entry* item : contents) {
            delete item;
        }
        contents.clear();
    }

    void copy(const Directory& other) {
        for (Entry* item : other.contents) {
            this->contents.push_back(item->clone());
        }
    }

public:
    Directory(const std::string& name) : Entry(name) {}

    ~Directory() override { free(); }

    Directory(const Directory& other) : Entry(other) {
        copy(other);
    }

    Directory& operator=(const Directory& other) {
        if (this != &other) {
            Entry::operator=(other);
            free();
            copy(other);
        }
        return *this;
    }

    Directory(Directory&& other) noexcept : Entry(std::move(other)) {
        this->contents = std::move(other.contents);
    }

    Directory& operator=(Directory&& other) noexcept {
        if (this != &other) {
            Entry::operator=(std::move(other));
            free();
            this->contents = std::move(other.contents);
        }
        return *this;
    }

    Entry* clone() const override {
        return new Directory(*this);
    }

    void addEntry(Entry* entry) {
        if (entry == nullptr) {
            throw std::invalid_argument("Cannot add null entry!");
        }
        contents.push_back(entry);
    }

    size_t size() const override {
        size_t size = 0;
        for (Entry* item : contents) {
            size += item->size();
        }
        return size;
    }

    void serialize(std::ostream& out, const std::string& parentPath) const override {
        std::string myPath;

        if (parentPath == "") {
            myPath = "\\";
        }
        else {
            out << parentPath << ", " << name << ", D, \n";

            if (parentPath == "\\") {
                myPath = parentPath + name;
            }
            else {
                myPath = parentPath + "\\" + name;
            }
        }
        for (Entry* item : contents) {
            item->serialize(out, myPath);
        }
    }
};



int main()
{
    Directory root("rootFolder");

    Directory* messages = new Directory("messages");
    Note* forLater = new Note("saved for later", "I arrived safely");
    Directory* fromMom = new Directory("from mom");
    Note* mom1 = new Note("mom 1", "Did you have something to eat?");
    Directory* jokes = new Directory("jokes");
    Note* joke = new Note("fmi", "computer computer");

    jokes->addEntry(joke);
    messages->addEntry(forLater);
    fromMom->addEntry(mom1);
    messages->addEntry(fromMom);
    root.addEntry(messages);
    root.addEntry(jokes);
    root.addEntry(new Directory("three"));
    std::cout << "Total size: " << root.size() << " byte\n\n";

    //std::ofstream file("output.scv");
    //if (file.is_open()) {
    root.serialize(std::cout, "\\");
    //    file.close();
    //}
}