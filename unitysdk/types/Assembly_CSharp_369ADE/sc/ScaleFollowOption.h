#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ScaleFollowOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73241u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ScaleFollowOption : ::System::Int32 {
    NotFollow = 0,
    AttachEffectScale = 1,
    AttachPointScale = 2,
    MainCamera = 3,
    EntityRootScale = 4,
    UICamera = 5,
    UI3DCamera = 6,
    CameraDist = 7,
    MainCameraBasedOnHeight = 8,
};
static_assert(sizeof(ScaleFollowOption) == 0x4, "ScaleFollowOption enum size mismatch");
} // namespace RPG::Client
