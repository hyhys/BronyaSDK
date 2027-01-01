#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ABILITYSTATIC_U_U_C_U_DISPLAYCLASS84_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF9807A0)
#define RPG_GAMECORE_ABILITYSTATIC_U_U_C_U_DISPLAYCLASS84_0_COMMONPROCESSADVENTUREHITEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xF9B36C0)

namespace RPG::GameCore {
namespace offsets {
struct AbilityStatic__u_u_c_u_DisplayClass84_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56699u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vDefender2Attacker = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9807A0u;
    static constexpr ::std::uintptr_t kRva_m_CommonProcessAdventureHitEffect_b_u_0 = 0xF9B36C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbilityStatic__u_u_c_u_DisplayClass84_0_TypeDefinitionIndex = 56699u;
#pragma pack(push, 1)
class AbilityStatic__u_u_c_u_DisplayClass84_0 : public ::Il2CppObject {
public:
    ::RPG::MVector3 vDefender2Attacker; // 0x10
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9807A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSTATIC_U_U_C_U_DISPLAYCLASS84_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSTATIC_U_U_C_U_DISPLAYCLASS84_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CommonProcessAdventureHitEffect_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_m_CommonProcessAdventureHitEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF9B36C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CommonProcessAdventureHitEffect>b__0"; using Fn = Fn_m_CommonProcessAdventureHitEffect_b_u_0; };
    ::System::Void m_CommonProcessAdventureHitEffect_b_u_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSTATIC_U_U_C_U_DISPLAYCLASS84_0_COMMONPROCESSADVENTUREHITEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSTATIC_U_U_C_U_DISPLAYCLASS84_0_COMMONPROCESSADVENTUREHITEFFECT_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbilityStatic__u_u_c_u_DisplayClass84_0) == 0x20, "AbilityStatic__u_u_c_u_DisplayClass84_0 size mismatch");
static_assert(offsetof(AbilityStatic__u_u_c_u_DisplayClass84_0, vDefender2Attacker) == 0x10, "AbilityStatic__u_u_c_u_DisplayClass84_0.vDefender2Attacker offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
