#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct OpaqueSortMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4696u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OpaqueSortMode : ::System::Int32 {
    Default = 0,
    FrontToBack = 1,
    NoDistanceSort = 2,
};
static_assert(sizeof(OpaqueSortMode) == 0x4, "OpaqueSortMode enum size mismatch");
} // namespace UnityEngine::Rendering
