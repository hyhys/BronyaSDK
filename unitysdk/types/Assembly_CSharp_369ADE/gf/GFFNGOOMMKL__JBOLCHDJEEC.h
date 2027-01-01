#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GFFNGOOMMKL__JBOLCHDJEEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80165u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x0u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x4u;
    static constexpr ::std::size_t kField_HFCIMAIGPFC = 0x8u;
    static constexpr ::std::size_t kField_DGGCFDKJDPO = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFFNGOOMMKL__JBOLCHDJEEC_TypeDefinitionIndex = 80165u;
#pragma pack(push, 1)
struct GFFNGOOMMKL__JBOLCHDJEEC {
    ::System::UInt32 PHFMCACHFIJ; // 0x0
    ::System::UInt32 AAGKEBFHLMC; // 0x4
    ::System::UInt32 HFCIMAIGPFC; // 0x8
    ::System::UInt32 DGGCFDKJDPO; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFFNGOOMMKL__JBOLCHDJEEC) == 0x10, "GFFNGOOMMKL__JBOLCHDJEEC size mismatch");
static_assert(offsetof(GFFNGOOMMKL__JBOLCHDJEEC, PHFMCACHFIJ) == 0x0, "GFFNGOOMMKL__JBOLCHDJEEC.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(GFFNGOOMMKL__JBOLCHDJEEC, AAGKEBFHLMC) == 0x4, "GFFNGOOMMKL__JBOLCHDJEEC.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(GFFNGOOMMKL__JBOLCHDJEEC, HFCIMAIGPFC) == 0x8, "GFFNGOOMMKL__JBOLCHDJEEC.HFCIMAIGPFC offset mismatch");
static_assert(offsetof(GFFNGOOMMKL__JBOLCHDJEEC, DGGCFDKJDPO) == 0xC, "GFFNGOOMMKL__JBOLCHDJEEC.DGGCFDKJDPO offset mismatch");
UNITYSDK_DIAG_POP
