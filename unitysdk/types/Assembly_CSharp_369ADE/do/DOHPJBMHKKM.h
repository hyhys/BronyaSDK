#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DOHPJBMHKKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69427u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDAAHJIBJCO = 0x0u;
    static constexpr ::std::size_t kField_GIPGKNDGNDL = 0x4u;
    static constexpr ::std::size_t kField_HCHPPFMICDN = 0x8u;
    static constexpr ::std::size_t kField_ECCAFECDNKJ = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOHPJBMHKKM_TypeDefinitionIndex = 69427u;
#pragma pack(push, 1)
struct DOHPJBMHKKM {
    ::System::Int32 KDAAHJIBJCO; // 0x0
    ::System::Int32 GIPGKNDGNDL; // 0x4
    ::System::Int32 HCHPPFMICDN; // 0x8
    ::System::Int32 ECCAFECDNKJ; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOHPJBMHKKM) == 0x10, "DOHPJBMHKKM size mismatch");
static_assert(offsetof(DOHPJBMHKKM, KDAAHJIBJCO) == 0x0, "DOHPJBMHKKM.KDAAHJIBJCO offset mismatch");
static_assert(offsetof(DOHPJBMHKKM, GIPGKNDGNDL) == 0x4, "DOHPJBMHKKM.GIPGKNDGNDL offset mismatch");
static_assert(offsetof(DOHPJBMHKKM, HCHPPFMICDN) == 0x8, "DOHPJBMHKKM.HCHPPFMICDN offset mismatch");
static_assert(offsetof(DOHPJBMHKKM, ECCAFECDNKJ) == 0xC, "DOHPJBMHKKM.ECCAFECDNKJ offset mismatch");
UNITYSDK_DIAG_POP
