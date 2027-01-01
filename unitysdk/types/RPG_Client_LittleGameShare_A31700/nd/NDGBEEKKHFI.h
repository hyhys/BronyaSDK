#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NDGBEEKKHFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37863u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PAGJIDDEFJD = 0x0u;
    static constexpr ::std::size_t kField_CGLJKCJINIA = 0x4u;
    static constexpr ::std::size_t kField_EIEOCLOHHIF = 0x8u;
    static constexpr ::std::size_t kField_CKLCDAGMFKP = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDGBEEKKHFI_TypeDefinitionIndex = 37863u;
#pragma pack(push, 1)
struct NDGBEEKKHFI {
    ::System::Boolean PAGJIDDEFJD; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Int32 CGLJKCJINIA; // 0x4
    ::HBAHBGCOOML* EIEOCLOHHIF; // 0x8
    ::System::UInt64 CKLCDAGMFKP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDGBEEKKHFI) == 0x18, "NDGBEEKKHFI size mismatch");
static_assert(offsetof(NDGBEEKKHFI, PAGJIDDEFJD) == 0x0, "NDGBEEKKHFI.PAGJIDDEFJD offset mismatch");
static_assert(offsetof(NDGBEEKKHFI, CGLJKCJINIA) == 0x4, "NDGBEEKKHFI.CGLJKCJINIA offset mismatch");
static_assert(offsetof(NDGBEEKKHFI, EIEOCLOHHIF) == 0x8, "NDGBEEKKHFI.EIEOCLOHHIF offset mismatch");
static_assert(offsetof(NDGBEEKKHFI, CKLCDAGMFKP) == 0x10, "NDGBEEKKHFI.CKLCDAGMFKP offset mismatch");
UNITYSDK_DIAG_POP
