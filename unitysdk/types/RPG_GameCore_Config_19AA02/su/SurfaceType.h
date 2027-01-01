#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SurfaceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11109u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SurfaceType : ::System::Int32 {
    Concrete = 0,
    Metal = 1,
    Sand = 2,
    Water = 3,
    Wood = 4,
    Snow = 5,
    Dirt = 6,
    Rock = 7,
    Marble = 8,
    Carpet = 9,
    Hollow = 10,
    Energy = 11,
    Mud = 12,
    Grass = 13,
    Old_wood = 15,
    Coral = 14,
    Bridge_wood = 16,
    Cloud = 17,
    SuiGarden_LightBridge = 18,
    GravityWalk = 19,
    Rubber = 20,
    RainbowBridge = 21,
    Conductor = 22,
    Grape = 23,
    Glass = 24,
    Finality = 25,
    B21_LightBridge = 26,
    B52_Glass = 27,
};
static_assert(sizeof(SurfaceType) == 0x4, "SurfaceType enum size mismatch");
} // namespace RPG::GameCore
