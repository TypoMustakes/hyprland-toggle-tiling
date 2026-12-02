#ifndef CLIENT_H
#define CLIENT_H

#include <array>
#include <string>
#include <nlohmann/json.hpp>

using json = nlohmann::json;

struct WorkspaceSignature {
 public:
  int id;
  int address;
  std::string name;
  std::string type;

  friend void from_json(const json& j, WorkspaceSignature& ws);
};

class Client {
 public:
  std::string address;
  bool mapped;
  bool hidden;
  bool visible;
  bool acceptsInput;
  std::array<int, 2> at;
  std::array<int, 2> size;
  WorkspaceSignature workspace;
  bool floating;
  int monitor;
  std::string className;
  std::string title;
  std::string initialClass;
  std::string initialTitle;
  int pid;
  bool xwayland;
  bool pinned;
  int fullscreen;
  int fullscreenClient;
  std::string fullscreenHandler;
  bool allowedOverFullscreen;
  bool inhibitingIdle;
  std::string xdgTag;
  std::string xdgDescription;
  std::string contentType;
  bool tearingHint;
  std::string stableId;

  friend void from_json(const json& j, Client& client);
};

#endif
