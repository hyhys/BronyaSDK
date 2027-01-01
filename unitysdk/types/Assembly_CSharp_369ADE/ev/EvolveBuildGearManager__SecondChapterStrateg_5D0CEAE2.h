#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58410u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_refWhitelist = 0x8u;
    static constexpr ::std::size_t kField_pCardIDPool = 0x10u;
    static constexpr ::std::size_t kField_targetList = 0x18u;
    static constexpr ::std::size_t kField_refBlacklist = 0x20u;
    static constexpr ::std::size_t kField_nCurPeriod = 0x28u;
    static constexpr ::std::size_t kField_nMaxCardCount = 0x2Cu;
    static constexpr ::std::size_t kField_nReRollCount = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 58410u;
#pragma pack(push, 1)
struct EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0 {
    ::RPG::GameCore::EvolveBuildGearManager__SecondChapterStrategy* u_u_4_u_this; // 0x0
    ::Il2CppArray<::System::UInt32>* refWhitelist; // 0x8
    ::Il2CppObject* pCardIDPool; // 0x10
    ::Il2CppList<::HKOJMGEMDNN*>* targetList; // 0x18
    ::Il2CppArray<::System::UInt32>* refBlacklist; // 0x20
    ::System::UInt32 nCurPeriod; // 0x28
    ::System::UInt32 nMaxCardCount; // 0x2C
    ::System::UInt32 nReRollCount; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0) == 0x38, "EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x0, "EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0, refWhitelist) == 0x8, "EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0.refWhitelist offset mismatch");
static_assert(offsetof(EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0, pCardIDPool) == 0x10, "EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0.pCardIDPool offset mismatch");
static_assert(offsetof(EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0, targetList) == 0x18, "EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0.targetList offset mismatch");
static_assert(offsetof(EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0, refBlacklist) == 0x20, "EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0.refBlacklist offset mismatch");
static_assert(offsetof(EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0, nCurPeriod) == 0x28, "EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0.nCurPeriod offset mismatch");
static_assert(offsetof(EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0, nMaxCardCount) == 0x2C, "EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0.nMaxCardCount offset mismatch");
static_assert(offsetof(EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0, nReRollCount) == 0x30, "EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0.nReRollCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
