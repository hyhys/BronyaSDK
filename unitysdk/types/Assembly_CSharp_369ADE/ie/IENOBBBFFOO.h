#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IENOBBBFFOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82359u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODHLCAOHKAD = 0x0u;
    static constexpr ::std::size_t kField_KBEPAIAFLHL = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IENOBBBFFOO_TypeDefinitionIndex = 82359u;
#pragma pack(push, 1)
struct IENOBBBFFOO {
    ::System::UInt32 ODHLCAOHKAD; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* KBEPAIAFLHL; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IENOBBBFFOO) == 0x10, "IENOBBBFFOO size mismatch");
static_assert(offsetof(IENOBBBFFOO, ODHLCAOHKAD) == 0x0, "IENOBBBFFOO.ODHLCAOHKAD offset mismatch");
static_assert(offsetof(IENOBBBFFOO, KBEPAIAFLHL) == 0x8, "IENOBBBFFOO.KBEPAIAFLHL offset mismatch");
UNITYSDK_DIAG_POP
