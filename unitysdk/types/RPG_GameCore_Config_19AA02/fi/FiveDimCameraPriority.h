#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimCameraPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19391u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimCameraPriority : ::System::Int32 {
    Default = 0,
    SurfaceCamera = 1,
    GravityBoardCamera = 2,
    PipePortalCamera = 3,
    TaskCamera = 4,
    Count = 5,
};
static_assert(sizeof(FiveDimCameraPriority) == 0x4, "FiveDimCameraPriority enum size mismatch");
} // namespace RPG::GameCore
