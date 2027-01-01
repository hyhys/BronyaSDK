#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE3E920)
#define MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE3E960)
#define MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_U_U_C_OPENWEBPAGE_B_7_1_OFFSET UNITYSDK_OFFSET(0x1DE3E970)

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct WebPageManager__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8404u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x49870u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_1 = 0x49878u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE3E920u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE3E960u;
    static constexpr ::std::uintptr_t kRva_m_OpenWebPage_b_u_7_1 = 0x1DE3E970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebPageManager__u_u_c_TypeDefinitionIndex = 8404u;
#pragma pack(push, 1)
class WebPageManager__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::HoYoPass::WebPageManager__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoPass::WebPageManager__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(WebPageManager__u_u_c_TypeDefinitionIndex, 0x49870u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Web__OnWebViewPageBeforeHide** StaticGet_u_u_9_u_7_1() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Web__OnWebViewPageBeforeHide**>(::Il2CppClass::GetStaticFieldFromIndex(WebPageManager__u_u_c_TypeDefinitionIndex, 0x49878u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE3E920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE3E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenWebPage_b_u_7_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*);
    struct Hook_m_OpenWebPage_b_u_7_1 { static constexpr ::std::uintptr_t rva = 0x1DE3E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenWebPage>b__7_1"; using Fn = Fn_m_OpenWebPage_b_u_7_1; };
    ::System::Void m_OpenWebPage_b_u_7_1(::MiHoYo::SDK::Web* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_U_U_C_OPENWEBPAGE_B_7_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_U_U_C_OPENWEBPAGE_B_7_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebPageManager__u_u_c) == 0x10, "WebPageManager__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoPass
