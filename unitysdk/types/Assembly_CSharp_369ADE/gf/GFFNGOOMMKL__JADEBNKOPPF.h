#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GFFNGOOMMKL__JADEBNKOPPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80166u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLDLOJJBIJD = 0x0u;
    static constexpr ::std::size_t kField_HOAHONFPAIA = 0x4u;
    static constexpr ::std::size_t kField_LLMLOGNFFCD = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFFNGOOMMKL__JADEBNKOPPF_TypeDefinitionIndex = 80166u;
#pragma pack(push, 1)
struct GFFNGOOMMKL__JADEBNKOPPF {
    ::System::UInt32 MLDLOJJBIJD; // 0x0
    ::System::UInt32 HOAHONFPAIA; // 0x4
    ::System::Boolean LLMLOGNFFCD; // 0x8
    ::std::uint8_t _tail_pad_0x9[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFFNGOOMMKL__JADEBNKOPPF) == 0xC, "GFFNGOOMMKL__JADEBNKOPPF size mismatch");
static_assert(offsetof(GFFNGOOMMKL__JADEBNKOPPF, MLDLOJJBIJD) == 0x0, "GFFNGOOMMKL__JADEBNKOPPF.MLDLOJJBIJD offset mismatch");
static_assert(offsetof(GFFNGOOMMKL__JADEBNKOPPF, HOAHONFPAIA) == 0x4, "GFFNGOOMMKL__JADEBNKOPPF.HOAHONFPAIA offset mismatch");
static_assert(offsetof(GFFNGOOMMKL__JADEBNKOPPF, LLMLOGNFFCD) == 0x8, "GFFNGOOMMKL__JADEBNKOPPF.LLMLOGNFFCD offset mismatch");
UNITYSDK_DIAG_POP
