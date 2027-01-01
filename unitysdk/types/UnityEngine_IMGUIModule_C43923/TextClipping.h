#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct TextClipping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5202u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TextClipping : ::System::Int32 {
    Overflow = 0,
    Clip = 1,
};
static_assert(sizeof(TextClipping) == 0x4, "TextClipping enum size mismatch");
} // namespace UnityEngine
