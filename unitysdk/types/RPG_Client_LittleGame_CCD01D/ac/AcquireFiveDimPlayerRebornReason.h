#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct AcquireFiveDimPlayerRebornReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45073u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AcquireFiveDimPlayerRebornReason : ::System::Int32 {
    None = 1,
    FallStuck = 2,
    InvalidSurface = 4,
    InvalidGround = 8,
    GroundStuck = 16,
    Task = 32,
    BodyStuck = 64,
    CameraDrivenStuck = 128,
    MascotFakePlayerOutOfLegalArea = 256,
    Spike = 512,
    Missile = 1024,
    MiniGameFail = 2048,
    Lightning = 4096,
    EvilSmile = 8192,
    SimpleHitBox = 16384,
    InvalidResetPoint = 32768,
};
static_assert(sizeof(AcquireFiveDimPlayerRebornReason) == 0x4, "AcquireFiveDimPlayerRebornReason enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
