#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ef/EffectDelayType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierHitEffectStacking.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_MODIFIEROVERRIDEONHITEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F953070)
#define RPG_GAMECORE_MODIFIEROVERRIDEONHITEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F953020)
#define RPG_GAMECORE_MODIFIEROVERRIDEONHITEFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F953090)

namespace RPG::GameCore {
namespace offsets {
struct ModifierOverrideOnHitEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24564u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectPath = 0x18u;
    static constexpr ::std::size_t kField_SheildBreakEffectPath = 0x20u;
    static constexpr ::std::size_t kField_ModifierOverrideOnHitEffectPriority = 0x28u;
    static constexpr ::std::size_t kField_HitEffectStacking = 0x30u;
    static constexpr ::std::size_t kField_OverrideOffset = 0x34u;
    static constexpr ::std::size_t kField_Offset = 0x38u;
    static constexpr ::std::size_t kField_KeepHitEffect = 0x44u;
    static constexpr ::std::size_t kField_ReplayWhenMutex = 0x45u;
    static constexpr ::std::size_t kField_DelayType = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F953070u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F953020u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F953090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifierOverrideOnHitEffect_TypeDefinitionIndex = 24564u;
#pragma pack(push, 1)
class ModifierOverrideOnHitEffect : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* EffectPath; // 0x18
    ::System::String* SheildBreakEffectPath; // 0x20
    ::System::String* ModifierOverrideOnHitEffectPriority; // 0x28
    ::RPG::GameCore::ModifierHitEffectStacking HitEffectStacking; // 0x30
    ::System::Boolean OverrideOffset; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::RPG::MVector3 Offset; // 0x38
    ::System::Boolean KeepHitEffect; // 0x44
    ::System::Boolean ReplayWhenMutex; // 0x45
    ::std::uint8_t _pad_0x46[0x2];
    ::RPG::GameCore::EffectDelayType DelayType; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F953070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIEROVERRIDEONHITEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIEROVERRIDEONHITEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierOverrideOnHitEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F953020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifierOverrideOnHitEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIEROVERRIDEONHITEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierOverrideOnHitEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIEROVERRIDEONHITEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierOverrideOnHitEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F953090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifierOverrideOnHitEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIEROVERRIDEONHITEFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierOverrideOnHitEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIEROVERRIDEONHITEFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifierOverrideOnHitEffect) == 0x50, "ModifierOverrideOnHitEffect size mismatch");
static_assert(offsetof(ModifierOverrideOnHitEffect, EffectPath) == 0x18, "ModifierOverrideOnHitEffect.EffectPath offset mismatch");
static_assert(offsetof(ModifierOverrideOnHitEffect, SheildBreakEffectPath) == 0x20, "ModifierOverrideOnHitEffect.SheildBreakEffectPath offset mismatch");
static_assert(offsetof(ModifierOverrideOnHitEffect, ModifierOverrideOnHitEffectPriority) == 0x28, "ModifierOverrideOnHitEffect.ModifierOverrideOnHitEffectPriority offset mismatch");
static_assert(offsetof(ModifierOverrideOnHitEffect, HitEffectStacking) == 0x30, "ModifierOverrideOnHitEffect.HitEffectStacking offset mismatch");
static_assert(offsetof(ModifierOverrideOnHitEffect, OverrideOffset) == 0x34, "ModifierOverrideOnHitEffect.OverrideOffset offset mismatch");
static_assert(offsetof(ModifierOverrideOnHitEffect, Offset) == 0x38, "ModifierOverrideOnHitEffect.Offset offset mismatch");
static_assert(offsetof(ModifierOverrideOnHitEffect, KeepHitEffect) == 0x44, "ModifierOverrideOnHitEffect.KeepHitEffect offset mismatch");
static_assert(offsetof(ModifierOverrideOnHitEffect, ReplayWhenMutex) == 0x45, "ModifierOverrideOnHitEffect.ReplayWhenMutex offset mismatch");
static_assert(offsetof(ModifierOverrideOnHitEffect, DelayType) == 0x48, "ModifierOverrideOnHitEffect.DelayType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
