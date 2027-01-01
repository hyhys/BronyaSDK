#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kh/KHEFLMCICBH.h"

namespace offsets {
struct OLJNGMBECOA__COIJMKLOGBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53981u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPEJFCFEBOC = 0x0u;
    static constexpr ::std::size_t kField_EEHPALPMDPG = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLJNGMBECOA__COIJMKLOGBJ_TypeDefinitionIndex = 53981u;
#pragma pack(push, 1)
struct OLJNGMBECOA__COIJMKLOGBJ {
    ::KHEFLMCICBH HPEJFCFEBOC; // 0x0
    ::UnityEngine::Transform* EEHPALPMDPG; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLJNGMBECOA__COIJMKLOGBJ) == 0x10, "OLJNGMBECOA__COIJMKLOGBJ size mismatch");
static_assert(offsetof(OLJNGMBECOA__COIJMKLOGBJ, HPEJFCFEBOC) == 0x0, "OLJNGMBECOA__COIJMKLOGBJ.HPEJFCFEBOC offset mismatch");
static_assert(offsetof(OLJNGMBECOA__COIJMKLOGBJ, EEHPALPMDPG) == 0x8, "OLJNGMBECOA__COIJMKLOGBJ.EEHPALPMDPG offset mismatch");
UNITYSDK_DIAG_POP
