#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct PuzzleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83421u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PuzzleType : ::System::Int32 {
    RubikCube = 0,
    LinkWire = 1,
    Compass = 2,
    Insertion = 3,
    Programming = 4,
    OpticalIllusion = 5,
    Pinball = 6,
    ReSha = 7,
    BlockProjection = 8,
    Oracle = 9,
    EraFlipperSearchLight = 10,
    FastDeliver = 11,
    WormCompass = 12,
    RollerCoaster = 13,
    PuzzleTotalCnt = 14,
};
static_assert(sizeof(PuzzleType) == 0x4, "PuzzleType enum size mismatch");
} // namespace RPG::Client::Prop
