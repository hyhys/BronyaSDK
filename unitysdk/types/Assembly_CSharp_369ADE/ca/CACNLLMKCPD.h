#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CACNLLMKCPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55159u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFOMCHOPCNK = 0x0u;
    static constexpr ::std::size_t kField_COAPMEHBIDM = 0x2u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CACNLLMKCPD_TypeDefinitionIndex = 55159u;
#pragma pack(push, 1)
struct CACNLLMKCPD {
    ::System::Int16 IFOMCHOPCNK; // 0x0
    ::System::Int16 COAPMEHBIDM; // 0x2
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CACNLLMKCPD) == 0x4, "CACNLLMKCPD size mismatch");
static_assert(offsetof(CACNLLMKCPD, IFOMCHOPCNK) == 0x0, "CACNLLMKCPD.IFOMCHOPCNK offset mismatch");
static_assert(offsetof(CACNLLMKCPD, COAPMEHBIDM) == 0x2, "CACNLLMKCPD.COAPMEHBIDM offset mismatch");
UNITYSDK_DIAG_POP
