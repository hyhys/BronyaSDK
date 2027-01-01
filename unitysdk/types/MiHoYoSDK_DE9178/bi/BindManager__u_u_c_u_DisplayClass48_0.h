#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS48_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDB8490)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS48_0_RISKCHECK_B_0_OFFSET UNITYSDK_OFFSET(0x1DDBD200)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS48_0_RISKCHECK_B_1_OFFSET UNITYSDK_OFFSET(0x1DDBD2E0)

namespace MiHoYo::SDK::Windows::OS::Channel {
namespace offsets {
struct BindManager__u_u_c_u_DisplayClass48_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8423u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sessionId = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDB8490u;
    static constexpr ::std::uintptr_t kRva_m_RiskCheck_b_u_0 = 0x1DDBD200u;
    static constexpr ::std::uintptr_t kRva_m_RiskCheck_b_u_1 = 0x1DDBD2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManager__u_u_c_u_DisplayClass48_0_TypeDefinitionIndex = 8423u;
#pragma pack(push, 1)
class BindManager__u_u_c_u_DisplayClass48_0 : public ::Il2CppObject {
public:
    ::System::String* sessionId; // 0x10
    ::Il2CppObject* callback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDB8490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS48_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS48_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RiskCheck_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_RiskCheck_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DDBD200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RiskCheck>b__0"; using Fn = Fn_m_RiskCheck_b_u_0; };
    ::System::Void m_RiskCheck_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS48_0_RISKCHECK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS48_0_RISKCHECK_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RiskCheck_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RiskCheck_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DDBD2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RiskCheck>b__1"; using Fn = Fn_m_RiskCheck_b_u_1; };
    ::System::Void m_RiskCheck_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS48_0_RISKCHECK_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGER_U_U_C_U_DISPLAYCLASS48_0_RISKCHECK_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManager__u_u_c_u_DisplayClass48_0) == 0x20, "BindManager__u_u_c_u_DisplayClass48_0 size mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass48_0, sessionId) == 0x10, "BindManager__u_u_c_u_DisplayClass48_0.sessionId offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass48_0, callback) == 0x18, "BindManager__u_u_c_u_DisplayClass48_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Windows::OS::Channel
