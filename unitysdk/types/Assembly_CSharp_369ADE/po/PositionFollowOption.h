#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PositionFollowOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73239u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PositionFollowOption : ::System::Int32 {
    NotFollow = 0,
    AttachPointPosition = 1,
    MainCamera = 2,
    EntityPosition = 3,
    UICamera = 4,
    PrefabOriginValue = 5,
    UI3DCamera = 6,
    LocalPlayer = 7,
    CasterAttachPoint = 8,
    CasterPosition = 9,
    LevelAreaRootPosition = 10,
};
static_assert(sizeof(PositionFollowOption) == 0x4, "PositionFollowOption enum size mismatch");
} // namespace RPG::Client
