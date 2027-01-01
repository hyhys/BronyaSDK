#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtSkillUseResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56353u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtSkillUseResult : ::System::Int32 {
    Success = 0,
    Failed = 1,
    Pending = 2,
};
static_assert(sizeof(RtSkillUseResult) == 0x4, "RtSkillUseResult enum size mismatch");
} // namespace RPG::GameCore
