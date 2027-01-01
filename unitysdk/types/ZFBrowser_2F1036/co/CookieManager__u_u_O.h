#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct CookieManager__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41079u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_CB_GetCookieFunc = 0x19310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CookieManager__u_u_O_TypeDefinitionIndex = 41079u;
#pragma pack(push, 1)
class CookieManager__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__GetCookieFunc** StaticGet__0_u_CB_GetCookieFunc() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__GetCookieFunc**>(::Il2CppClass::GetStaticFieldFromIndex(CookieManager__u_u_O_TypeDefinitionIndex, 0x19310u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CookieManager__u_u_O) == 0x10, "CookieManager__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
