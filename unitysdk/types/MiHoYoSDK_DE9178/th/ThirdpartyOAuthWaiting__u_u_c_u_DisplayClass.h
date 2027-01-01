#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/oa/OAuthType.h"

#define MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHWAITING_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFE2D70)
#define MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHWAITING_U_U_C_U_DISPLAYCLASS31_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DFE2E80)

namespace MiHoYo::SDK::UI::Internal::OS {
namespace offsets {
struct ThirdpartyOAuthWaiting__u_u_c_u_DisplayClass31_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8510u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFE2D70u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DFE2E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThirdpartyOAuthWaiting__u_u_c_u_DisplayClass31_0_TypeDefinitionIndex = 8510u;
#pragma pack(push, 1)
class ThirdpartyOAuthWaiting__u_u_c_u_DisplayClass31_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::UI::Internal::OS::OAuthType type; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFE2D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHWAITING_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHWAITING_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::UI::Internal::OS::ThirdpartyOAuthWaiting*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DFE2E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::UI::Internal::OS::ThirdpartyOAuthWaiting* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHWAITING_U_U_C_U_DISPLAYCLASS31_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UI::Internal::OS::ThirdpartyOAuthWaiting*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHWAITING_U_U_C_U_DISPLAYCLASS31_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThirdpartyOAuthWaiting__u_u_c_u_DisplayClass31_0) == 0x18, "ThirdpartyOAuthWaiting__u_u_c_u_DisplayClass31_0 size mismatch");
static_assert(offsetof(ThirdpartyOAuthWaiting__u_u_c_u_DisplayClass31_0, type) == 0x10, "ThirdpartyOAuthWaiting__u_u_c_u_DisplayClass31_0.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::Internal::OS
