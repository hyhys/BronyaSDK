#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Subway {
namespace offsets {
struct AirshipSubwayEmitter__SubPrefab_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88442u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Weight = 0x0u;
    static constexpr ::std::size_t kField_Subs = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirshipSubwayEmitter__SubPrefab_TypeDefinitionIndex = 88442u;
#pragma pack(push, 1)
struct AirshipSubwayEmitter__SubPrefab {
    ::System::Single Weight; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppArray<::RPG::Client::Subway::AirshipSubwayEmitter__SubData>* Subs; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirshipSubwayEmitter__SubPrefab) == 0x10, "AirshipSubwayEmitter__SubPrefab size mismatch");
static_assert(offsetof(AirshipSubwayEmitter__SubPrefab, Weight) == 0x0, "AirshipSubwayEmitter__SubPrefab.Weight offset mismatch");
static_assert(offsetof(AirshipSubwayEmitter__SubPrefab, Subs) == 0x8, "AirshipSubwayEmitter__SubPrefab.Subs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Subway
