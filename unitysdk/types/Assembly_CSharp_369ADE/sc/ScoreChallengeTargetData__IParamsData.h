#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ScoreChallengeTargetData__IParamsData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65736u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScoreChallengeTargetData__IParamsData_TypeDefinitionIndex = 65736u;
#pragma pack(push, 1)
class ScoreChallengeTargetData__IParamsData : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScoreChallengeTargetData__IParamsData) == 0x10, "ScoreChallengeTargetData__IParamsData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
