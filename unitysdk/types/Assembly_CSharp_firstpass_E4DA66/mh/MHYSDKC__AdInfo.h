#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__AdInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48079u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHYSDKC__AdInfo_TypeDefinitionIndex = 48079u;
#pragma pack(push, 1)
class MHYSDKC__AdInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHYSDKC__AdInfo) == 0x10, "MHYSDKC__AdInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
