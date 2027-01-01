#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__VolumeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48095u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHYSDKC__VolumeConfig_TypeDefinitionIndex = 48095u;
#pragma pack(push, 1)
class MHYSDKC__VolumeConfig : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHYSDKC__VolumeConfig) == 0x10, "MHYSDKC__VolumeConfig size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
