#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ea/EAPGFKLGCDH.h"

#define RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFCDF100)
#define RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_U_U_C_U_DISPLAYCLASS21_0_TRYHIDEEFFECTINSKILLUSE_B_0_OFFSET UNITYSDK_OFFSET(0xFCF21C0)

namespace RPG::GameCore {
namespace offsets {
struct TurnBasedModifierInstance__u_u_c_u_DisplayClass21_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57147u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_effect = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFCDF100u;
    static constexpr ::std::uintptr_t kRva_u_u_TryHideEffectInSkillUse_b_u_0 = 0xFCF21C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TurnBasedModifierInstance__u_u_c_u_DisplayClass21_0_TypeDefinitionIndex = 57147u;
#pragma pack(push, 1)
class TurnBasedModifierInstance__u_u_c_u_DisplayClass21_0 : public ::Il2CppObject {
public:
    ::EAPGFKLGCDH effect; // 0x10
    ::RPG::GameCore::TurnBasedModifierInstance* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFCDF100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryHideEffectInSkillUse_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TryHideEffectInSkillUse_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFCF21C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryHideEffectInSkillUse>b__0"; using Fn = Fn_u_u_TryHideEffectInSkillUse_b_u_0; };
    ::System::Void u_u_TryHideEffectInSkillUse_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_U_U_C_U_DISPLAYCLASS21_0_TRYHIDEEFFECTINSKILLUSE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_U_U_C_U_DISPLAYCLASS21_0_TRYHIDEEFFECTINSKILLUSE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TurnBasedModifierInstance__u_u_c_u_DisplayClass21_0) == 0x28, "TurnBasedModifierInstance__u_u_c_u_DisplayClass21_0 size mismatch");
static_assert(offsetof(TurnBasedModifierInstance__u_u_c_u_DisplayClass21_0, effect) == 0x10, "TurnBasedModifierInstance__u_u_c_u_DisplayClass21_0.effect offset mismatch");
static_assert(offsetof(TurnBasedModifierInstance__u_u_c_u_DisplayClass21_0, u_u_4_u_this) == 0x20, "TurnBasedModifierInstance__u_u_c_u_DisplayClass21_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
