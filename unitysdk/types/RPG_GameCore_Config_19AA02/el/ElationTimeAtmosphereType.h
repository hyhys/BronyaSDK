#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ElationTimeAtmosphereType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25760u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElationTimeAtmosphereType : ::System::Int32 {
    Default = 0,
    Player = 1,
    Evanescia = 2,
    AventurineW = 3,
    Nihilux = 4,
    NihiluxSkin = 5,
    Gluttony = 6,
};
static_assert(sizeof(ElationTimeAtmosphereType) == 0x4, "ElationTimeAtmosphereType enum size mismatch");
} // namespace RPG::GameCore
