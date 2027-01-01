#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DNKAAIFEKNP__MLAMDKBFNDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62405u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBOIJCLKDGL = 0x0u;
    static constexpr ::std::size_t kField_NCIKPJOLCDK = 0x4u;
    static constexpr ::std::size_t kField_EDIACHIDLMA = 0x8u;
    static constexpr ::std::size_t kField_AHAKGKHNHAJ = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNKAAIFEKNP__MLAMDKBFNDF_TypeDefinitionIndex = 62405u;
#pragma pack(push, 1)
struct DNKAAIFEKNP__MLAMDKBFNDF {
    ::System::Int32 HBOIJCLKDGL; // 0x0
    ::System::Int32 NCIKPJOLCDK; // 0x4
    ::System::Int32 EDIACHIDLMA; // 0x8
    ::System::Int32 AHAKGKHNHAJ; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNKAAIFEKNP__MLAMDKBFNDF) == 0x10, "DNKAAIFEKNP__MLAMDKBFNDF size mismatch");
static_assert(offsetof(DNKAAIFEKNP__MLAMDKBFNDF, HBOIJCLKDGL) == 0x0, "DNKAAIFEKNP__MLAMDKBFNDF.HBOIJCLKDGL offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__MLAMDKBFNDF, NCIKPJOLCDK) == 0x4, "DNKAAIFEKNP__MLAMDKBFNDF.NCIKPJOLCDK offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__MLAMDKBFNDF, EDIACHIDLMA) == 0x8, "DNKAAIFEKNP__MLAMDKBFNDF.EDIACHIDLMA offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__MLAMDKBFNDF, AHAKGKHNHAJ) == 0xC, "DNKAAIFEKNP__MLAMDKBFNDF.AHAKGKHNHAJ offset mismatch");
UNITYSDK_DIAG_POP
