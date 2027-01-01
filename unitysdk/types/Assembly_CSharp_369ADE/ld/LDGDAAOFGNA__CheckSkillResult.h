#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LDGDAAOFGNA__CheckSkillResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80592u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LDGDAAOFGNA__CheckSkillResult : ::System::Int32 {
    OK = 0,
    HasCoolDown = 1,
    ConditionCheckFail = 2,
    SkillNotExist = 3,
};
static_assert(sizeof(LDGDAAOFGNA__CheckSkillResult) == 0x4, "LDGDAAOFGNA__CheckSkillResult enum size mismatch");
