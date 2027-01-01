#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropLodTemplateName.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_PROPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA37500)
#define RPG_GAMECORE_PROPCONFIG_KLJJFMKJOFE_OFFSET UNITYSDK_OFFSET(0x1FA36820)
#define RPG_GAMECORE_PROPCONFIG_HMDJDJIDNGB_OFFSET UNITYSDK_OFFSET(0x1FA36840)
#define RPG_GAMECORE_PROPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA36AF0)

namespace RPG::GameCore {
namespace offsets {
struct PropConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16003u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterAnimEventConfigList = 0x10u;
    static constexpr ::std::size_t kField_States = 0x18u;
    static constexpr ::std::size_t kField_ResidentEffects = 0x20u;
    static constexpr ::std::size_t kField_AdvResidentEffects = 0x28u;
    static constexpr ::std::size_t kField_OnDestruction = 0x30u;
    static constexpr ::std::size_t kField_SyncEffectOnDestruction = 0x38u;
    static constexpr ::std::size_t kField_AnimEventConfigList = 0x40u;
    static constexpr ::std::size_t kField_TriggerHintRadius = 0x48u;
    static constexpr ::std::size_t kField_HintEffectPath = 0x50u;
    static constexpr ::std::size_t kField_HintEffectAttachPoint = 0x58u;
    static constexpr ::std::size_t kField_HintEffectScale = 0x60u;
    static constexpr ::std::size_t kField_DisableAnimEventLayers = 0x68u;
    static constexpr ::std::size_t kField_TryUseSimpleAnimEvents = 0x70u;
    static constexpr ::std::size_t kField_AnimatorStateEvents = 0x78u;
    static constexpr ::std::size_t kField_AnimatorStateGroupEvents = 0x80u;
    static constexpr ::std::size_t kField_SoundConfig = 0x88u;
    static constexpr ::std::size_t kField_LodTemplate = 0x90u;
    static constexpr ::std::size_t kField_TickLodMaxDistance = 0x94u;
    static constexpr ::std::size_t kField_TickLodTemplateName = 0x98u;
    static constexpr ::std::size_t kField_DefaultLevelGraphPath = 0xA0u;
    static constexpr ::std::size_t kField_BillboardIconMaxDistance = 0xA8u;
    static constexpr ::std::size_t kField_BubbleMaxDistance = 0xACu;
    static constexpr ::std::size_t kField_ConfigEntityPath = 0xB0u;
    static constexpr ::std::size_t kField_Tag = 0xB8u;
    static constexpr ::std::size_t kField_EntityClientEvents = 0xC0u;
    static constexpr ::std::size_t kField_PropButtonConfigs = 0xC8u;
    static constexpr ::std::size_t kField_TriggerValidGuest = 0xD0u;
    static constexpr ::std::size_t kField_CenterOffset = 0xD8u;
    static constexpr ::std::size_t kField_TagContainer = 0xE8u;
    static constexpr ::std::size_t kField_TagComponents = 0xF0u;
    static constexpr ::std::size_t kField_ReplaceMaterialKey = 0xF8u;
    static constexpr ::std::size_t kField_AdvEffectList = 0x100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA37500u;
    static constexpr ::std::uintptr_t kRva_KLJJFMKJOFE = 0x1FA36820u;
    static constexpr ::std::uintptr_t kRva_HMDJDJIDNGB = 0x1FA36840u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA36AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropConfig_TypeDefinitionIndex = 16003u;
#pragma pack(push, 1)
class PropConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppList<::RPG::GameCore::CharacterAnimEventConfig*>* CharacterAnimEventConfigList; // 0x10
    ::Il2CppArray<::RPG::GameCore::PropStateConfig*>* States; // 0x18
    ::Il2CppArray<::RPG::GameCore::TriggerEffect*>* ResidentEffects; // 0x20
    ::RPG::GameCore::AdvTriggerEffectList* AdvResidentEffects; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnDestruction; // 0x30
    ::System::Boolean SyncEffectOnDestruction; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::Il2CppArray<::System::String*>* AnimEventConfigList; // 0x40
    ::System::Single TriggerHintRadius; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::System::String* HintEffectPath; // 0x50
    ::System::String* HintEffectAttachPoint; // 0x58
    ::System::Single HintEffectScale; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::Il2CppArray<::System::String*>* DisableAnimEventLayers; // 0x68
    ::System::Boolean TryUseSimpleAnimEvents; // 0x70
    ::std::uint8_t _pad_0x71[0x7];
    ::Il2CppArray<::RPG::GameCore::SingleAnimEventConfig*>* AnimatorStateEvents; // 0x78
    ::Il2CppArray<::RPG::GameCore::AnimGroupEventConfig*>* AnimatorStateGroupEvents; // 0x80
    ::RPG::GameCore::PropSoundConfig* SoundConfig; // 0x88
    ::RPG::GameCore::PropLodTemplateName LodTemplate; // 0x90
    ::System::Single TickLodMaxDistance; // 0x94
    ::System::String* TickLodTemplateName; // 0x98
    ::System::String* DefaultLevelGraphPath; // 0xA0
    ::System::Single BillboardIconMaxDistance; // 0xA8
    ::System::Single BubbleMaxDistance; // 0xAC
    ::System::String* ConfigEntityPath; // 0xB0
    ::Il2CppArray<::RPG::GameCore::EntityTag>* Tag; // 0xB8
    ::Il2CppArray<::System::String*>* EntityClientEvents; // 0xC0
    ::Il2CppArray<::RPG::GameCore::PropButtonConfig*>* PropButtonConfigs; // 0xC8
    ::RPG::GameCore::TriggerValidGuestConfig* TriggerValidGuest; // 0xD0
    ::RPG::MVector3 CenterOffset; // 0xD8
    ::std::uint8_t _pad_0xE4[0x4];
    ::RPG::GameCore::HoyoTagContainer* TagContainer; // 0xE8
    ::RPG::GameCore::PropTagComponentCollection* TagComponents; // 0xF0
    ::System::String* ReplaceMaterialKey; // 0xF8
    ::Il2CppArray<::RPG::GameCore::AdvEffectConfig*>* AdvEffectList; // 0x100
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA37500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLJJFMKJOFE = ::System::Boolean (*)(::RPG::GameCore::AnimGroupEventConfig*, const ::MethodInfo*);
    struct Hook_KLJJFMKJOFE { static constexpr ::std::uintptr_t rva = 0x1FA36820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLJJFMKJOFE"; using Fn = Fn_KLJJFMKJOFE; };
    static ::System::Boolean KLJJFMKJOFE(::RPG::GameCore::AnimGroupEventConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCONFIG_KLJJFMKJOFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::AnimGroupEventConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCONFIG_KLJJFMKJOFE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HMDJDJIDNGB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HMDJDJIDNGB { static constexpr ::std::uintptr_t rva = 0x1FA36840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMDJDJIDNGB"; using Fn = Fn_HMDJDJIDNGB; };
    ::System::Boolean HMDJDJIDNGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCONFIG_HMDJDJIDNGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCONFIG_HMDJDJIDNGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA36AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropConfig) == 0x108, "PropConfig size mismatch");
static_assert(offsetof(PropConfig, CharacterAnimEventConfigList) == 0x10, "PropConfig.CharacterAnimEventConfigList offset mismatch");
static_assert(offsetof(PropConfig, States) == 0x18, "PropConfig.States offset mismatch");
static_assert(offsetof(PropConfig, ResidentEffects) == 0x20, "PropConfig.ResidentEffects offset mismatch");
static_assert(offsetof(PropConfig, AdvResidentEffects) == 0x28, "PropConfig.AdvResidentEffects offset mismatch");
static_assert(offsetof(PropConfig, OnDestruction) == 0x30, "PropConfig.OnDestruction offset mismatch");
static_assert(offsetof(PropConfig, SyncEffectOnDestruction) == 0x38, "PropConfig.SyncEffectOnDestruction offset mismatch");
static_assert(offsetof(PropConfig, AnimEventConfigList) == 0x40, "PropConfig.AnimEventConfigList offset mismatch");
static_assert(offsetof(PropConfig, TriggerHintRadius) == 0x48, "PropConfig.TriggerHintRadius offset mismatch");
static_assert(offsetof(PropConfig, HintEffectPath) == 0x50, "PropConfig.HintEffectPath offset mismatch");
static_assert(offsetof(PropConfig, HintEffectAttachPoint) == 0x58, "PropConfig.HintEffectAttachPoint offset mismatch");
static_assert(offsetof(PropConfig, HintEffectScale) == 0x60, "PropConfig.HintEffectScale offset mismatch");
static_assert(offsetof(PropConfig, DisableAnimEventLayers) == 0x68, "PropConfig.DisableAnimEventLayers offset mismatch");
static_assert(offsetof(PropConfig, TryUseSimpleAnimEvents) == 0x70, "PropConfig.TryUseSimpleAnimEvents offset mismatch");
static_assert(offsetof(PropConfig, AnimatorStateEvents) == 0x78, "PropConfig.AnimatorStateEvents offset mismatch");
static_assert(offsetof(PropConfig, AnimatorStateGroupEvents) == 0x80, "PropConfig.AnimatorStateGroupEvents offset mismatch");
static_assert(offsetof(PropConfig, SoundConfig) == 0x88, "PropConfig.SoundConfig offset mismatch");
static_assert(offsetof(PropConfig, LodTemplate) == 0x90, "PropConfig.LodTemplate offset mismatch");
static_assert(offsetof(PropConfig, TickLodMaxDistance) == 0x94, "PropConfig.TickLodMaxDistance offset mismatch");
static_assert(offsetof(PropConfig, TickLodTemplateName) == 0x98, "PropConfig.TickLodTemplateName offset mismatch");
static_assert(offsetof(PropConfig, DefaultLevelGraphPath) == 0xA0, "PropConfig.DefaultLevelGraphPath offset mismatch");
static_assert(offsetof(PropConfig, BillboardIconMaxDistance) == 0xA8, "PropConfig.BillboardIconMaxDistance offset mismatch");
static_assert(offsetof(PropConfig, BubbleMaxDistance) == 0xAC, "PropConfig.BubbleMaxDistance offset mismatch");
static_assert(offsetof(PropConfig, ConfigEntityPath) == 0xB0, "PropConfig.ConfigEntityPath offset mismatch");
static_assert(offsetof(PropConfig, Tag) == 0xB8, "PropConfig.Tag offset mismatch");
static_assert(offsetof(PropConfig, EntityClientEvents) == 0xC0, "PropConfig.EntityClientEvents offset mismatch");
static_assert(offsetof(PropConfig, PropButtonConfigs) == 0xC8, "PropConfig.PropButtonConfigs offset mismatch");
static_assert(offsetof(PropConfig, TriggerValidGuest) == 0xD0, "PropConfig.TriggerValidGuest offset mismatch");
static_assert(offsetof(PropConfig, CenterOffset) == 0xD8, "PropConfig.CenterOffset offset mismatch");
static_assert(offsetof(PropConfig, TagContainer) == 0xE8, "PropConfig.TagContainer offset mismatch");
static_assert(offsetof(PropConfig, TagComponents) == 0xF0, "PropConfig.TagComponents offset mismatch");
static_assert(offsetof(PropConfig, ReplaceMaterialKey) == 0xF8, "PropConfig.ReplaceMaterialKey offset mismatch");
static_assert(offsetof(PropConfig, AdvEffectList) == 0x100, "PropConfig.AdvEffectList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
