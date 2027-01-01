#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_ADVMONEYMANAGER_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF06C1B0)
#define RPG_CLIENT_PROP_ADVMONEYMANAGER_U_U_C_U_DISPLAYCLASS15_0_LOGICTICK_B_0_OFFSET UNITYSDK_OFFSET(0xF06DB50)

namespace RPG::Client::Prop {
namespace offsets {
struct AdvMoneyManager__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82832u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_money = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF06C1B0u;
    static constexpr ::std::uintptr_t kRva_m_LogicTick_b_u_0 = 0xF06DB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvMoneyManager__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 82832u;
#pragma pack(push, 1)
class AdvMoneyManager__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::AdvMoneyManager* u_u_4_u_this; // 0x10
    ::FKMJCOHPKCG* money; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF06C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADVMONEYMANAGER_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADVMONEYMANAGER_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LogicTick_b_u_0 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_LogicTick_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF06DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LogicTick>b__0"; using Fn = Fn_m_LogicTick_b_u_0; };
    ::System::Void m_LogicTick_b_u_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADVMONEYMANAGER_U_U_C_U_DISPLAYCLASS15_0_LOGICTICK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADVMONEYMANAGER_U_U_C_U_DISPLAYCLASS15_0_LOGICTICK_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvMoneyManager__u_u_c_u_DisplayClass15_0) == 0x20, "AdvMoneyManager__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(AdvMoneyManager__u_u_c_u_DisplayClass15_0, u_u_4_u_this) == 0x10, "AdvMoneyManager__u_u_c_u_DisplayClass15_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(AdvMoneyManager__u_u_c_u_DisplayClass15_0, money) == 0x18, "AdvMoneyManager__u_u_c_u_DisplayClass15_0.money offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
