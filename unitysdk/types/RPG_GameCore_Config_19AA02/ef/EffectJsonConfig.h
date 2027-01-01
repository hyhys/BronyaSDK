#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_EFFECTJSONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7031C0)
#define RPG_GAMECORE_EFFECTJSONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F702A40)

namespace RPG::GameCore {
namespace offsets {
struct EffectJsonConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17088u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectPriorityMap = 0x10u;
    static constexpr ::std::size_t kField_EffectHideWhiteList = 0x18u;
    static constexpr ::std::size_t kField_EffectSurfaceTypeMap = 0x20u;
    static constexpr ::std::size_t kField_TesellationCharacterIDList = 0x28u;
    static constexpr ::std::size_t kField_TesellationMonsterUniqueIDList = 0x30u;
    static constexpr ::std::size_t kField_MaterialScaleHugeMonsterIDList = 0x38u;
    static constexpr ::std::size_t kField_MaterialScaleHugeMonsterUniqueIDList = 0x40u;
    static constexpr ::std::size_t kField_CharacterEnhancedStateSuffixList = 0x48u;
    static constexpr ::std::size_t kField_ModifierBehaviorFlagBindEffectMap = 0x50u;
    static constexpr ::std::size_t kField_ModifierBindEffectAttachConfig = 0x58u;
    static constexpr ::std::size_t kField_EffectMutexMap = 0x60u;
    static constexpr ::std::size_t kField_FilterSystemConflictMap = 0x68u;
    static constexpr ::std::size_t kField_ForceSyncLoadEffectList = 0x70u;
    static constexpr ::std::size_t kField_FadeOutMutextMaxCount = 0x78u;
    static constexpr ::std::size_t kField_FieldEffectSoftZOffset = 0x7Cu;
    static constexpr ::std::size_t kField_FieldEffectBudgetConfig = 0x80u;
    static constexpr ::std::size_t kField_FieldEffectAdaptionTemplateConfig = 0x88u;
    static constexpr ::std::size_t kField_HighQualityHitEffectMaxCountPerHit = 0x90u;
    static constexpr ::std::size_t kField_LowQualityHitEffectMaxCountPerHit = 0x94u;
    static constexpr ::std::size_t kField_EnableLodLowStageTypes = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7031C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F702A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EffectJsonConfig_TypeDefinitionIndex = 17088u;
#pragma pack(push, 1)
class EffectJsonConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::String*, ::System::Int32>* EffectPriorityMap; // 0x10
    ::Il2CppArray<::System::String*>* EffectHideWhiteList; // 0x18
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::EffectSurfaceTypeConfig*>* EffectSurfaceTypeMap; // 0x20
    ::Il2CppArray<::System::UInt32>* TesellationCharacterIDList; // 0x28
    ::Il2CppArray<::System::UInt32>* TesellationMonsterUniqueIDList; // 0x30
    ::Il2CppArray<::System::UInt32>* MaterialScaleHugeMonsterIDList; // 0x38
    ::Il2CppArray<::System::UInt32>* MaterialScaleHugeMonsterUniqueIDList; // 0x40
    ::Il2CppArray<::System::String*>* CharacterEnhancedStateSuffixList; // 0x48
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::ModifierBindEffectConfig*>* ModifierBehaviorFlagBindEffectMap; // 0x50
    ::RPG::GameCore::ModifierAttachEffect* ModifierBindEffectAttachConfig; // 0x58
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::EffectMutexConfigData*>* EffectMutexMap; // 0x60
    ::Il2CppDictionary<::RPG::GameCore::PPEffectFilterType, ::RPG::GameCore::FilterSystemConflictTypes*>* FilterSystemConflictMap; // 0x68
    ::Il2CppArray<::System::String*>* ForceSyncLoadEffectList; // 0x70
    ::System::Int32 FadeOutMutextMaxCount; // 0x78
    ::System::Single FieldEffectSoftZOffset; // 0x7C
    ::RPG::GameCore::FieldEffectBudgetConfig* FieldEffectBudgetConfig; // 0x80
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FieldEffectAdaptionConfigList*>* FieldEffectAdaptionTemplateConfig; // 0x88
    ::System::Int32 HighQualityHitEffectMaxCountPerHit; // 0x90
    ::System::Int32 LowQualityHitEffectMaxCountPerHit; // 0x94
    ::Il2CppArray<::RPG::GameCore::StageType>* EnableLodLowStageTypes; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7031C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EFFECTJSONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EFFECTJSONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EffectJsonConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F702A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EffectJsonConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EFFECTJSONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EffectJsonConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EFFECTJSONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EffectJsonConfig) == 0xA0, "EffectJsonConfig size mismatch");
static_assert(offsetof(EffectJsonConfig, EffectPriorityMap) == 0x10, "EffectJsonConfig.EffectPriorityMap offset mismatch");
static_assert(offsetof(EffectJsonConfig, EffectHideWhiteList) == 0x18, "EffectJsonConfig.EffectHideWhiteList offset mismatch");
static_assert(offsetof(EffectJsonConfig, EffectSurfaceTypeMap) == 0x20, "EffectJsonConfig.EffectSurfaceTypeMap offset mismatch");
static_assert(offsetof(EffectJsonConfig, TesellationCharacterIDList) == 0x28, "EffectJsonConfig.TesellationCharacterIDList offset mismatch");
static_assert(offsetof(EffectJsonConfig, TesellationMonsterUniqueIDList) == 0x30, "EffectJsonConfig.TesellationMonsterUniqueIDList offset mismatch");
static_assert(offsetof(EffectJsonConfig, MaterialScaleHugeMonsterIDList) == 0x38, "EffectJsonConfig.MaterialScaleHugeMonsterIDList offset mismatch");
static_assert(offsetof(EffectJsonConfig, MaterialScaleHugeMonsterUniqueIDList) == 0x40, "EffectJsonConfig.MaterialScaleHugeMonsterUniqueIDList offset mismatch");
static_assert(offsetof(EffectJsonConfig, CharacterEnhancedStateSuffixList) == 0x48, "EffectJsonConfig.CharacterEnhancedStateSuffixList offset mismatch");
static_assert(offsetof(EffectJsonConfig, ModifierBehaviorFlagBindEffectMap) == 0x50, "EffectJsonConfig.ModifierBehaviorFlagBindEffectMap offset mismatch");
static_assert(offsetof(EffectJsonConfig, ModifierBindEffectAttachConfig) == 0x58, "EffectJsonConfig.ModifierBindEffectAttachConfig offset mismatch");
static_assert(offsetof(EffectJsonConfig, EffectMutexMap) == 0x60, "EffectJsonConfig.EffectMutexMap offset mismatch");
static_assert(offsetof(EffectJsonConfig, FilterSystemConflictMap) == 0x68, "EffectJsonConfig.FilterSystemConflictMap offset mismatch");
static_assert(offsetof(EffectJsonConfig, ForceSyncLoadEffectList) == 0x70, "EffectJsonConfig.ForceSyncLoadEffectList offset mismatch");
static_assert(offsetof(EffectJsonConfig, FadeOutMutextMaxCount) == 0x78, "EffectJsonConfig.FadeOutMutextMaxCount offset mismatch");
static_assert(offsetof(EffectJsonConfig, FieldEffectSoftZOffset) == 0x7C, "EffectJsonConfig.FieldEffectSoftZOffset offset mismatch");
static_assert(offsetof(EffectJsonConfig, FieldEffectBudgetConfig) == 0x80, "EffectJsonConfig.FieldEffectBudgetConfig offset mismatch");
static_assert(offsetof(EffectJsonConfig, FieldEffectAdaptionTemplateConfig) == 0x88, "EffectJsonConfig.FieldEffectAdaptionTemplateConfig offset mismatch");
static_assert(offsetof(EffectJsonConfig, HighQualityHitEffectMaxCountPerHit) == 0x90, "EffectJsonConfig.HighQualityHitEffectMaxCountPerHit offset mismatch");
static_assert(offsetof(EffectJsonConfig, LowQualityHitEffectMaxCountPerHit) == 0x94, "EffectJsonConfig.LowQualityHitEffectMaxCountPerHit offset mismatch");
static_assert(offsetof(EffectJsonConfig, EnableLodLowStageTypes) == 0x98, "EffectJsonConfig.EnableLodLowStageTypes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
