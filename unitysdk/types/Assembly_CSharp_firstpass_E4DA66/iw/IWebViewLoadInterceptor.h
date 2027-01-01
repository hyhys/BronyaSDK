#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct IWebViewLoadInterceptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48486u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IWebViewLoadInterceptor_TypeDefinitionIndex = 48486u;
#pragma pack(push, 1)
class IWebViewLoadInterceptor : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IWebViewLoadInterceptor) == 0x10, "IWebViewLoadInterceptor size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
