#include "../include/Client.hpp"

void from_json(const json& j, WorkspaceSignature& ws) {
  j.at("id").get_to(ws.id);
  j.at("name").get_to(ws.name);
}

void from_json(const json& j, Client& client) {
  j.at("address").get_to(client.address);
  j.at("mapped").get_to(client.mapped);
  j.at("hidden").get_to(client.hidden);
  j.at("size").get_to(client.size);
  j.at("at").get_to(client.at);
  j.at("workspace").get_to(client.workspace);
  j.at("floating").get_to(client.floating);
  j.at("monitor").get_to(client.monitor);
  j.at("class").get_to(client.className); // Maps "class" JSON field to className
  j.at("title").get_to(client.title);
  j.at("initialClass").get_to(client.initialClass);
  j.at("initialTitle").get_to(client.initialTitle);
  j.at("pid").get_to(client.pid);
  j.at("xwayland").get_to(client.xwayland);
  j.at("pinned").get_to(client.pinned);
  j.at("fullscreen").get_to(client.fullscreen);
  j.at("fullscreenClient").get_to(client.fullscreenClient);
  j.at("allowedOverFullscreen").get_to(client.allowedOverFullscreen);
  j.at("fullscreenHandler").get_to(client.fullscreenHandler);
  j.at("inhibitingIdle").get_to(client.inhibitingIdle);
  j.at("xdgTag").get_to(client.xdgTag);
  j.at("xdgDescription").get_to(client.xdgDescription);
  j.at("tearingHint").get_to(client.tearingHint);
  j.at("stableId").get_to(client.stableId);
  j.at("contentType").get_to(client.contentType);
}
