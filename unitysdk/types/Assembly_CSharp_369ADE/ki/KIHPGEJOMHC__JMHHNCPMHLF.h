#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KIHPGEJOMHC__JMHHNCPMHLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55379u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACINEFFNDJD = 0x0u;
    static constexpr ::std::size_t kField_PECFGEIDOCJ = 0x4u;
    static constexpr ::std::size_t kField_GGPHGPJANIE = 0x8u;
    static constexpr ::std::size_t kField_CBFIIFHKEMC = 0xCu;
    static constexpr ::std::size_t kField_PODNPKLPLIH = 0x10u;
    static constexpr ::std::size_t kField_BOCJLEIFKNH = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIHPGEJOMHC__JMHHNCPMHLF_TypeDefinitionIndex = 55379u;
#pragma pack(push, 1)
struct KIHPGEJOMHC__JMHHNCPMHLF {
    ::System::Single ACINEFFNDJD; // 0x0
    ::System::Single PECFGEIDOCJ; // 0x4
    ::System::Single GGPHGPJANIE; // 0x8
    ::System::Single CBFIIFHKEMC; // 0xC
    ::System::Single PODNPKLPLIH; // 0x10
    ::System::Boolean BOCJLEIFKNH; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIHPGEJOMHC__JMHHNCPMHLF) == 0x18, "KIHPGEJOMHC__JMHHNCPMHLF size mismatch");
static_assert(offsetof(KIHPGEJOMHC__JMHHNCPMHLF, ACINEFFNDJD) == 0x0, "KIHPGEJOMHC__JMHHNCPMHLF.ACINEFFNDJD offset mismatch");
static_assert(offsetof(KIHPGEJOMHC__JMHHNCPMHLF, PECFGEIDOCJ) == 0x4, "KIHPGEJOMHC__JMHHNCPMHLF.PECFGEIDOCJ offset mismatch");
static_assert(offsetof(KIHPGEJOMHC__JMHHNCPMHLF, GGPHGPJANIE) == 0x8, "KIHPGEJOMHC__JMHHNCPMHLF.GGPHGPJANIE offset mismatch");
static_assert(offsetof(KIHPGEJOMHC__JMHHNCPMHLF, CBFIIFHKEMC) == 0xC, "KIHPGEJOMHC__JMHHNCPMHLF.CBFIIFHKEMC offset mismatch");
static_assert(offsetof(KIHPGEJOMHC__JMHHNCPMHLF, PODNPKLPLIH) == 0x10, "KIHPGEJOMHC__JMHHNCPMHLF.PODNPKLPLIH offset mismatch");
static_assert(offsetof(KIHPGEJOMHC__JMHHNCPMHLF, BOCJLEIFKNH) == 0x14, "KIHPGEJOMHC__JMHHNCPMHLF.BOCJLEIFKNH offset mismatch");
UNITYSDK_DIAG_POP
