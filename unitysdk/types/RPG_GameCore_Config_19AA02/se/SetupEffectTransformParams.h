#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/se/SetupEffectTransformParamsOffsetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/se/SetupEffectTransformParamsRotateType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_SETUPEFFECTTRANSFORMPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB85FE0)
#define RPG_GAMECORE_SETUPEFFECTTRANSFORMPARAMS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB85FB0)
#define RPG_GAMECORE_SETUPEFFECTTRANSFORMPARAMS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB85FF0)

namespace RPG::GameCore {
namespace offsets {
struct SetupEffectTransformParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23290u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OverrideFloating = 0x18u;
    static constexpr ::std::size_t kField_OffsetType = 0x1Cu;
    static constexpr ::std::size_t kField_FloatingFrequency = 0x20u;
    static constexpr ::std::size_t kField_FloatingDistance = 0x28u;
    static constexpr ::std::size_t kField_OffsetNoise3DSpeed = 0x30u;
    static constexpr ::std::size_t kField_RandomMove3DBoxSize = 0x38u;
    static constexpr ::std::size_t kField_OverrideRotating = 0x40u;
    static constexpr ::std::size_t kField_RotateType = 0x44u;
    static constexpr ::std::size_t kField_RotatingFrequency = 0x48u;
    static constexpr ::std::size_t kField_RotatingSpeed = 0x50u;
    static constexpr ::std::size_t kField_RotateNoise3DSpeed = 0x58u;
    static constexpr ::std::size_t kField_WobbyScale = 0x60u;
    static constexpr ::std::size_t kField_WobbyCenterOffset = 0x68u;
    static constexpr ::std::size_t kField_SwingAngle = 0x78u;
    static constexpr ::std::size_t kField_SwingFrequency = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB85FE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB85FB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB85FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetupEffectTransformParams_TypeDefinitionIndex = 23290u;
#pragma pack(push, 1)
class SetupEffectTransformParams : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean OverrideFloating; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::GameCore::SetupEffectTransformParamsOffsetType OffsetType; // 0x1C
    ::RPG::GameCore::DynamicFloat* FloatingFrequency; // 0x20
    ::RPG::GameCore::DynamicFloat* FloatingDistance; // 0x28
    ::RPG::GameCore::DynamicFloat* OffsetNoise3DSpeed; // 0x30
    ::RPG::GameCore::DynamicFloat* RandomMove3DBoxSize; // 0x38
    ::System::Boolean OverrideRotating; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::RPG::GameCore::SetupEffectTransformParamsRotateType RotateType; // 0x44
    ::RPG::GameCore::DynamicFloat* RotatingFrequency; // 0x48
    ::RPG::GameCore::DynamicFloat* RotatingSpeed; // 0x50
    ::RPG::GameCore::DynamicFloat* RotateNoise3DSpeed; // 0x58
    ::RPG::GameCore::DynamicFloat* WobbyScale; // 0x60
    ::RPG::MVector3 WobbyCenterOffset; // 0x68
    ::std::uint8_t _pad_0x74[0x4];
    ::RPG::GameCore::DynamicFloat* SwingAngle; // 0x78
    ::RPG::GameCore::DynamicFloat* SwingFrequency; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB85FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETUPEFFECTTRANSFORMPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETUPEFFECTTRANSFORMPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetupEffectTransformParams**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB85FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetupEffectTransformParams** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETUPEFFECTTRANSFORMPARAMS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetupEffectTransformParams**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETUPEFFECTTRANSFORMPARAMS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetupEffectTransformParams*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB85FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetupEffectTransformParams* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETUPEFFECTTRANSFORMPARAMS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetupEffectTransformParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETUPEFFECTTRANSFORMPARAMS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetupEffectTransformParams) == 0x88, "SetupEffectTransformParams size mismatch");
static_assert(offsetof(SetupEffectTransformParams, OverrideFloating) == 0x18, "SetupEffectTransformParams.OverrideFloating offset mismatch");
static_assert(offsetof(SetupEffectTransformParams, OffsetType) == 0x1C, "SetupEffectTransformParams.OffsetType offset mismatch");
static_assert(offsetof(SetupEffectTransformParams, FloatingFrequency) == 0x20, "SetupEffectTransformParams.FloatingFrequency offset mismatch");
static_assert(offsetof(SetupEffectTransformParams, FloatingDistance) == 0x28, "SetupEffectTransformParams.FloatingDistance offset mismatch");
static_assert(offsetof(SetupEffectTransformParams, OffsetNoise3DSpeed) == 0x30, "SetupEffectTransformParams.OffsetNoise3DSpeed offset mismatch");
static_assert(offsetof(SetupEffectTransformParams, RandomMove3DBoxSize) == 0x38, "SetupEffectTransformParams.RandomMove3DBoxSize offset mismatch");
static_assert(offsetof(SetupEffectTransformParams, OverrideRotating) == 0x40, "SetupEffectTransformParams.OverrideRotating offset mismatch");
static_assert(offsetof(SetupEffectTransformParams, RotateType) == 0x44, "SetupEffectTransformParams.RotateType offset mismatch");
static_assert(offsetof(SetupEffectTransformParams, RotatingFrequency) == 0x48, "SetupEffectTransformParams.RotatingFrequency offset mismatch");
static_assert(offsetof(SetupEffectTransformParams, RotatingSpeed) == 0x50, "SetupEffectTransformParams.RotatingSpeed offset mismatch");
static_assert(offsetof(SetupEffectTransformParams, RotateNoise3DSpeed) == 0x58, "SetupEffectTransformParams.RotateNoise3DSpeed offset mismatch");
static_assert(offsetof(SetupEffectTransformParams, WobbyScale) == 0x60, "SetupEffectTransformParams.WobbyScale offset mismatch");
static_assert(offsetof(SetupEffectTransformParams, WobbyCenterOffset) == 0x68, "SetupEffectTransformParams.WobbyCenterOffset offset mismatch");
static_assert(offsetof(SetupEffectTransformParams, SwingAngle) == 0x78, "SetupEffectTransformParams.SwingAngle offset mismatch");
static_assert(offsetof(SetupEffectTransformParams, SwingFrequency) == 0x80, "SetupEffectTransformParams.SwingFrequency offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
