#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct EnterDashReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45079u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EnterDashReason : ::System::Int32 {
    SkillBtn = 0,
    DashOrb = 1,
};
static_assert(sizeof(EnterDashReason) == 0x4, "EnterDashReason enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
