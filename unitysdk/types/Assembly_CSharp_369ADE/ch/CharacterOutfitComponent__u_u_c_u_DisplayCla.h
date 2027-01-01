#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFA80800)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_U_U_C_U_DISPLAYCLASS27_0_TRIGGERDEFAULTCHANGEMODELEFFECTS_B_0_OFFSET UNITYSDK_OFFSET(0xFA84680)

namespace RPG::GameCore {
namespace offsets {
struct CharacterOutfitComponent__u_u_c_u_DisplayClass27_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59571u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x10u;
    static constexpr ::std::size_t kField_targetRendererNames = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA80800u;
    static constexpr ::std::uintptr_t kRva_m_TriggerDefaultChangeModelEffects_b_u_0 = 0xFA84680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterOutfitComponent__u_u_c_u_DisplayClass27_0_TypeDefinitionIndex = 59571u;
#pragma pack(push, 1)
class CharacterOutfitComponent__u_u_c_u_DisplayClass27_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_0; // 0x10
    ::Il2CppList<::System::String*>* targetRendererNames; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA80800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerDefaultChangeModelEffects_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_m_TriggerDefaultChangeModelEffects_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFA84680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TriggerDefaultChangeModelEffects>b__0"; using Fn = Fn_m_TriggerDefaultChangeModelEffects_b_u_0; };
    ::System::Void m_TriggerDefaultChangeModelEffects_b_u_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_U_U_C_U_DISPLAYCLASS27_0_TRIGGERDEFAULTCHANGEMODELEFFECTS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_U_U_C_U_DISPLAYCLASS27_0_TRIGGERDEFAULTCHANGEMODELEFFECTS_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterOutfitComponent__u_u_c_u_DisplayClass27_0) == 0x20, "CharacterOutfitComponent__u_u_c_u_DisplayClass27_0 size mismatch");
static_assert(offsetof(CharacterOutfitComponent__u_u_c_u_DisplayClass27_0, u_u_9_u_0) == 0x10, "CharacterOutfitComponent__u_u_c_u_DisplayClass27_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(CharacterOutfitComponent__u_u_c_u_DisplayClass27_0, targetRendererNames) == 0x18, "CharacterOutfitComponent__u_u_c_u_DisplayClass27_0.targetRendererNames offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
