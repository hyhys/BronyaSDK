#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFCDE690)
#define RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_U_U_C_U_DISPLAYCLASS14_0_TRYATTACHMUTEXEFFECTS_B_0_OFFSET UNITYSDK_OFFSET(0xFCF2190)

namespace RPG::GameCore {
namespace offsets {
struct TurnBasedModifierInstance__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57146u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_effectData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFCDE690u;
    static constexpr ::std::uintptr_t kRva_u_u_TryAttachMutexEffects_b_u_0 = 0xFCF2190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TurnBasedModifierInstance__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 57146u;
#pragma pack(push, 1)
class TurnBasedModifierInstance__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::TurnBasedModifierInstance* u_u_4_u_this; // 0x10
    ::RPG::GameCore::BaseModifierInstance__ModifierEffectData* effectData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFCDE690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryAttachMutexEffects_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_u_u_TryAttachMutexEffects_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFCF2190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryAttachMutexEffects>b__0"; using Fn = Fn_u_u_TryAttachMutexEffects_b_u_0; };
    ::System::Void u_u_TryAttachMutexEffects_b_u_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_U_U_C_U_DISPLAYCLASS14_0_TRYATTACHMUTEXEFFECTS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_U_U_C_U_DISPLAYCLASS14_0_TRYATTACHMUTEXEFFECTS_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TurnBasedModifierInstance__u_u_c_u_DisplayClass14_0) == 0x20, "TurnBasedModifierInstance__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(TurnBasedModifierInstance__u_u_c_u_DisplayClass14_0, u_u_4_u_this) == 0x10, "TurnBasedModifierInstance__u_u_c_u_DisplayClass14_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(TurnBasedModifierInstance__u_u_c_u_DisplayClass14_0, effectData) == 0x18, "TurnBasedModifierInstance__u_u_c_u_DisplayClass14_0.effectData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
