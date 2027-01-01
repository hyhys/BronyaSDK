#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::Marble {
namespace offsets {
struct MarbleHpType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44690u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleHpType : ::System::Int32 {
    None = 0,
    Heal = 1,
    NormalDamage = 2,
    SpineDamage = 3,
    Revive = 4,
};
static_assert(sizeof(MarbleHpType) == 0x4, "MarbleHpType enum size mismatch");
} // namespace RPG::Client::LittleGame::Marble
