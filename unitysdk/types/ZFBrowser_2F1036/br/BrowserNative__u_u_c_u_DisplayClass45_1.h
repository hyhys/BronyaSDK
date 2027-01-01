#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/br/BrowserNative__ZFBInitialSettings.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_U_DISPLAYCLASS45_1_CTOR_OFFSET UNITYSDK_OFFSET(0x217F6480)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_U_DISPLAYCLASS45_1_INITWEBVIEWASYNC_B_2_OFFSET UNITYSDK_OFFSET(0x217F6490)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct BrowserNative__u_u_c_u_DisplayClass45_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41053u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_settings = 0x10u;
    static constexpr ::std::size_t kField_initRes = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217F6480u;
    static constexpr ::std::uintptr_t kRva_m_InitWebViewAsync_b_u_2 = 0x217F6490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrowserNative__u_u_c_u_DisplayClass45_1_TypeDefinitionIndex = 41053u;
#pragma pack(push, 1)
class BrowserNative__u_u_c_u_DisplayClass45_1 : public ::Il2CppObject {
public:
    ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ZFBInitialSettings settings; // 0x10
    ::System::Boolean initRes; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217F6480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_U_DISPLAYCLASS45_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_U_DISPLAYCLASS45_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitWebViewAsync_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitWebViewAsync_b_u_2 { static constexpr ::std::uintptr_t rva = 0x217F6490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitWebViewAsync>b__2"; using Fn = Fn_m_InitWebViewAsync_b_u_2; };
    ::System::Void m_InitWebViewAsync_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_U_DISPLAYCLASS45_1_INITWEBVIEWASYNC_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_U_DISPLAYCLASS45_1_INITWEBVIEWASYNC_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrowserNative__u_u_c_u_DisplayClass45_1) == 0x60, "BrowserNative__u_u_c_u_DisplayClass45_1 size mismatch");
static_assert(offsetof(BrowserNative__u_u_c_u_DisplayClass45_1, settings) == 0x10, "BrowserNative__u_u_c_u_DisplayClass45_1.settings offset mismatch");
static_assert(offsetof(BrowserNative__u_u_c_u_DisplayClass45_1, initRes) == 0x58, "BrowserNative__u_u_c_u_DisplayClass45_1.initRes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
