#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__Adjust_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48034u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHYSDKC__Adjust_TypeDefinitionIndex = 48034u;
#pragma pack(push, 1)
class MHYSDKC__Adjust : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHYSDKC__Adjust) == 0x10, "MHYSDKC__Adjust size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
