#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CumulativeConsumptionActivity__IServerAgent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66163u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CumulativeConsumptionActivity__IServerAgent_TypeDefinitionIndex = 66163u;
#pragma pack(push, 1)
class CumulativeConsumptionActivity__IServerAgent : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CumulativeConsumptionActivity__IServerAgent) == 0x10, "CumulativeConsumptionActivity__IServerAgent size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
