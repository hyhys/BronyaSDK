#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare::CriMana {
namespace offsets {
struct Player__TimerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41852u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Player__TimerType : ::System::Int32 {
    None = 0,
    System_ = 1,
    Audio = 2,
    User = 3,
    Manual = 4,
};
static_assert(sizeof(Player__TimerType) == 0x4, "Player__TimerType enum size mismatch");
} // namespace CriWare::CriMana
