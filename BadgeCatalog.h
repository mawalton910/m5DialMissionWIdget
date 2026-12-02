#pragma once
#include <Arduino.h>
#include <vector>

// Fixed-size UID records are read from flash, not kept as thousands of Strings.
class BadgeCatalog {
 public:
  struct BadgeName {
    String uid;
    String label;
  };
  bool load(const String& game);
  bool refresh(const String& game);
  bool contains(const String& tag) const;
  String name(const String& tag) const;
  bool clear();
  bool ready() const { return valid; }
  const String& error() const { return lastError; }
 private:
  String gameId, lastError;
  bool valid = false;
  std::vector<BadgeName> names;
  bool read(const char* path, const String& game, const String& wanted, bool& found) const;
};
extern BadgeCatalog badgeCatalog;
