#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__APMInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48086u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHYSDKC__APMInfo_TypeDefinitionIndex = 48086u;
#pragma pack(push, 1)
class MHYSDKC__APMInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHYSDKC__APMInfo) == 0x10, "MHYSDKC__APMInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
