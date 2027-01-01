#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/un/UniWebViewMessage.h"

#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS43_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD66EC0)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS43_0_OPENAGELIMITWEBPASSPORT_B_0_OFFSET UNITYSDK_OFFSET(0x1DD6FC20)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS43_0_OPENAGELIMITWEBPASSPORT_B_1_OFFSET UNITYSDK_OFFSET(0x1DD6FD10)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS43_0_OPENAGELIMITWEBPASSPORT_B_2_OFFSET UNITYSDK_OFFSET(0x1DD6FD90)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct OverseaPayManager__u_u_c_u_DisplayClass43_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9464u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cookieToken = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_closeCallback = 0x20u;
    static constexpr ::std::size_t kField_accountId = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD66EC0u;
    static constexpr ::std::uintptr_t kRva_m_OpenAgeLimitWebPassport_b_u_0 = 0x1DD6FC20u;
    static constexpr ::std::uintptr_t kRva_m_OpenAgeLimitWebPassport_b_u_1 = 0x1DD6FD10u;
    static constexpr ::std::uintptr_t kRva_m_OpenAgeLimitWebPassport_b_u_2 = 0x1DD6FD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverseaPayManager__u_u_c_u_DisplayClass43_0_TypeDefinitionIndex = 9464u;
#pragma pack(push, 1)
class OverseaPayManager__u_u_c_u_DisplayClass43_0 : public ::Il2CppObject {
public:
    ::System::String* cookieToken; // 0x10
    ::MiHoYo::SDK::Win::OverseaPayManager* u_u_4_u_this; // 0x18
    ::System::Action* closeCallback; // 0x20
    ::System::String* accountId; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD66EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS43_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS43_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenAgeLimitWebPassport_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OpenAgeLimitWebPassport_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD6FC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenAgeLimitWebPassport>b__0"; using Fn = Fn_m_OpenAgeLimitWebPassport_b_u_0; };
    ::System::Void m_OpenAgeLimitWebPassport_b_u_0(::MiHoYo::SDK::Web* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS43_0_OPENAGELIMITWEBPASSPORT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS43_0_OPENAGELIMITWEBPASSPORT_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OpenAgeLimitWebPassport_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*);
    struct Hook_m_OpenAgeLimitWebPassport_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DD6FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenAgeLimitWebPassport>b__1"; using Fn = Fn_m_OpenAgeLimitWebPassport_b_u_1; };
    ::System::Void m_OpenAgeLimitWebPassport_b_u_1(::MiHoYo::SDK::Web* a1, ::MiHoYo::SDK::UniWebViewMessage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS43_0_OPENAGELIMITWEBPASSPORT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS43_0_OPENAGELIMITWEBPASSPORT_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OpenAgeLimitWebPassport_b_u_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*);
    struct Hook_m_OpenAgeLimitWebPassport_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DD6FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenAgeLimitWebPassport>b__2"; using Fn = Fn_m_OpenAgeLimitWebPassport_b_u_2; };
    ::System::Void m_OpenAgeLimitWebPassport_b_u_2(::MiHoYo::SDK::Web* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS43_0_OPENAGELIMITWEBPASSPORT_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS43_0_OPENAGELIMITWEBPASSPORT_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverseaPayManager__u_u_c_u_DisplayClass43_0) == 0x30, "OverseaPayManager__u_u_c_u_DisplayClass43_0 size mismatch");
static_assert(offsetof(OverseaPayManager__u_u_c_u_DisplayClass43_0, cookieToken) == 0x10, "OverseaPayManager__u_u_c_u_DisplayClass43_0.cookieToken offset mismatch");
static_assert(offsetof(OverseaPayManager__u_u_c_u_DisplayClass43_0, u_u_4_u_this) == 0x18, "OverseaPayManager__u_u_c_u_DisplayClass43_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OverseaPayManager__u_u_c_u_DisplayClass43_0, closeCallback) == 0x20, "OverseaPayManager__u_u_c_u_DisplayClass43_0.closeCallback offset mismatch");
static_assert(offsetof(OverseaPayManager__u_u_c_u_DisplayClass43_0, accountId) == 0x28, "OverseaPayManager__u_u_c_u_DisplayClass43_0.accountId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
