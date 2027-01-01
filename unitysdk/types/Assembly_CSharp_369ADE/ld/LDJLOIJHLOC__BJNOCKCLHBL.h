#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hc/HCHGAEGOFBO__TriggerDisableReason.h"

namespace offsets {
struct LDJLOIJHLOC__BJNOCKCLHBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59814u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBJJMGMOFDL = 0x0u;
    static constexpr ::std::size_t kField_MOKNCFJICIC = 0x8u;
    static constexpr ::std::size_t kField_KDHPKOFLNFM = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDJLOIJHLOC__BJNOCKCLHBL_TypeDefinitionIndex = 59814u;
#pragma pack(push, 1)
struct LDJLOIJHLOC__BJNOCKCLHBL {
    ::Il2CppArray<::System::String*>* KBJJMGMOFDL; // 0x0
    ::System::Boolean MOKNCFJICIC; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::HCHGAEGOFBO__TriggerDisableReason KDHPKOFLNFM; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDJLOIJHLOC__BJNOCKCLHBL) == 0x10, "LDJLOIJHLOC__BJNOCKCLHBL size mismatch");
static_assert(offsetof(LDJLOIJHLOC__BJNOCKCLHBL, KBJJMGMOFDL) == 0x0, "LDJLOIJHLOC__BJNOCKCLHBL.KBJJMGMOFDL offset mismatch");
static_assert(offsetof(LDJLOIJHLOC__BJNOCKCLHBL, MOKNCFJICIC) == 0x8, "LDJLOIJHLOC__BJNOCKCLHBL.MOKNCFJICIC offset mismatch");
static_assert(offsetof(LDJLOIJHLOC__BJNOCKCLHBL, KDHPKOFLNFM) == 0xC, "LDJLOIJHLOC__BJNOCKCLHBL.KDHPKOFLNFM offset mismatch");
UNITYSDK_DIAG_POP
