#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MOGOMGNOINC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52071u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOGOMGNOINC_TypeDefinitionIndex = 52071u;
#pragma pack(push, 1)
class MOGOMGNOINC : public ::Il2CppObject {
public:
    using IHBPDFCNDPE = ::MOGOMGNOINC__IHBPDFCNDPE;
    using ECNBMICBAIL = ::MOGOMGNOINC__ECNBMICBAIL;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOGOMGNOINC) == 0x10, "MOGOMGNOINC size mismatch");
UNITYSDK_DIAG_POP
