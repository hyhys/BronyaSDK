#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct BrowserNative__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41049u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__1_u_NewRequestCallback = 0x18CA0u;
    static constexpr ::std::uint32_t kStatic__0_u_LogCallback = 0x18CA8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrowserNative__u_u_O_TypeDefinitionIndex = 41049u;
#pragma pack(push, 1)
class BrowserNative__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__NewRequestFunc** StaticGet__1_u_NewRequestCallback() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__NewRequestFunc**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative__u_u_O_TypeDefinitionIndex, 0x18CA0u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__MessageFunc** StaticGet__0_u_LogCallback() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__MessageFunc**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative__u_u_O_TypeDefinitionIndex, 0x18CA8u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrowserNative__u_u_O) == 0x10, "BrowserNative__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
