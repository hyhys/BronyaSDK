#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client::Subway {
namespace offsets {
struct AirlineSubwayWay__BatchAnimationInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88429u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x0u;
    static constexpr ::std::size_t kField_Index = 0x8u;
    static constexpr ::std::size_t kField_AnchorLocalOffset = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirlineSubwayWay__BatchAnimationInfo_TypeDefinitionIndex = 88429u;
#pragma pack(push, 1)
struct AirlineSubwayWay__BatchAnimationInfo {
    ::System::String* Name; // 0x0
    ::System::Int32 Index; // 0x8
    ::UnityEngine::Vector3 AnchorLocalOffset; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirlineSubwayWay__BatchAnimationInfo) == 0x18, "AirlineSubwayWay__BatchAnimationInfo size mismatch");
static_assert(offsetof(AirlineSubwayWay__BatchAnimationInfo, Name) == 0x0, "AirlineSubwayWay__BatchAnimationInfo.Name offset mismatch");
static_assert(offsetof(AirlineSubwayWay__BatchAnimationInfo, Index) == 0x8, "AirlineSubwayWay__BatchAnimationInfo.Index offset mismatch");
static_assert(offsetof(AirlineSubwayWay__BatchAnimationInfo, AnchorLocalOffset) == 0xC, "AirlineSubwayWay__BatchAnimationInfo.AnchorLocalOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Subway
