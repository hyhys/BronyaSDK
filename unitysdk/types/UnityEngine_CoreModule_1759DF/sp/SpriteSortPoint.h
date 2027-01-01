#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct SpriteSortPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4419u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpriteSortPoint : ::System::Int32 {
    Center = 0,
    Pivot = 1,
};
static_assert(sizeof(SpriteSortPoint) == 0x4, "SpriteSortPoint enum size mismatch");
} // namespace UnityEngine
