#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct IJPDFNGMDFN__JIPOKAIBKJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60880u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHCMCMADHBF = 0x0u;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0xCu;
    static constexpr ::std::size_t kField_FNNKAKHPBDF = 0x1Cu;
    static constexpr ::std::size_t kField_ECCMAMLBLHG = 0x2Cu;
    static constexpr ::std::size_t kField_KFKKPCDFCBP = 0x30u;
    static constexpr ::std::size_t kField_IDODHBHLLAP = 0x34u;
    static constexpr ::std::size_t kField_EJAFCJMFCLN = 0x38u;
    static constexpr ::std::size_t kField_COANEIDOBOG = 0x3Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJPDFNGMDFN__JIPOKAIBKJK_TypeDefinitionIndex = 60880u;
#pragma pack(push, 1)
struct IJPDFNGMDFN__JIPOKAIBKJK {
    ::UnityEngine::Vector3 BHCMCMADHBF; // 0x0
    ::UnityEngine::Quaternion NMELCPIOKNO; // 0xC
    ::UnityEngine::Quaternion FNNKAKHPBDF; // 0x1C
    ::System::Single ECCMAMLBLHG; // 0x2C
    ::System::Single KFKKPCDFCBP; // 0x30
    ::System::Single IDODHBHLLAP; // 0x34
    ::System::Single EJAFCJMFCLN; // 0x38
    ::System::Single COANEIDOBOG; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJPDFNGMDFN__JIPOKAIBKJK) == 0x40, "IJPDFNGMDFN__JIPOKAIBKJK size mismatch");
static_assert(offsetof(IJPDFNGMDFN__JIPOKAIBKJK, BHCMCMADHBF) == 0x0, "IJPDFNGMDFN__JIPOKAIBKJK.BHCMCMADHBF offset mismatch");
static_assert(offsetof(IJPDFNGMDFN__JIPOKAIBKJK, NMELCPIOKNO) == 0xC, "IJPDFNGMDFN__JIPOKAIBKJK.NMELCPIOKNO offset mismatch");
static_assert(offsetof(IJPDFNGMDFN__JIPOKAIBKJK, FNNKAKHPBDF) == 0x1C, "IJPDFNGMDFN__JIPOKAIBKJK.FNNKAKHPBDF offset mismatch");
static_assert(offsetof(IJPDFNGMDFN__JIPOKAIBKJK, ECCMAMLBLHG) == 0x2C, "IJPDFNGMDFN__JIPOKAIBKJK.ECCMAMLBLHG offset mismatch");
static_assert(offsetof(IJPDFNGMDFN__JIPOKAIBKJK, KFKKPCDFCBP) == 0x30, "IJPDFNGMDFN__JIPOKAIBKJK.KFKKPCDFCBP offset mismatch");
static_assert(offsetof(IJPDFNGMDFN__JIPOKAIBKJK, IDODHBHLLAP) == 0x34, "IJPDFNGMDFN__JIPOKAIBKJK.IDODHBHLLAP offset mismatch");
static_assert(offsetof(IJPDFNGMDFN__JIPOKAIBKJK, EJAFCJMFCLN) == 0x38, "IJPDFNGMDFN__JIPOKAIBKJK.EJAFCJMFCLN offset mismatch");
static_assert(offsetof(IJPDFNGMDFN__JIPOKAIBKJK, COANEIDOBOG) == 0x3C, "IJPDFNGMDFN__JIPOKAIBKJK.COANEIDOBOG offset mismatch");
UNITYSDK_DIAG_POP
