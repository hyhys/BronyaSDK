#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::B51Racing {
namespace offsets {
struct ActiveSkillDescShowMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87436u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActiveSkillDescShowMode : ::System::Int32 {
    Normal = 0,
    AsPreLevel = 1,
    AsNextLevel = 2,
};
static_assert(sizeof(ActiveSkillDescShowMode) == 0x4, "ActiveSkillDescShowMode enum size mismatch");
} // namespace RPG::Client::B51Racing
