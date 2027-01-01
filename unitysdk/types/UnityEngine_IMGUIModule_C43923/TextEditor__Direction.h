#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct TextEditor__Direction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5218u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TextEditor__Direction : ::System::Int32 {
    Forward = 0,
    Backward = 1,
};
static_assert(sizeof(TextEditor__Direction) == 0x4, "TextEditor__Direction enum size mismatch");
} // namespace UnityEngine
