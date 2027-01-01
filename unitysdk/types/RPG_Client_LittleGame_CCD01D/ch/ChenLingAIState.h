#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingAIState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45497u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingAIState : ::System::Int32 {
    Invalid = 0,
    AdvanceInFormation = 1,
    ApproachEnemy = 2,
    AttackEnemy = 3,
    MoveIdle = 4,
    SeekEnemy = 5,
};
static_assert(sizeof(ChenLingAIState) == 0x4, "ChenLingAIState enum size mismatch");
} // namespace RPG::Client::LittleGame::ChenLing
