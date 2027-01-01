#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NIDHNFECCKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64691u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIKPBGDIABO = 0x0u;
    static constexpr ::std::size_t kField_FHHCNGAGFCJ = 0x8u;
    static constexpr ::std::size_t kField_FBLOBAEILAH = 0x9u;
    static constexpr ::std::size_t kField_GAJHJOBICAL = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIDHNFECCKL_TypeDefinitionIndex = 64691u;
#pragma pack(push, 1)
struct NIDHNFECCKL {
    ::BJLOENPDAHE* CIKPBGDIABO; // 0x0
    ::System::Boolean FHHCNGAGFCJ; // 0x8
    ::System::Boolean FBLOBAEILAH; // 0x9
    ::std::uint8_t _pad_0xA[0x2];
    ::System::UInt32 GAJHJOBICAL; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIDHNFECCKL) == 0x10, "NIDHNFECCKL size mismatch");
static_assert(offsetof(NIDHNFECCKL, CIKPBGDIABO) == 0x0, "NIDHNFECCKL.CIKPBGDIABO offset mismatch");
static_assert(offsetof(NIDHNFECCKL, FHHCNGAGFCJ) == 0x8, "NIDHNFECCKL.FHHCNGAGFCJ offset mismatch");
static_assert(offsetof(NIDHNFECCKL, FBLOBAEILAH) == 0x9, "NIDHNFECCKL.FBLOBAEILAH offset mismatch");
static_assert(offsetof(NIDHNFECCKL, GAJHJOBICAL) == 0xC, "NIDHNFECCKL.GAJHJOBICAL offset mismatch");
UNITYSDK_DIAG_POP
