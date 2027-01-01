#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLEUIUTILS_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDA6D7E0)
#define RPG_CLIENT_BATTLEUIUTILS_U_U_C_U_DISPLAYCLASS0_0_ISENTITYHAVESHIELDBUFF_B_0_OFFSET UNITYSDK_OFFSET(0xDA74480)

namespace RPG::Client {
namespace offsets {
struct BattleUIUtils__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75326u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_find = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA6D7E0u;
    static constexpr ::std::uintptr_t kRva_m_IsEntityHaveShieldBuff_b_u_0 = 0xDA74480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleUIUtils__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 75326u;
#pragma pack(push, 1)
class BattleUIUtils__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::System::Boolean find; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA6D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUIUTILS_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUIUTILS_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsEntityHaveShieldBuff_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_m_IsEntityHaveShieldBuff_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDA74480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsEntityHaveShieldBuff>b__0"; using Fn = Fn_m_IsEntityHaveShieldBuff_b_u_0; };
    ::System::Void m_IsEntityHaveShieldBuff_b_u_0(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEUIUTILS_U_U_C_U_DISPLAYCLASS0_0_ISENTITYHAVESHIELDBUFF_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEUIUTILS_U_U_C_U_DISPLAYCLASS0_0_ISENTITYHAVESHIELDBUFF_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleUIUtils__u_u_c_u_DisplayClass0_0) == 0x18, "BattleUIUtils__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(BattleUIUtils__u_u_c_u_DisplayClass0_0, find) == 0x10, "BattleUIUtils__u_u_c_u_DisplayClass0_0.find offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
