#pragma once

#include "common.hh"

namespace dtml {
static Vector<String> htmlVoidTags = {"area",  "base", "br",   "col",   "embed",  "hr",    "img",
                                      "input", "link", "meta", "param", "source", "track", "wbr"};

static bool isVoidTag(const StringView &tagName) {
    return std::find(htmlVoidTags.begin(), htmlVoidTags.end(), tagName) != htmlVoidTags.end();
}
} // namespace dtml
