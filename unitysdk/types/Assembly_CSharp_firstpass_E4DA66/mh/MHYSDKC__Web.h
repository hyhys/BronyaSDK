#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__Web_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48023u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHYSDKC__Web_TypeDefinitionIndex = 48023u;
#pragma pack(push, 1)
class MHYSDKC__Web : public ::Il2CppObject {
public:
    using WebViewOpenActionType = ::MiHoYo::SDK::MHYSDKC__Web__WebViewOpenActionType;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHYSDKC__Web) == 0x10, "MHYSDKC__Web size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
