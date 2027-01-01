#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LoadingStratageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TransitionLoadingType.h"

namespace RPG::Client {
namespace offsets {
struct MissionModule__FinishPerformance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69265u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseSpecifiedLoading = 0x0u;
    static constexpr ::std::size_t kField_StratageType = 0x4u;
    static constexpr ::std::size_t kField_LoadingType = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionModule__FinishPerformance_TypeDefinitionIndex = 69265u;
#pragma pack(push, 1)
struct MissionModule__FinishPerformance {
    ::System::Boolean UseSpecifiedLoading; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::RPG::GameCore::LoadingStratageType StratageType; // 0x4
    ::RPG::GameCore::TransitionLoadingType LoadingType; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionModule__FinishPerformance) == 0xC, "MissionModule__FinishPerformance size mismatch");
static_assert(offsetof(MissionModule__FinishPerformance, UseSpecifiedLoading) == 0x0, "MissionModule__FinishPerformance.UseSpecifiedLoading offset mismatch");
static_assert(offsetof(MissionModule__FinishPerformance, StratageType) == 0x4, "MissionModule__FinishPerformance.StratageType offset mismatch");
static_assert(offsetof(MissionModule__FinishPerformance, LoadingType) == 0x8, "MissionModule__FinishPerformance.LoadingType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
