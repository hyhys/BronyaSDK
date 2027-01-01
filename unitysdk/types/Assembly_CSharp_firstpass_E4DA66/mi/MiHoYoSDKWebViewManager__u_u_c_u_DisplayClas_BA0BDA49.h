#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS233_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB9A3E30)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS233_0_ONDESTROY_B_0_OFFSET UNITYSDK_OFFSET(0xB9B0B90)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass233_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48500u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nextBrowser = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9A3E30u;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy_b_u_0 = 0xB9B0B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass233_0_TypeDefinitionIndex = 48500u;
#pragma pack(push, 1)
class MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass233_0 : public ::Il2CppObject {
public:
    ::ZenFulcrum::EmbeddedBrowser::Browser* nextBrowser; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9A3E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS233_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS233_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDestroy_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB9B0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnDestroy>b__0"; using Fn = Fn_m_OnDestroy_b_u_0; };
    ::System::Void m_OnDestroy_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS233_0_ONDESTROY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_U_U_C_U_DISPLAYCLASS233_0_ONDESTROY_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass233_0) == 0x18, "MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass233_0 size mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass233_0, nextBrowser) == 0x10, "MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass233_0.nextBrowser offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
