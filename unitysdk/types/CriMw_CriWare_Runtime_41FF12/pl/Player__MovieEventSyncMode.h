#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare::CriMana {
namespace offsets {
struct Player__MovieEventSyncMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41850u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Player__MovieEventSyncMode : ::System::Int32 {
    FrameTime = 0,
    PlayBackTime = 1,
};
static_assert(sizeof(Player__MovieEventSyncMode) == 0x4, "Player__MovieEventSyncMode enum size mismatch");
} // namespace CriWare::CriMana
