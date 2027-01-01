#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FILEPLOOCPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44991u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFEJABODPGM = 0x0u;
    static constexpr ::std::size_t kField_IEBGNBBLFMD = 0x4u;
    static constexpr ::std::size_t kField_KDIOGNHBJNP = 0x8u;
    static constexpr ::std::size_t kField_AHBDPPDIIEM = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FILEPLOOCPI_TypeDefinitionIndex = 44991u;
#pragma pack(push, 1)
struct FILEPLOOCPI {
    ::System::UInt32 DFEJABODPGM; // 0x0
    ::System::UInt32 IEBGNBBLFMD; // 0x4
    ::System::String* KDIOGNHBJNP; // 0x8
    ::System::String* AHBDPPDIIEM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FILEPLOOCPI) == 0x18, "FILEPLOOCPI size mismatch");
static_assert(offsetof(FILEPLOOCPI, DFEJABODPGM) == 0x0, "FILEPLOOCPI.DFEJABODPGM offset mismatch");
static_assert(offsetof(FILEPLOOCPI, IEBGNBBLFMD) == 0x4, "FILEPLOOCPI.IEBGNBBLFMD offset mismatch");
static_assert(offsetof(FILEPLOOCPI, KDIOGNHBJNP) == 0x8, "FILEPLOOCPI.KDIOGNHBJNP offset mismatch");
static_assert(offsetof(FILEPLOOCPI, AHBDPPDIIEM) == 0x10, "FILEPLOOCPI.AHBDPPDIIEM offset mismatch");
UNITYSDK_DIAG_POP
