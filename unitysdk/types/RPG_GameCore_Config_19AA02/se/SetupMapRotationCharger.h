#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETUPMAPROTATIONCHARGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB86950)
#define RPG_GAMECORE_SETUPMAPROTATIONCHARGER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB86920)
#define RPG_GAMECORE_SETUPMAPROTATIONCHARGER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB86960)

namespace RPG::GameCore {
namespace offsets {
struct SetupMapRotationCharger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23354u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InteractionTriggerName = 0x18u;
    static constexpr ::std::size_t kField_GainEnergyButtonText = 0x20u;
    static constexpr ::std::size_t kField_FillEnergyButtonText = 0x28u;
    static constexpr ::std::size_t kField_EnergyEffectAttachPoints = 0x30u;
    static constexpr ::std::size_t kField_EnergyPointEffectPath = 0x38u;
    static constexpr ::std::size_t kField_EnergyTrailEffectPath = 0x40u;
    static constexpr ::std::size_t kField_EnergyTrailEffectTransitPoint = 0x48u;
    static constexpr ::std::size_t kField_InteractableEffectAttachPoint = 0x50u;
    static constexpr ::std::size_t kField_FullEffectPath = 0x58u;
    static constexpr ::std::size_t kField_FullEffectAttachPoint = 0x60u;
    static constexpr ::std::size_t kField_DissolveParamName = 0x68u;
    static constexpr ::std::size_t kField_DissolveAnimState = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB86950u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB86920u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB86960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetupMapRotationCharger_TypeDefinitionIndex = 23354u;
#pragma pack(push, 1)
class SetupMapRotationCharger : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* InteractionTriggerName; // 0x18
    ::RPG::GameCore::DynamicString* GainEnergyButtonText; // 0x20
    ::RPG::GameCore::DynamicString* FillEnergyButtonText; // 0x28
    ::RPG::GameCore::DynamicStringList* EnergyEffectAttachPoints; // 0x30
    ::RPG::GameCore::DynamicString* EnergyPointEffectPath; // 0x38
    ::RPG::GameCore::DynamicString* EnergyTrailEffectPath; // 0x40
    ::RPG::GameCore::DynamicString* EnergyTrailEffectTransitPoint; // 0x48
    ::RPG::GameCore::DynamicString* InteractableEffectAttachPoint; // 0x50
    ::RPG::GameCore::DynamicString* FullEffectPath; // 0x58
    ::RPG::GameCore::DynamicString* FullEffectAttachPoint; // 0x60
    ::RPG::GameCore::DynamicString* DissolveParamName; // 0x68
    ::RPG::GameCore::DynamicString* DissolveAnimState; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB86950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETUPMAPROTATIONCHARGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETUPMAPROTATIONCHARGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetupMapRotationCharger**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB86920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetupMapRotationCharger** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETUPMAPROTATIONCHARGER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetupMapRotationCharger**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETUPMAPROTATIONCHARGER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetupMapRotationCharger*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB86960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetupMapRotationCharger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETUPMAPROTATIONCHARGER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetupMapRotationCharger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETUPMAPROTATIONCHARGER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetupMapRotationCharger) == 0x78, "SetupMapRotationCharger size mismatch");
static_assert(offsetof(SetupMapRotationCharger, InteractionTriggerName) == 0x18, "SetupMapRotationCharger.InteractionTriggerName offset mismatch");
static_assert(offsetof(SetupMapRotationCharger, GainEnergyButtonText) == 0x20, "SetupMapRotationCharger.GainEnergyButtonText offset mismatch");
static_assert(offsetof(SetupMapRotationCharger, FillEnergyButtonText) == 0x28, "SetupMapRotationCharger.FillEnergyButtonText offset mismatch");
static_assert(offsetof(SetupMapRotationCharger, EnergyEffectAttachPoints) == 0x30, "SetupMapRotationCharger.EnergyEffectAttachPoints offset mismatch");
static_assert(offsetof(SetupMapRotationCharger, EnergyPointEffectPath) == 0x38, "SetupMapRotationCharger.EnergyPointEffectPath offset mismatch");
static_assert(offsetof(SetupMapRotationCharger, EnergyTrailEffectPath) == 0x40, "SetupMapRotationCharger.EnergyTrailEffectPath offset mismatch");
static_assert(offsetof(SetupMapRotationCharger, EnergyTrailEffectTransitPoint) == 0x48, "SetupMapRotationCharger.EnergyTrailEffectTransitPoint offset mismatch");
static_assert(offsetof(SetupMapRotationCharger, InteractableEffectAttachPoint) == 0x50, "SetupMapRotationCharger.InteractableEffectAttachPoint offset mismatch");
static_assert(offsetof(SetupMapRotationCharger, FullEffectPath) == 0x58, "SetupMapRotationCharger.FullEffectPath offset mismatch");
static_assert(offsetof(SetupMapRotationCharger, FullEffectAttachPoint) == 0x60, "SetupMapRotationCharger.FullEffectAttachPoint offset mismatch");
static_assert(offsetof(SetupMapRotationCharger, DissolveParamName) == 0x68, "SetupMapRotationCharger.DissolveParamName offset mismatch");
static_assert(offsetof(SetupMapRotationCharger, DissolveAnimState) == 0x70, "SetupMapRotationCharger.DissolveAnimState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
