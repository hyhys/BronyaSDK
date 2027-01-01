#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LockEntityStreamingReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59613u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LockEntityStreamingReason : ::System::Int32 {
    Default = 0,
    StartPuzzle = 1,
    SpecialWayPath = 2,
};
static_assert(sizeof(LockEntityStreamingReason) == 0x4, "LockEntityStreamingReason enum size mismatch");
} // namespace RPG::GameCore
