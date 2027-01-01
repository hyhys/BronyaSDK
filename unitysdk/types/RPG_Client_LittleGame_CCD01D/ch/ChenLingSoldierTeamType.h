#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingSoldierTeamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45541u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingSoldierTeamType : ::System::Int32 {
    Invalid = 0,
    Ally = 1,
    Enemy = 2,
};
static_assert(sizeof(ChenLingSoldierTeamType) == 0x4, "ChenLingSoldierTeamType enum size mismatch");
} // namespace RPG::Client::LittleGame::ChenLing
