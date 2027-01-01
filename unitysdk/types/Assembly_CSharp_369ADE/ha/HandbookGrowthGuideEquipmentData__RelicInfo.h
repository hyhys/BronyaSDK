#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct HandbookGrowthGuideEquipmentData__RelicInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68738u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SetIDs = 0x0u;
    static constexpr ::std::size_t kField_Percentage = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandbookGrowthGuideEquipmentData__RelicInfo_TypeDefinitionIndex = 68738u;
#pragma pack(push, 1)
struct HandbookGrowthGuideEquipmentData__RelicInfo {
    ::Il2CppList<::System::UInt32>* SetIDs; // 0x0
    ::System::Single Percentage; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandbookGrowthGuideEquipmentData__RelicInfo) == 0x10, "HandbookGrowthGuideEquipmentData__RelicInfo size mismatch");
static_assert(offsetof(HandbookGrowthGuideEquipmentData__RelicInfo, SetIDs) == 0x0, "HandbookGrowthGuideEquipmentData__RelicInfo.SetIDs offset mismatch");
static_assert(offsetof(HandbookGrowthGuideEquipmentData__RelicInfo, Percentage) == 0x8, "HandbookGrowthGuideEquipmentData__RelicInfo.Percentage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
