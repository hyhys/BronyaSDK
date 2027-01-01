#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ax/AxisType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_TRIGGERWALKINGEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD1CBA0)
#define RPG_GAMECORE_TRIGGERWALKINGEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD1CB50)
#define RPG_GAMECORE_TRIGGERWALKINGEFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD1CBC0)

namespace RPG::GameCore {
namespace offsets {
struct TriggerWalkingEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23488u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FootName = 0x18u;
    static constexpr ::std::size_t kField_EffectPrefab = 0x20u;
    static constexpr ::std::size_t kField_UseFootScale = 0x28u;
    static constexpr ::std::size_t kField_RotationAxis = 0x2Cu;
    static constexpr ::std::size_t kField_UseLocalRotationSpace = 0x30u;
    static constexpr ::std::size_t kField_TriggerWaveEffect = 0x31u;
    static constexpr ::std::size_t kField_WalkingEffectMaxDepth = 0x34u;
    static constexpr ::std::size_t kField_WalkingEffectScaleCurveName = 0x38u;
    static constexpr ::std::size_t kField_LocalOffset = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD1CBA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD1CB50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD1CBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerWalkingEffect_TypeDefinitionIndex = 23488u;
#pragma pack(push, 1)
class TriggerWalkingEffect : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* FootName; // 0x18
    ::System::String* EffectPrefab; // 0x20
    ::System::Boolean UseFootScale; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::RPG::GameCore::AxisType RotationAxis; // 0x2C
    ::System::Boolean UseLocalRotationSpace; // 0x30
    ::System::Boolean TriggerWaveEffect; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Single WalkingEffectMaxDepth; // 0x34
    ::System::String* WalkingEffectScaleCurveName; // 0x38
    ::RPG::MVector3 LocalOffset; // 0x40
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD1CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERWALKINGEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERWALKINGEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerWalkingEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD1CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerWalkingEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERWALKINGEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerWalkingEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERWALKINGEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerWalkingEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD1CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerWalkingEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERWALKINGEFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerWalkingEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERWALKINGEFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerWalkingEffect) == 0x50, "TriggerWalkingEffect size mismatch");
static_assert(offsetof(TriggerWalkingEffect, FootName) == 0x18, "TriggerWalkingEffect.FootName offset mismatch");
static_assert(offsetof(TriggerWalkingEffect, EffectPrefab) == 0x20, "TriggerWalkingEffect.EffectPrefab offset mismatch");
static_assert(offsetof(TriggerWalkingEffect, UseFootScale) == 0x28, "TriggerWalkingEffect.UseFootScale offset mismatch");
static_assert(offsetof(TriggerWalkingEffect, RotationAxis) == 0x2C, "TriggerWalkingEffect.RotationAxis offset mismatch");
static_assert(offsetof(TriggerWalkingEffect, UseLocalRotationSpace) == 0x30, "TriggerWalkingEffect.UseLocalRotationSpace offset mismatch");
static_assert(offsetof(TriggerWalkingEffect, TriggerWaveEffect) == 0x31, "TriggerWalkingEffect.TriggerWaveEffect offset mismatch");
static_assert(offsetof(TriggerWalkingEffect, WalkingEffectMaxDepth) == 0x34, "TriggerWalkingEffect.WalkingEffectMaxDepth offset mismatch");
static_assert(offsetof(TriggerWalkingEffect, WalkingEffectScaleCurveName) == 0x38, "TriggerWalkingEffect.WalkingEffectScaleCurveName offset mismatch");
static_assert(offsetof(TriggerWalkingEffect, LocalOffset) == 0x40, "TriggerWalkingEffect.LocalOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
