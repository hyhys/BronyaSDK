#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS46_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDB7910)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS46_0_BINDEMAIL_B_0_OFFSET UNITYSDK_OFFSET(0x1DDBC3F0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS46_0_BINDEMAIL_B_1_OFFSET UNITYSDK_OFFSET(0x1DDBC700)

namespace MiHoYo::SDK::Windows::OS::Channel {
namespace offsets {
struct BindManager__u_u_c_u_DisplayClass46_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8421u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onCreateActionTicket = 0x10u;
    static constexpr ::std::size_t kField_onBindThirdparty = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_forceTokenRefresh = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDB7910u;
    static constexpr ::std::uintptr_t kRva_m_BindEmail_b_u_0 = 0x1DDBC3F0u;
    static constexpr ::std::uintptr_t kRva_m_BindEmail_b_u_1 = 0x1DDBC700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManager__u_u_c_u_DisplayClass46_0_TypeDefinitionIndex = 8421u;
#pragma pack(push, 1)
class BindManager__u_u_c_u_DisplayClass46_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* onCreateActionTicket; // 0x10
    ::Il2CppObject* onBindThirdparty; // 0x18
    ::MiHoYo::SDK::Windows::OS::Channel::BindManager* u_u_4_u_this; // 0x20
    ::System::Boolean forceTokenRefresh; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDB7910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS46_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS46_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BindEmail_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_m_BindEmail_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DDBC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BindEmail>b__0"; using Fn = Fn_m_BindEmail_b_u_0; };
    ::System::Void m_BindEmail_b_u_0(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS46_0_BINDEMAIL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS46_0_BINDEMAIL_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindEmail_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_m_BindEmail_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DDBC700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BindEmail>b__1"; using Fn = Fn_m_BindEmail_b_u_1; };
    ::System::Void m_BindEmail_b_u_1(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS46_0_BINDEMAIL_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS46_0_BINDEMAIL_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManager__u_u_c_u_DisplayClass46_0) == 0x30, "BindManager__u_u_c_u_DisplayClass46_0 size mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass46_0, onCreateActionTicket) == 0x10, "BindManager__u_u_c_u_DisplayClass46_0.onCreateActionTicket offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass46_0, onBindThirdparty) == 0x18, "BindManager__u_u_c_u_DisplayClass46_0.onBindThirdparty offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass46_0, u_u_4_u_this) == 0x20, "BindManager__u_u_c_u_DisplayClass46_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass46_0, forceTokenRefresh) == 0x28, "BindManager__u_u_c_u_DisplayClass46_0.forceTokenRefresh offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Windows::OS::Channel
