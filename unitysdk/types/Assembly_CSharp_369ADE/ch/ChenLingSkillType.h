#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingSkillType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82193u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingSkillType : ::System::Int32 {
    Invalid = 0,
    Normal = 1,
    Atk = 2,
    Enhance = 3,
};
static_assert(sizeof(ChenLingSkillType) == 0x4, "ChenLingSkillType enum size mismatch");
} // namespace RPG::Client::LittleGame::ChenLing
