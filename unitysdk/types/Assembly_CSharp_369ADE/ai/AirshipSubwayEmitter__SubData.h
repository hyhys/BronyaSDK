#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Subway {
namespace offsets {
struct AirshipSubwayEmitter__SubData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88443u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Distance = 0x0u;
    static constexpr ::std::size_t kField_Prefab = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirshipSubwayEmitter__SubData_TypeDefinitionIndex = 88443u;
#pragma pack(push, 1)
struct AirshipSubwayEmitter__SubData {
    ::System::Single Distance; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::Client::Subway::AirshipSubway* Prefab; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirshipSubwayEmitter__SubData) == 0x10, "AirshipSubwayEmitter__SubData size mismatch");
static_assert(offsetof(AirshipSubwayEmitter__SubData, Distance) == 0x0, "AirshipSubwayEmitter__SubData.Distance offset mismatch");
static_assert(offsetof(AirshipSubwayEmitter__SubData, Prefab) == 0x8, "AirshipSubwayEmitter__SubData.Prefab offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Subway
