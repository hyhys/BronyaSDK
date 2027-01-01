#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDB7EF0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS47_0_REACTIVATEACCOUNT_B_0_OFFSET UNITYSDK_OFFSET(0x1DDBCA60)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS47_0_REACTIVATEACCOUNT_B_2_OFFSET UNITYSDK_OFFSET(0x1DDBCC00)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS47_0_REACTIVATEACCOUNT_B_1_OFFSET UNITYSDK_OFFSET(0x1DDBCFC0)

namespace MiHoYo::SDK::Windows::OS::Channel {
namespace offsets {
struct BindManager__u_u_c_u_DisplayClass47_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8422u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_completeCallback = 0x10u;
    static constexpr ::std::size_t kField_reactivateTicket = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_alertDialog = 0x28u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDB7EF0u;
    static constexpr ::std::uintptr_t kRva_m_ReactivateAccount_b_u_0 = 0x1DDBCA60u;
    static constexpr ::std::uintptr_t kRva_m_ReactivateAccount_b_u_2 = 0x1DDBCC00u;
    static constexpr ::std::uintptr_t kRva_m_ReactivateAccount_b_u_1 = 0x1DDBCFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManager__u_u_c_u_DisplayClass47_0_TypeDefinitionIndex = 8422u;
#pragma pack(push, 1)
class BindManager__u_u_c_u_DisplayClass47_0 : public ::Il2CppObject {
public:
    ::System::Action* completeCallback; // 0x10
    ::System::String* reactivateTicket; // 0x18
    ::MiHoYo::SDK::Windows::OS::Channel::BindManager* u_u_4_u_this; // 0x20
    ::MiHoYo::SDK::UI::OS::IAlertDialog* alertDialog; // 0x28
    ::Il2CppObject* u_u_9_u_2; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDB7EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReactivateAccount_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReactivateAccount_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DDBCA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReactivateAccount>b__0"; using Fn = Fn_m_ReactivateAccount_b_u_0; };
    ::System::Void m_ReactivateAccount_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS47_0_REACTIVATEACCOUNT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS47_0_REACTIVATEACCOUNT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReactivateAccount_b_u_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_m_ReactivateAccount_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DDBCC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReactivateAccount>b__2"; using Fn = Fn_m_ReactivateAccount_b_u_2; };
    ::System::Void m_ReactivateAccount_b_u_2(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS47_0_REACTIVATEACCOUNT_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS47_0_REACTIVATEACCOUNT_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReactivateAccount_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReactivateAccount_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DDBCFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReactivateAccount>b__1"; using Fn = Fn_m_ReactivateAccount_b_u_1; };
    ::System::Void m_ReactivateAccount_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS47_0_REACTIVATEACCOUNT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS47_0_REACTIVATEACCOUNT_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManager__u_u_c_u_DisplayClass47_0) == 0x38, "BindManager__u_u_c_u_DisplayClass47_0 size mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass47_0, completeCallback) == 0x10, "BindManager__u_u_c_u_DisplayClass47_0.completeCallback offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass47_0, reactivateTicket) == 0x18, "BindManager__u_u_c_u_DisplayClass47_0.reactivateTicket offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass47_0, u_u_4_u_this) == 0x20, "BindManager__u_u_c_u_DisplayClass47_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass47_0, alertDialog) == 0x28, "BindManager__u_u_c_u_DisplayClass47_0.alertDialog offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass47_0, u_u_9_u_2) == 0x30, "BindManager__u_u_c_u_DisplayClass47_0.u_u_9_u_2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Windows::OS::Channel
