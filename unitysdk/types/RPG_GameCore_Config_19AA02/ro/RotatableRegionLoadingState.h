#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RotatableRegionLoadingState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25660u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RotatableRegionLoadingState : ::System::Int32 {
    Unload = 0,
    Loading = 1,
    Ready = 2,
};
static_assert(sizeof(RotatableRegionLoadingState) == 0x4, "RotatableRegionLoadingState enum size mismatch");
} // namespace RPG::GameCore
