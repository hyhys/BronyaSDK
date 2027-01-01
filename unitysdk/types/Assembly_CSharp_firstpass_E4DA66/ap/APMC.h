#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct APMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48353u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APMC_TypeDefinitionIndex = 48353u;
#pragma pack(push, 1)
class APMC : public ::Il2CppObject {
public:
    using CRASH = ::MiHoYo::SDK::APMC__CRASH;
    using REPLAY = ::MiHoYo::SDK::APMC__REPLAY;
    using LOGBACK = ::MiHoYo::SDK::APMC__LOGBACK;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APMC) == 0x10, "APMC size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
