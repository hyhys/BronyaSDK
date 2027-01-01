#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierCasterType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierStackingFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ADDMODIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4345A0)
#define RPG_GAMECORE_ADDMODIFIER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4344C0)
#define RPG_GAMECORE_ADDMODIFIER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F434660)

namespace RPG::GameCore {
namespace offsets {
struct AddModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24144u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AliveOnly = 0x20u;
    static constexpr ::std::size_t kField_ModifierName = 0x28u;
    static constexpr ::std::size_t kField_ReferenceModifierName = 0x30u;
    static constexpr ::std::size_t kField_LifeStepImmediately = 0x38u;
    static constexpr ::std::size_t kField_StackingFlag = 0x3Cu;
    static constexpr ::std::size_t kField_Chance = 0x40u;
    static constexpr ::std::size_t kField_MaxTargetCount = 0x48u;
    static constexpr ::std::size_t kField_LifeTime = 0x50u;
    static constexpr ::std::size_t kField_Count = 0x58u;
    static constexpr ::std::size_t kField_MaxLayer = 0x60u;
    static constexpr ::std::size_t kField_LayerAddWhenStack = 0x68u;
    static constexpr ::std::size_t kField_DynamicValues = 0x70u;
    static constexpr ::std::size_t kField_DynamicStrings = 0x78u;
    static constexpr ::std::size_t kField_InheritCaster = 0x80u;
    static constexpr ::std::size_t kField_IsShowUIMessageFromModel = 0x84u;
    static constexpr ::std::size_t kField_IsShowUIMessageOnUpdate = 0x85u;
    static constexpr ::std::size_t kField_ShowUIMessageDelayTime = 0x88u;
    static constexpr ::std::size_t kField_ShowUIMessageInternalTime = 0x8Cu;
    static constexpr ::std::size_t kField_ShowUIMessageCanMerge = 0x90u;
    static constexpr ::std::size_t kField_CustomUIModelAttachPointName = 0x98u;
    static constexpr ::std::size_t kField_CustomOffset = 0xA0u;
    static constexpr ::std::size_t kField_ForceVisible = 0xACu;
    static constexpr ::std::size_t kField_UseFixedPosition = 0xADu;
    static constexpr ::std::size_t kField_ScreenSpaceFloatMsg = 0xAEu;
    static constexpr ::std::size_t kField_RefreshBuffUIDelayTime = 0xB0u;
    static constexpr ::std::size_t kField_InheritIconPosFromModifier = 0xB8u;
    static constexpr ::std::size_t kField_IsSilenceAddAndStack = 0xC0u;
    static constexpr ::std::size_t kField_AsSubModifier = 0xC1u;
    static constexpr ::std::size_t kField_SuccessTaskList = 0xC8u;
    static constexpr ::std::size_t kField_FailTaskList = 0xD0u;
    static constexpr ::std::size_t kField_ResistedTaskList = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4345A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4344C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F434660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AddModifier_TypeDefinitionIndex = 24144u;
#pragma pack(push, 1)
class AddModifier : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean AliveOnly; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::GameCore::DynamicString* ModifierName; // 0x28
    ::System::String* ReferenceModifierName; // 0x30
    ::System::Boolean LifeStepImmediately; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::RPG::GameCore::ModifierStackingFlag StackingFlag; // 0x3C
    ::RPG::GameCore::DynamicFloat* Chance; // 0x40
    ::RPG::GameCore::DynamicFloat* MaxTargetCount; // 0x48
    ::RPG::GameCore::DynamicFloat* LifeTime; // 0x50
    ::RPG::GameCore::DynamicFloat* Count; // 0x58
    ::RPG::GameCore::DynamicFloat* MaxLayer; // 0x60
    ::RPG::GameCore::DynamicFloat* LayerAddWhenStack; // 0x68
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>* DynamicValues; // 0x70
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicString*>* DynamicStrings; // 0x78
    ::RPG::GameCore::ModifierCasterType InheritCaster; // 0x80
    ::System::Boolean IsShowUIMessageFromModel; // 0x84
    ::System::Boolean IsShowUIMessageOnUpdate; // 0x85
    ::std::uint8_t _pad_0x86[0x2];
    ::System::Single ShowUIMessageDelayTime; // 0x88
    ::System::Single ShowUIMessageInternalTime; // 0x8C
    ::System::Boolean ShowUIMessageCanMerge; // 0x90
    ::std::uint8_t _pad_0x91[0x7];
    ::System::String* CustomUIModelAttachPointName; // 0x98
    ::RPG::MVector3 CustomOffset; // 0xA0
    ::System::Boolean ForceVisible; // 0xAC
    ::System::Boolean UseFixedPosition; // 0xAD
    ::System::Boolean ScreenSpaceFloatMsg; // 0xAE
    ::std::uint8_t _pad_0xAF[0x1];
    ::System::Single RefreshBuffUIDelayTime; // 0xB0
    ::std::uint8_t _pad_0xB4[0x4];
    ::System::String* InheritIconPosFromModifier; // 0xB8
    ::System::Boolean IsSilenceAddAndStack; // 0xC0
    ::System::Boolean AsSubModifier; // 0xC1
    ::std::uint8_t _pad_0xC2[0x6];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* SuccessTaskList; // 0xC8
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* FailTaskList; // 0xD0
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* ResistedTaskList; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4345A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDMODIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDMODIFIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddModifier**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4344C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddModifier** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDMODIFIER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddModifier**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDMODIFIER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddModifier*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F434660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddModifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDMODIFIER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDMODIFIER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AddModifier) == 0xE0, "AddModifier size mismatch");
static_assert(offsetof(AddModifier, TargetType) == 0x18, "AddModifier.TargetType offset mismatch");
static_assert(offsetof(AddModifier, AliveOnly) == 0x20, "AddModifier.AliveOnly offset mismatch");
static_assert(offsetof(AddModifier, ModifierName) == 0x28, "AddModifier.ModifierName offset mismatch");
static_assert(offsetof(AddModifier, ReferenceModifierName) == 0x30, "AddModifier.ReferenceModifierName offset mismatch");
static_assert(offsetof(AddModifier, LifeStepImmediately) == 0x38, "AddModifier.LifeStepImmediately offset mismatch");
static_assert(offsetof(AddModifier, StackingFlag) == 0x3C, "AddModifier.StackingFlag offset mismatch");
static_assert(offsetof(AddModifier, Chance) == 0x40, "AddModifier.Chance offset mismatch");
static_assert(offsetof(AddModifier, MaxTargetCount) == 0x48, "AddModifier.MaxTargetCount offset mismatch");
static_assert(offsetof(AddModifier, LifeTime) == 0x50, "AddModifier.LifeTime offset mismatch");
static_assert(offsetof(AddModifier, Count) == 0x58, "AddModifier.Count offset mismatch");
static_assert(offsetof(AddModifier, MaxLayer) == 0x60, "AddModifier.MaxLayer offset mismatch");
static_assert(offsetof(AddModifier, LayerAddWhenStack) == 0x68, "AddModifier.LayerAddWhenStack offset mismatch");
static_assert(offsetof(AddModifier, DynamicValues) == 0x70, "AddModifier.DynamicValues offset mismatch");
static_assert(offsetof(AddModifier, DynamicStrings) == 0x78, "AddModifier.DynamicStrings offset mismatch");
static_assert(offsetof(AddModifier, InheritCaster) == 0x80, "AddModifier.InheritCaster offset mismatch");
static_assert(offsetof(AddModifier, IsShowUIMessageFromModel) == 0x84, "AddModifier.IsShowUIMessageFromModel offset mismatch");
static_assert(offsetof(AddModifier, IsShowUIMessageOnUpdate) == 0x85, "AddModifier.IsShowUIMessageOnUpdate offset mismatch");
static_assert(offsetof(AddModifier, ShowUIMessageDelayTime) == 0x88, "AddModifier.ShowUIMessageDelayTime offset mismatch");
static_assert(offsetof(AddModifier, ShowUIMessageInternalTime) == 0x8C, "AddModifier.ShowUIMessageInternalTime offset mismatch");
static_assert(offsetof(AddModifier, ShowUIMessageCanMerge) == 0x90, "AddModifier.ShowUIMessageCanMerge offset mismatch");
static_assert(offsetof(AddModifier, CustomUIModelAttachPointName) == 0x98, "AddModifier.CustomUIModelAttachPointName offset mismatch");
static_assert(offsetof(AddModifier, CustomOffset) == 0xA0, "AddModifier.CustomOffset offset mismatch");
static_assert(offsetof(AddModifier, ForceVisible) == 0xAC, "AddModifier.ForceVisible offset mismatch");
static_assert(offsetof(AddModifier, UseFixedPosition) == 0xAD, "AddModifier.UseFixedPosition offset mismatch");
static_assert(offsetof(AddModifier, ScreenSpaceFloatMsg) == 0xAE, "AddModifier.ScreenSpaceFloatMsg offset mismatch");
static_assert(offsetof(AddModifier, RefreshBuffUIDelayTime) == 0xB0, "AddModifier.RefreshBuffUIDelayTime offset mismatch");
static_assert(offsetof(AddModifier, InheritIconPosFromModifier) == 0xB8, "AddModifier.InheritIconPosFromModifier offset mismatch");
static_assert(offsetof(AddModifier, IsSilenceAddAndStack) == 0xC0, "AddModifier.IsSilenceAddAndStack offset mismatch");
static_assert(offsetof(AddModifier, AsSubModifier) == 0xC1, "AddModifier.AsSubModifier offset mismatch");
static_assert(offsetof(AddModifier, SuccessTaskList) == 0xC8, "AddModifier.SuccessTaskList offset mismatch");
static_assert(offsetof(AddModifier, FailTaskList) == 0xD0, "AddModifier.FailTaskList offset mismatch");
static_assert(offsetof(AddModifier, ResistedTaskList) == 0xD8, "AddModifier.ResistedTaskList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
