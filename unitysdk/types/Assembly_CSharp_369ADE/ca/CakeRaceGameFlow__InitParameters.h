#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CakeRaceGameFlowMessage.h"

namespace RPG::Client::CakeRace {
namespace offsets {
struct CakeRaceGameFlow__InitParameters_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80020u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartMessage = 0x0u;
    static constexpr ::std::size_t kField_StartMessageParams = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceGameFlow__InitParameters_TypeDefinitionIndex = 80020u;
#pragma pack(push, 1)
struct CakeRaceGameFlow__InitParameters {
    ::RPG::Client::CakeRaceGameFlowMessage StartMessage; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppObject* StartMessageParams; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceGameFlow__InitParameters) == 0x10, "CakeRaceGameFlow__InitParameters size mismatch");
static_assert(offsetof(CakeRaceGameFlow__InitParameters, StartMessage) == 0x0, "CakeRaceGameFlow__InitParameters.StartMessage offset mismatch");
static_assert(offsetof(CakeRaceGameFlow__InitParameters, StartMessageParams) == 0x8, "CakeRaceGameFlow__InitParameters.StartMessageParams offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CakeRace
