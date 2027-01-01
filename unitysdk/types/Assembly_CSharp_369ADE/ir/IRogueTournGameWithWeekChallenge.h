#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct IRogueTournGameWithWeekChallenge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70751u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRogueTournGameWithWeekChallenge_TypeDefinitionIndex = 70751u;
#pragma pack(push, 1)
class IRogueTournGameWithWeekChallenge : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRogueTournGameWithWeekChallenge) == 0x10, "IRogueTournGameWithWeekChallenge size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
