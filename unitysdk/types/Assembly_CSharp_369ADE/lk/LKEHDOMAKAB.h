#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LKEHDOMAKAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65723u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHOEFKJFJLH = 0x0u;
    static constexpr ::std::size_t kField_OMGKDKHNMPM = 0x4u;
    static constexpr ::std::size_t kField_LPGDAENCJHF = 0x8u;
    static constexpr ::std::size_t kField_OAMPDHIBGJE = 0xCu;
    static constexpr ::std::size_t kField_EILIONLMICC = 0x10u;
    static constexpr ::std::size_t kField_PNEKEFPBBIE = 0x11u;
    static constexpr ::std::size_t kField_HOKPLABDBFK = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKEHDOMAKAB_TypeDefinitionIndex = 65723u;
#pragma pack(push, 1)
struct LKEHDOMAKAB {
    ::System::Boolean FHOEFKJFJLH; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::UInt32 OMGKDKHNMPM; // 0x4
    ::System::Boolean LPGDAENCJHF; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::UInt32 OAMPDHIBGJE; // 0xC
    ::System::Boolean EILIONLMICC; // 0x10
    ::System::Boolean PNEKEFPBBIE; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::Int32 HOKPLABDBFK; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKEHDOMAKAB) == 0x18, "LKEHDOMAKAB size mismatch");
static_assert(offsetof(LKEHDOMAKAB, FHOEFKJFJLH) == 0x0, "LKEHDOMAKAB.FHOEFKJFJLH offset mismatch");
static_assert(offsetof(LKEHDOMAKAB, OMGKDKHNMPM) == 0x4, "LKEHDOMAKAB.OMGKDKHNMPM offset mismatch");
static_assert(offsetof(LKEHDOMAKAB, LPGDAENCJHF) == 0x8, "LKEHDOMAKAB.LPGDAENCJHF offset mismatch");
static_assert(offsetof(LKEHDOMAKAB, OAMPDHIBGJE) == 0xC, "LKEHDOMAKAB.OAMPDHIBGJE offset mismatch");
static_assert(offsetof(LKEHDOMAKAB, EILIONLMICC) == 0x10, "LKEHDOMAKAB.EILIONLMICC offset mismatch");
static_assert(offsetof(LKEHDOMAKAB, PNEKEFPBBIE) == 0x11, "LKEHDOMAKAB.PNEKEFPBBIE offset mismatch");
static_assert(offsetof(LKEHDOMAKAB, HOKPLABDBFK) == 0x14, "LKEHDOMAKAB.HOKPLABDBFK offset mismatch");
UNITYSDK_DIAG_POP
