#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct ComponentInvisibleReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44932u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComponentInvisibleReason : ::System::UInt32 {
    None = 0u,
    Default = 1u,
    Task = 2u,
    PhantomPlayerDefault = 4u,
    DestructProp = 8u,
    SwitchPlatform = 16u,
    WaterReflection = 32u,
    EntityVisible = 64u,
    FlappyPipeRebuild = 128u,
    DisableMove = 256u,
    FloatingSpirit = 512u,
    GarbageBin = 1024u,
    WaterReflectionGridViewColliderClip = 2048u,
    WindowStage = 4096u,
    SpikeTrap = 8192u,
    MinionDying = 16384u,
    PlayerReset = 32768u,
    GravitySwitchLine = 65536u,
    Portal = 131072u,
    MoneyWeeklyLimit = 262144u,
    Crystal = 524288u,
    CustomLoadFade = 1048576u,
    GravityFieldRing = 2097152u,
    DashOrb = 4194304u,
    MinionInit = 8388608u,
    SimpleHitBox = 16777216u,
    CrystalFreeze = 33554432u,
    ConveyorDirection = 134217728u,
    PlayerDash = 67108864u,
    Max = 2147483648u,
};
static_assert(sizeof(ComponentInvisibleReason) == 0x4, "ComponentInvisibleReason enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
