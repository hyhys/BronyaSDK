#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__Info_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48001u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHYSDKC__Info_TypeDefinitionIndex = 48001u;
#pragma pack(push, 1)
class MHYSDKC__Info : public ::Il2CppObject {
public:
    using WebViewAnimationOptions = ::MiHoYo::SDK::MHYSDKC__Info__WebViewAnimationOptions;
    using PasteboardTextType = ::MiHoYo::SDK::MHYSDKC__Info__PasteboardTextType;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHYSDKC__Info) == 0x10, "MHYSDKC__Info size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
