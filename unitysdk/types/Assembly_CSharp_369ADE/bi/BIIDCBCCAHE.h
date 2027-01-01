#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BIIDCBCCAHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59752u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AOFHKOFDKDP = 0x0u;
    static constexpr ::std::size_t kField_JFAGECNFHJL = 0x8u;
    static constexpr ::std::size_t kField_CCAOGMEFNLB = 0xCu;
    static constexpr ::std::size_t kField_MOIMPGCEDFJ = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIIDCBCCAHE_TypeDefinitionIndex = 59752u;
#pragma pack(push, 1)
struct BIIDCBCCAHE {
    ::System::String* AOFHKOFDKDP; // 0x0
    ::System::Single JFAGECNFHJL; // 0x8
    ::System::Single CCAOGMEFNLB; // 0xC
    ::System::Boolean MOIMPGCEDFJ; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIIDCBCCAHE) == 0x18, "BIIDCBCCAHE size mismatch");
static_assert(offsetof(BIIDCBCCAHE, AOFHKOFDKDP) == 0x0, "BIIDCBCCAHE.AOFHKOFDKDP offset mismatch");
static_assert(offsetof(BIIDCBCCAHE, JFAGECNFHJL) == 0x8, "BIIDCBCCAHE.JFAGECNFHJL offset mismatch");
static_assert(offsetof(BIIDCBCCAHE, CCAOGMEFNLB) == 0xC, "BIIDCBCCAHE.CCAOGMEFNLB offset mismatch");
static_assert(offsetof(BIIDCBCCAHE, MOIMPGCEDFJ) == 0x10, "BIIDCBCCAHE.MOIMPGCEDFJ offset mismatch");
UNITYSDK_DIAG_POP
