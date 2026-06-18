#include <iostream>
#include <vector>
#include <algorithm>


class NetworkDevice {
protected:
    int id;
    std::vector<NetworkDevice*> connections;


    virtual bool canAddConnection() const = 0;

    void forceConnect(NetworkDevice* other) {
        connections.push_back(other);
    }

public:
    NetworkDevice(int id) : id(id) {}
    virtual ~NetworkDevice() {}

    int getId() const { return id; }

    bool isConnectedTo(NetworkDevice* device) const {
        return std::find(connections.begin(), connections.end(), device) != connections.end();
    }

    virtual bool attachTo(NetworkDevice* device) {
        if (device == nullptr || device == this) return false;

        if (this->isConnectedTo(device)) return false;

        if (!this->canAddConnection() || !device->canAddConnection()) return false;

        this->forceConnect(device);
        device->forceConnect(this);

        return true;
    }

    virtual NetworkDevice* getAttachedDevice(int i) const {
        if (i >= 0 && i < connections.size()) {
            return connections[i];
        }
        return nullptr;
    }
};


class EndDevice : public NetworkDevice {
protected:
    bool canAddConnection() const override {
        return connections.size() < 1;
    }

public:
    EndDevice(int id) : NetworkDevice(id) {}
};


class Switch : public NetworkDevice {
protected:
    bool canAddConnection() const override {
        return connections.size() < 8;
    }

public:
    Switch(int id) : NetworkDevice(id) {}
};



int main() {

}