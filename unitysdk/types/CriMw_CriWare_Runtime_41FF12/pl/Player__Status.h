#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare::CriMana {
namespace offsets {
struct Player__Status_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41848u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Player__Status : ::System::Int32 {
    Stop = 0,
    Dechead = 1,
    WaitPrep = 2,
    Prep = 3,
    Ready = 4,
    Playing = 5,
    PlayEnd = 6,
    Error = 7,
    StopProcessing = 8,
    ReadyForRendering = 9,
};
static_assert(sizeof(Player__Status) == 0x4, "Player__Status enum size mismatch");
} // namespace CriWare::CriMana
