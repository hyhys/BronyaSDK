#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GNACIJDMBOK__AOFDOJBMLIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80299u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLFCABFPJHD = 0x0u;
    static constexpr ::std::size_t kField_MOKNCFJICIC = 0x8u;
    static constexpr ::std::size_t kField_PPOGEBPEGOK = 0x9u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNACIJDMBOK__AOFDOJBMLIC_TypeDefinitionIndex = 80299u;
#pragma pack(push, 1)
struct GNACIJDMBOK__AOFDOJBMLIC {
    ::DNFFEFPKDPC* NLFCABFPJHD; // 0x0
    ::System::Boolean MOKNCFJICIC; // 0x8
    ::System::Boolean PPOGEBPEGOK; // 0x9
    ::std::uint8_t _tail_pad_0xA[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNACIJDMBOK__AOFDOJBMLIC) == 0x10, "GNACIJDMBOK__AOFDOJBMLIC size mismatch");
static_assert(offsetof(GNACIJDMBOK__AOFDOJBMLIC, NLFCABFPJHD) == 0x0, "GNACIJDMBOK__AOFDOJBMLIC.NLFCABFPJHD offset mismatch");
static_assert(offsetof(GNACIJDMBOK__AOFDOJBMLIC, MOKNCFJICIC) == 0x8, "GNACIJDMBOK__AOFDOJBMLIC.MOKNCFJICIC offset mismatch");
static_assert(offsetof(GNACIJDMBOK__AOFDOJBMLIC, PPOGEBPEGOK) == 0x9, "GNACIJDMBOK__AOFDOJBMLIC.PPOGEBPEGOK offset mismatch");
UNITYSDK_DIAG_POP
