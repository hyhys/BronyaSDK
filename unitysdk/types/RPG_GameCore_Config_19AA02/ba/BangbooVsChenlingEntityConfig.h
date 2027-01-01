#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingTag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGENTITYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FC5E0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGENTITYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FC010)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingEntityConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17371u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Width = 0x10u;
    static constexpr ::std::size_t kField_Height = 0x14u;
    static constexpr ::std::size_t kField_Tag = 0x18u;
    static constexpr ::std::size_t kField_PrefabPath = 0x20u;
    static constexpr ::std::size_t kField_PreviewDisplays = 0x28u;
    static constexpr ::std::size_t kField_PresentationOverrides = 0x30u;
    static constexpr ::std::size_t kField_Attributes = 0x38u;
    static constexpr ::std::size_t kField_Abilities = 0x40u;
    static constexpr ::std::size_t kField_Scale = 0x48u;
    static constexpr ::std::size_t kField_TargetableWidthScale = 0x4Cu;
    static constexpr ::std::size_t kField_DisableHitScalePulse = 0x50u;
    static constexpr ::std::size_t kField_DisableKnockFly = 0x51u;
    static constexpr ::std::size_t kField_DisableLifecycleFade = 0x52u;
    static constexpr ::std::size_t kField_SpawnAudioEvents = 0x58u;
    static constexpr ::std::size_t kField_Emotions = 0x60u;
    static constexpr ::std::size_t kField_BehaviorInterval = 0x68u;
    static constexpr ::std::size_t kField_PrefabVariants = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4FC5E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4FC010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingEntityConfig_TypeDefinitionIndex = 17371u;
#pragma pack(push, 1)
class BangbooVsChenlingEntityConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 Width; // 0x10
    ::System::UInt32 Height; // 0x14
    ::RPG::GameCore::BangbooVsChenlingTag Tag; // 0x18
    ::std::uint8_t _pad_0x1A[0x6];
    ::System::String* PrefabPath; // 0x20
    ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingRangeConfig*>* PreviewDisplays; // 0x28
    ::RPG::GameCore::BangbooVsChenlingEntityPresentationOverrideConfig* PresentationOverrides; // 0x30
    ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingAttributeConfig*>* Attributes; // 0x38
    ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingAbilityConfig*>* Abilities; // 0x40
    ::System::Single Scale; // 0x48
    ::System::Single TargetableWidthScale; // 0x4C
    ::System::Boolean DisableHitScalePulse; // 0x50
    ::System::Boolean DisableKnockFly; // 0x51
    ::System::Boolean DisableLifecycleFade; // 0x52
    ::std::uint8_t _pad_0x53[0x5];
    ::Il2CppArray<::System::String*>* SpawnAudioEvents; // 0x58
    ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingEmotionConfig*>* Emotions; // 0x60
    ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* BehaviorInterval; // 0x68
    ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingPrefabVariantConfig*>* PrefabVariants; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4FC5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGENTITYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGENTITYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingEntityConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4FC010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGENTITYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingEntityConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGENTITYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingEntityConfig) == 0x78, "BangbooVsChenlingEntityConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingEntityConfig, Width) == 0x10, "BangbooVsChenlingEntityConfig.Width offset mismatch");
static_assert(offsetof(BangbooVsChenlingEntityConfig, Height) == 0x14, "BangbooVsChenlingEntityConfig.Height offset mismatch");
static_assert(offsetof(BangbooVsChenlingEntityConfig, Tag) == 0x18, "BangbooVsChenlingEntityConfig.Tag offset mismatch");
static_assert(offsetof(BangbooVsChenlingEntityConfig, PrefabPath) == 0x20, "BangbooVsChenlingEntityConfig.PrefabPath offset mismatch");
static_assert(offsetof(BangbooVsChenlingEntityConfig, PreviewDisplays) == 0x28, "BangbooVsChenlingEntityConfig.PreviewDisplays offset mismatch");
static_assert(offsetof(BangbooVsChenlingEntityConfig, PresentationOverrides) == 0x30, "BangbooVsChenlingEntityConfig.PresentationOverrides offset mismatch");
static_assert(offsetof(BangbooVsChenlingEntityConfig, Attributes) == 0x38, "BangbooVsChenlingEntityConfig.Attributes offset mismatch");
static_assert(offsetof(BangbooVsChenlingEntityConfig, Abilities) == 0x40, "BangbooVsChenlingEntityConfig.Abilities offset mismatch");
static_assert(offsetof(BangbooVsChenlingEntityConfig, Scale) == 0x48, "BangbooVsChenlingEntityConfig.Scale offset mismatch");
static_assert(offsetof(BangbooVsChenlingEntityConfig, TargetableWidthScale) == 0x4C, "BangbooVsChenlingEntityConfig.TargetableWidthScale offset mismatch");
static_assert(offsetof(BangbooVsChenlingEntityConfig, DisableHitScalePulse) == 0x50, "BangbooVsChenlingEntityConfig.DisableHitScalePulse offset mismatch");
static_assert(offsetof(BangbooVsChenlingEntityConfig, DisableKnockFly) == 0x51, "BangbooVsChenlingEntityConfig.DisableKnockFly offset mismatch");
static_assert(offsetof(BangbooVsChenlingEntityConfig, DisableLifecycleFade) == 0x52, "BangbooVsChenlingEntityConfig.DisableLifecycleFade offset mismatch");
static_assert(offsetof(BangbooVsChenlingEntityConfig, SpawnAudioEvents) == 0x58, "BangbooVsChenlingEntityConfig.SpawnAudioEvents offset mismatch");
static_assert(offsetof(BangbooVsChenlingEntityConfig, Emotions) == 0x60, "BangbooVsChenlingEntityConfig.Emotions offset mismatch");
static_assert(offsetof(BangbooVsChenlingEntityConfig, BehaviorInterval) == 0x68, "BangbooVsChenlingEntityConfig.BehaviorInterval offset mismatch");
static_assert(offsetof(BangbooVsChenlingEntityConfig, PrefabVariants) == 0x70, "BangbooVsChenlingEntityConfig.PrefabVariants offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
