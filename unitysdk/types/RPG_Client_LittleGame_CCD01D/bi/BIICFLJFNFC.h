#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BIICFLJFNFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44969u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MDKBACHHDGP = 0x0u;
    static constexpr ::std::size_t kField_KKACAKGJDBN = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIICFLJFNFC_TypeDefinitionIndex = 44969u;
#pragma pack(push, 1)
struct BIICFLJFNFC {
    ::System::String* MDKBACHHDGP; // 0x0
    ::System::Boolean KKACAKGJDBN; // 0x8
    ::std::uint8_t _tail_pad_0x9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIICFLJFNFC) == 0x10, "BIICFLJFNFC size mismatch");
static_assert(offsetof(BIICFLJFNFC, MDKBACHHDGP) == 0x0, "BIICFLJFNFC.MDKBACHHDGP offset mismatch");
static_assert(offsetof(BIICFLJFNFC, KKACAKGJDBN) == 0x8, "BIICFLJFNFC.KKACAKGJDBN offset mismatch");
UNITYSDK_DIAG_POP
