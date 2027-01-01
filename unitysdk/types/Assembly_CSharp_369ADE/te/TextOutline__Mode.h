#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TextOutline__Mode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75985u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TextOutline__Mode : ::System::Int32 {
    UI = 0,
    UIPropIcon = 1,
};
static_assert(sizeof(TextOutline__Mode) == 0x4, "TextOutline__Mode enum size mismatch");
} // namespace RPG::Client
