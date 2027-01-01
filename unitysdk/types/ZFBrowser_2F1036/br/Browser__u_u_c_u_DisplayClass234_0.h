#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS234_0_CTOR_OFFSET UNITYSDK_OFFSET(0x217EA1A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS234_0_SETOVERLAY_B_0_OFFSET UNITYSDK_OFFSET(0x217EDCE0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS234_0_SETOVERLAY_B_1_OFFSET UNITYSDK_OFFSET(0x217EDD10)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct Browser__u_u_c_u_DisplayClass234_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40944u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_overlayBrowser = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217EA1A0u;
    static constexpr ::std::uintptr_t kRva_m_SetOverlay_b_u_0 = 0x217EDCE0u;
    static constexpr ::std::uintptr_t kRva_m_SetOverlay_b_u_1 = 0x217EDD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Browser__u_u_c_u_DisplayClass234_0_TypeDefinitionIndex = 40944u;
#pragma pack(push, 1)
class Browser__u_u_c_u_DisplayClass234_0 : public ::Il2CppObject {
public:
    ::ZenFulcrum::EmbeddedBrowser::Browser* overlayBrowser; // 0x10
    ::ZenFulcrum::EmbeddedBrowser::Browser* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217EA1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS234_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS234_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetOverlay_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetOverlay_b_u_0 { static constexpr ::std::uintptr_t rva = 0x217EDCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetOverlay>b__0"; using Fn = Fn_m_SetOverlay_b_u_0; };
    ::System::Void m_SetOverlay_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS234_0_SETOVERLAY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS234_0_SETOVERLAY_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetOverlay_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetOverlay_b_u_1 { static constexpr ::std::uintptr_t rva = 0x217EDD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetOverlay>b__1"; using Fn = Fn_m_SetOverlay_b_u_1; };
    ::System::Void m_SetOverlay_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS234_0_SETOVERLAY_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS234_0_SETOVERLAY_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Browser__u_u_c_u_DisplayClass234_0) == 0x20, "Browser__u_u_c_u_DisplayClass234_0 size mismatch");
static_assert(offsetof(Browser__u_u_c_u_DisplayClass234_0, overlayBrowser) == 0x10, "Browser__u_u_c_u_DisplayClass234_0.overlayBrowser offset mismatch");
static_assert(offsetof(Browser__u_u_c_u_DisplayClass234_0, u_u_4_u_this) == 0x18, "Browser__u_u_c_u_DisplayClass234_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
