#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PHIMHNKDFJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45725u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HAFBOFIDCFK = 0x0u;
    static constexpr ::std::size_t kField_COIHCPBGBPA = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHIMHNKDFJP_TypeDefinitionIndex = 45725u;
#pragma pack(push, 1)
struct PHIMHNKDFJP {
    ::Il2CppArray<::System::Byte>* HAFBOFIDCFK; // 0x0
    ::System::Int32 COIHCPBGBPA; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHIMHNKDFJP) == 0x10, "PHIMHNKDFJP size mismatch");
static_assert(offsetof(PHIMHNKDFJP, HAFBOFIDCFK) == 0x0, "PHIMHNKDFJP.HAFBOFIDCFK offset mismatch");
static_assert(offsetof(PHIMHNKDFJP, COIHCPBGBPA) == 0x8, "PHIMHNKDFJP.COIHCPBGBPA offset mismatch");
UNITYSDK_DIAG_POP
