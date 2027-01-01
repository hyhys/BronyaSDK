#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ActivityBenefitDailyLuckyList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63953u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LuckyList = 0x0u;
    static constexpr ::std::size_t kField_Date = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityBenefitDailyLuckyList_TypeDefinitionIndex = 63953u;
#pragma pack(push, 1)
struct ActivityBenefitDailyLuckyList {
    ::Il2CppList<::RPG::Client::ActivityBenefitLuckyKoiInfo>* LuckyList; // 0x0
    ::System::UInt32 Date; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityBenefitDailyLuckyList) == 0x10, "ActivityBenefitDailyLuckyList size mismatch");
static_assert(offsetof(ActivityBenefitDailyLuckyList, LuckyList) == 0x0, "ActivityBenefitDailyLuckyList.LuckyList offset mismatch");
static_assert(offsetof(ActivityBenefitDailyLuckyList, Date) == 0x8, "ActivityBenefitDailyLuckyList.Date offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
