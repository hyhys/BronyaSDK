#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare::CriMana {
namespace offsets {
struct Player__AudioTrack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41851u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Player__AudioTrack : ::System::Int32 {
    Off = 0,
    Auto = 1,
};
static_assert(sizeof(Player__AudioTrack) == 0x4, "Player__AudioTrack enum size mismatch");
} // namespace CriWare::CriMana
