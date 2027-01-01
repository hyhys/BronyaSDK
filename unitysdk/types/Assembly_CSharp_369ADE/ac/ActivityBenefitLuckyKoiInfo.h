#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ActivityBenefitLuckyKoiInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63954u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UidStr = 0x0u;
    static constexpr ::std::size_t kField_NameStr = 0x8u;
    static constexpr ::std::size_t kField_HeadIcon = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityBenefitLuckyKoiInfo_TypeDefinitionIndex = 63954u;
#pragma pack(push, 1)
struct ActivityBenefitLuckyKoiInfo {
    ::System::String* UidStr; // 0x0
    ::System::String* NameStr; // 0x8
    ::System::UInt32 HeadIcon; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityBenefitLuckyKoiInfo) == 0x18, "ActivityBenefitLuckyKoiInfo size mismatch");
static_assert(offsetof(ActivityBenefitLuckyKoiInfo, UidStr) == 0x0, "ActivityBenefitLuckyKoiInfo.UidStr offset mismatch");
static_assert(offsetof(ActivityBenefitLuckyKoiInfo, NameStr) == 0x8, "ActivityBenefitLuckyKoiInfo.NameStr offset mismatch");
static_assert(offsetof(ActivityBenefitLuckyKoiInfo, HeadIcon) == 0x10, "ActivityBenefitLuckyKoiInfo.HeadIcon offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
