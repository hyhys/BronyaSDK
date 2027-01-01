#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__ChannelConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48049u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHYSDKC__ChannelConfig_TypeDefinitionIndex = 48049u;
#pragma pack(push, 1)
class MHYSDKC__ChannelConfig : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHYSDKC__ChannelConfig) == 0x10, "MHYSDKC__ChannelConfig size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
