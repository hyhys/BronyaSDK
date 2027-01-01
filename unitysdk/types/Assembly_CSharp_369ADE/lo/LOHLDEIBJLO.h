#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CHFAIKPJMGE.h"

namespace offsets {
struct LOHLDEIBJLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72738u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PAPFOACHOPO = 0x0u;
    static constexpr ::std::size_t kField_IEBLFCMHIMI = 0x1u;
    static constexpr ::std::size_t kField_FOIAHICOKEC = 0x4u;
    static constexpr ::std::size_t kField_CMFDCELIGEK = 0x8u;
    static constexpr ::std::size_t kField_CAOLFOBFPGM = 0xCu;
    static constexpr ::std::size_t kField_IBAMGDKKJFI = 0xDu;
    static constexpr ::std::size_t kField_FDLALDCGMFD = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOHLDEIBJLO_TypeDefinitionIndex = 72738u;
#pragma pack(push, 1)
struct LOHLDEIBJLO {
    ::System::Boolean PAPFOACHOPO; // 0x0
    ::System::Boolean IEBLFCMHIMI; // 0x1
    ::std::uint8_t _pad_0x2[0x2];
    ::CHFAIKPJMGE FOIAHICOKEC; // 0x4
    ::CHFAIKPJMGE CMFDCELIGEK; // 0x8
    ::System::Boolean CAOLFOBFPGM; // 0xC
    ::System::Boolean IBAMGDKKJFI; // 0xD
    ::std::uint8_t _pad_0xE[0x2];
    ::Il2CppList<::Il2CppObject*>* FDLALDCGMFD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOHLDEIBJLO) == 0x18, "LOHLDEIBJLO size mismatch");
static_assert(offsetof(LOHLDEIBJLO, PAPFOACHOPO) == 0x0, "LOHLDEIBJLO.PAPFOACHOPO offset mismatch");
static_assert(offsetof(LOHLDEIBJLO, IEBLFCMHIMI) == 0x1, "LOHLDEIBJLO.IEBLFCMHIMI offset mismatch");
static_assert(offsetof(LOHLDEIBJLO, FOIAHICOKEC) == 0x4, "LOHLDEIBJLO.FOIAHICOKEC offset mismatch");
static_assert(offsetof(LOHLDEIBJLO, CMFDCELIGEK) == 0x8, "LOHLDEIBJLO.CMFDCELIGEK offset mismatch");
static_assert(offsetof(LOHLDEIBJLO, CAOLFOBFPGM) == 0xC, "LOHLDEIBJLO.CAOLFOBFPGM offset mismatch");
static_assert(offsetof(LOHLDEIBJLO, IBAMGDKKJFI) == 0xD, "LOHLDEIBJLO.IBAMGDKKJFI offset mismatch");
static_assert(offsetof(LOHLDEIBJLO, FDLALDCGMFD) == 0x10, "LOHLDEIBJLO.FDLALDCGMFD offset mismatch");
UNITYSDK_DIAG_POP
