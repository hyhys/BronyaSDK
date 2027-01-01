#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct NavMeshStateConfig__NavMeshDisableSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71792u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NavMeshStateConfig__NavMeshDisableSource : ::System::Int32 {
    EraFlipState = 0,
    Count = 1,
};
static_assert(sizeof(NavMeshStateConfig__NavMeshDisableSource) == 0x4, "NavMeshStateConfig__NavMeshDisableSource enum size mismatch");
} // namespace RPG::Client
