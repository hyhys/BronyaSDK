#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare::CriMana {
namespace offsets {
struct Player__SetMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41849u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Player__SetMode : ::System::Int32 {
    New = 0,
    Append = 1,
    AppendRepeatedly = 2,
};
static_assert(sizeof(Player__SetMode) == 0x4, "Player__SetMode enum size mismatch");
} // namespace CriWare::CriMana
