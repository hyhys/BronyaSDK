#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct Browser__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40924u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__2_u_CB_ConsoleFunc = 0x14220u;
    static constexpr ::std::uint32_t kStatic__3_u_CB_DisplayDialogFunc = 0x14228u;
    static constexpr ::std::uint32_t kStatic__1_u_CB_ChangeFunc = 0x14230u;
    static constexpr ::std::uint32_t kStatic__0_u_CB_ForwardJSCallFunc = 0x14238u;
    static constexpr ::std::uint32_t kStatic__7_u_CB_NewWindowFunc = 0x14240u;
    static constexpr ::std::uint32_t kStatic__4_u_CB_ReadyFunc = 0x14248u;
    static constexpr ::std::uint32_t kStatic__5_u_CB_NavStateFunc = 0x14250u;
    static constexpr ::std::uint32_t kStatic__6_u_CB_ReportFunc = 0x14258u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Browser__u_u_O_TypeDefinitionIndex = 40924u;
#pragma pack(push, 1)
class Browser__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ConsoleFunc** StaticGet__2_u_CB_ConsoleFunc() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__ConsoleFunc**>(::Il2CppClass::GetStaticFieldFromIndex(Browser__u_u_O_TypeDefinitionIndex, 0x14220u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__DisplayDialogFunc** StaticGet__3_u_CB_DisplayDialogFunc() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__DisplayDialogFunc**>(::Il2CppClass::GetStaticFieldFromIndex(Browser__u_u_O_TypeDefinitionIndex, 0x14228u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ChangeFunc** StaticGet__1_u_CB_ChangeFunc() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__ChangeFunc**>(::Il2CppClass::GetStaticFieldFromIndex(Browser__u_u_O_TypeDefinitionIndex, 0x14230u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ForwardJSCallFunc** StaticGet__0_u_CB_ForwardJSCallFunc() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__ForwardJSCallFunc**>(::Il2CppClass::GetStaticFieldFromIndex(Browser__u_u_O_TypeDefinitionIndex, 0x14238u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__NewWindowFunc** StaticGet__7_u_CB_NewWindowFunc() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__NewWindowFunc**>(::Il2CppClass::GetStaticFieldFromIndex(Browser__u_u_O_TypeDefinitionIndex, 0x14240u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ReadyFunc** StaticGet__4_u_CB_ReadyFunc() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__ReadyFunc**>(::Il2CppClass::GetStaticFieldFromIndex(Browser__u_u_O_TypeDefinitionIndex, 0x14248u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__NavStateFunc** StaticGet__5_u_CB_NavStateFunc() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__NavStateFunc**>(::Il2CppClass::GetStaticFieldFromIndex(Browser__u_u_O_TypeDefinitionIndex, 0x14250u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ReportFunc** StaticGet__6_u_CB_ReportFunc() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__ReportFunc**>(::Il2CppClass::GetStaticFieldFromIndex(Browser__u_u_O_TypeDefinitionIndex, 0x14258u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Browser__u_u_O) == 0x10, "Browser__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
