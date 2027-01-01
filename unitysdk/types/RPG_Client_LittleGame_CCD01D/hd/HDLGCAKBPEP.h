#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HDLGCAKBPEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44652u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLDLOJJBIJD = 0x0u;
    static constexpr ::std::size_t kField_DCHPIFBGFNJ = 0x4u;
    static constexpr ::std::size_t kField_HOAHONFPAIA = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDLGCAKBPEP_TypeDefinitionIndex = 44652u;
#pragma pack(push, 1)
struct HDLGCAKBPEP {
    ::System::UInt32 MLDLOJJBIJD; // 0x0
    ::System::UInt32 DCHPIFBGFNJ; // 0x4
    ::System::UInt32 HOAHONFPAIA; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDLGCAKBPEP) == 0xC, "HDLGCAKBPEP size mismatch");
static_assert(offsetof(HDLGCAKBPEP, MLDLOJJBIJD) == 0x0, "HDLGCAKBPEP.MLDLOJJBIJD offset mismatch");
static_assert(offsetof(HDLGCAKBPEP, DCHPIFBGFNJ) == 0x4, "HDLGCAKBPEP.DCHPIFBGFNJ offset mismatch");
static_assert(offsetof(HDLGCAKBPEP, HOAHONFPAIA) == 0x8, "HDLGCAKBPEP.HOAHONFPAIA offset mismatch");
UNITYSDK_DIAG_POP
