#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct IRogueTournGameDivisionSettleResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70980u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRogueTournGameDivisionSettleResult_TypeDefinitionIndex = 70980u;
#pragma pack(push, 1)
class IRogueTournGameDivisionSettleResult : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRogueTournGameDivisionSettleResult) == 0x10, "IRogueTournGameDivisionSettleResult size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
