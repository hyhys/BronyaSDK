#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PS_PAYMANAGER_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF40350)
#define MIHOYO_SDK_PS_PAYMANAGER_U_U_C_U_DISPLAYCLASS17_0_CHECKPSPAY_B_0_OFFSET UNITYSDK_OFFSET(0x1DF44DC0)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct PayManager__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9032u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_accountModel = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_gameRoleModel = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF40350u;
    static constexpr ::std::uintptr_t kRva_m_CheckPSPay_b_u_0 = 0x1DF44DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayManager__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 9032u;
#pragma pack(push, 1)
class PayManager__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::AccountModel* accountModel; // 0x10
    ::MiHoYo::SDK::PS::PayManager* u_u_4_u_this; // 0x18
    ::MiHoYo::SDK::GameRoleModel* gameRoleModel; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF40350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckPSPay_b_u_0 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CheckPSPay_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DF44DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckPSPay>b__0"; using Fn = Fn_m_CheckPSPay_b_u_0; };
    ::System::Void m_CheckPSPay_b_u_0(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_U_U_C_U_DISPLAYCLASS17_0_CHECKPSPAY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_U_U_C_U_DISPLAYCLASS17_0_CHECKPSPAY_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayManager__u_u_c_u_DisplayClass17_0) == 0x28, "PayManager__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(PayManager__u_u_c_u_DisplayClass17_0, accountModel) == 0x10, "PayManager__u_u_c_u_DisplayClass17_0.accountModel offset mismatch");
static_assert(offsetof(PayManager__u_u_c_u_DisplayClass17_0, u_u_4_u_this) == 0x18, "PayManager__u_u_c_u_DisplayClass17_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PayManager__u_u_c_u_DisplayClass17_0, gameRoleModel) == 0x20, "PayManager__u_u_c_u_DisplayClass17_0.gameRoleModel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
