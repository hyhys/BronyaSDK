#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RotationFollowOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73240u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RotationFollowOption : ::System::Int32 {
    NotFollow = 0,
    AttachPointRotation = 1,
    EntityFaceDir = 2,
    RigidbodyVelocity = 3,
    MainCamera = 4,
    LookAtCamera = 5,
    UICamera = 6,
    PrefabOriginValue = 7,
    UI3DCamera = 8,
    LevelAreaRootRotation = 9,
};
static_assert(sizeof(RotationFollowOption) == 0x4, "RotationFollowOption enum size mismatch");
} // namespace RPG::Client
