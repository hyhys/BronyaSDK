#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ef/EffectMutexType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFIERATTACHEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F950970)
#define RPG_GAMECORE_MODIFIERATTACHEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F950930)
#define RPG_GAMECORE_MODIFIERATTACHEFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F950980)

namespace RPG::GameCore {
namespace offsets {
struct ModifierAttachEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24562u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Flags = 0x20u;
    static constexpr ::std::size_t kField_EffectPath = 0x28u;
    static constexpr ::std::size_t kField_AttachPoint = 0x30u;
    static constexpr ::std::size_t kField_PositionOffset = 0x38u;
    static constexpr ::std::size_t kField_RotationOffset = 0x40u;
    static constexpr ::std::size_t kField_Delay = 0x48u;
    static constexpr ::std::size_t kField_AddColliderHeightOffset = 0x4Cu;
    static constexpr ::std::size_t kField_ColliderHeightRatio = 0x50u;
    static constexpr ::std::size_t kField_MinMutexTime = 0x54u;
    static constexpr ::std::size_t kField_MutexType = 0x58u;
    static constexpr ::std::size_t kField_MaxMutexCount = 0x5Cu;
    static constexpr ::std::size_t kField_UniqueEffectName = 0x60u;
    static constexpr ::std::size_t kField_AutoHideInSkill = 0x68u;
    static constexpr ::std::size_t kField_IgnoreFadeOutMutexError = 0x69u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F950970u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F950930u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F950980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifierAttachEffect_TypeDefinitionIndex = 24562u;
#pragma pack(push, 1)
class ModifierAttachEffect : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>* Flags; // 0x20
    ::System::String* EffectPath; // 0x28
    ::System::String* AttachPoint; // 0x30
    ::RPG::GameCore::DynamicVector3* PositionOffset; // 0x38
    ::RPG::GameCore::DynamicVector3* RotationOffset; // 0x40
    ::System::Single Delay; // 0x48
    ::System::Boolean AddColliderHeightOffset; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::Single ColliderHeightRatio; // 0x50
    ::System::Single MinMutexTime; // 0x54
    ::RPG::GameCore::EffectMutexType MutexType; // 0x58
    ::System::UInt32 MaxMutexCount; // 0x5C
    ::System::String* UniqueEffectName; // 0x60
    ::System::Boolean AutoHideInSkill; // 0x68
    ::System::Boolean IgnoreFadeOutMutexError; // 0x69
    ::std::uint8_t _tail_pad_0x6A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F950970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERATTACHEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERATTACHEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierAttachEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F950930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifierAttachEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERATTACHEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierAttachEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERATTACHEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierAttachEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F950980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifierAttachEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERATTACHEFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierAttachEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERATTACHEFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifierAttachEffect) == 0x70, "ModifierAttachEffect size mismatch");
static_assert(offsetof(ModifierAttachEffect, TargetType) == 0x18, "ModifierAttachEffect.TargetType offset mismatch");
static_assert(offsetof(ModifierAttachEffect, Flags) == 0x20, "ModifierAttachEffect.Flags offset mismatch");
static_assert(offsetof(ModifierAttachEffect, EffectPath) == 0x28, "ModifierAttachEffect.EffectPath offset mismatch");
static_assert(offsetof(ModifierAttachEffect, AttachPoint) == 0x30, "ModifierAttachEffect.AttachPoint offset mismatch");
static_assert(offsetof(ModifierAttachEffect, PositionOffset) == 0x38, "ModifierAttachEffect.PositionOffset offset mismatch");
static_assert(offsetof(ModifierAttachEffect, RotationOffset) == 0x40, "ModifierAttachEffect.RotationOffset offset mismatch");
static_assert(offsetof(ModifierAttachEffect, Delay) == 0x48, "ModifierAttachEffect.Delay offset mismatch");
static_assert(offsetof(ModifierAttachEffect, AddColliderHeightOffset) == 0x4C, "ModifierAttachEffect.AddColliderHeightOffset offset mismatch");
static_assert(offsetof(ModifierAttachEffect, ColliderHeightRatio) == 0x50, "ModifierAttachEffect.ColliderHeightRatio offset mismatch");
static_assert(offsetof(ModifierAttachEffect, MinMutexTime) == 0x54, "ModifierAttachEffect.MinMutexTime offset mismatch");
static_assert(offsetof(ModifierAttachEffect, MutexType) == 0x58, "ModifierAttachEffect.MutexType offset mismatch");
static_assert(offsetof(ModifierAttachEffect, MaxMutexCount) == 0x5C, "ModifierAttachEffect.MaxMutexCount offset mismatch");
static_assert(offsetof(ModifierAttachEffect, UniqueEffectName) == 0x60, "ModifierAttachEffect.UniqueEffectName offset mismatch");
static_assert(offsetof(ModifierAttachEffect, AutoHideInSkill) == 0x68, "ModifierAttachEffect.AutoHideInSkill offset mismatch");
static_assert(offsetof(ModifierAttachEffect, IgnoreFadeOutMutexError) == 0x69, "ModifierAttachEffect.IgnoreFadeOutMutexError offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
