#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct EnemyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43933u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EnemyType : ::System::Int32 {
    Normal = 0,
    Prop = 1,
    Shooter = 2,
    Boss = 3,
    Block = 4,
    Detect = 5,
    FinishLine = 6,
};
static_assert(sizeof(EnemyType) == 0x4, "EnemyType enum size mismatch");
} // namespace RPG::Client::LittleGame
