#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BCJPELCCDAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69181u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCJPELCCDAP_TypeDefinitionIndex = 69181u;
#pragma pack(push, 1)
class BCJPELCCDAP : public ::Il2CppObject {
public:
    using GAFJEPAIKDL = ::BCJPELCCDAP__GAFJEPAIKDL;
    using AJCLGIPGJJL = ::BCJPELCCDAP__AJCLGIPGJJL;
    using ONPFMNCDCNC = ::BCJPELCCDAP__ONPFMNCDCNC;
    using HDILMMNFFGB = ::BCJPELCCDAP__HDILMMNFFGB;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCJPELCCDAP) == 0x10, "BCJPELCCDAP size mismatch");
UNITYSDK_DIAG_POP
