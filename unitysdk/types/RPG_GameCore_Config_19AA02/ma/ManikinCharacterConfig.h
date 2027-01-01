#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureCharacterMouthTalkType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BodySize.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_MANIKINCHARACTERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8ECB30)
#define RPG_GAMECORE_MANIKINCHARACTERCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8EC4D0)

namespace RPG::GameCore {
namespace offsets {
struct ManikinCharacterConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18260u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsHero = 0x10u;
    static constexpr ::std::size_t kField_CharacterBodySize = 0x14u;
    static constexpr ::std::size_t kField_FreeStyleCharacterID = 0x18u;
    static constexpr ::std::size_t kField_FreeStyleCharacterConfigPath = 0x20u;
    static constexpr ::std::size_t kField_TalkEmotionAssetPath = 0x28u;
    static constexpr ::std::size_t kField_AnimEventConfigList = 0x30u;
    static constexpr ::std::size_t kField_PositionsByName = 0x38u;
    static constexpr ::std::size_t kField_EnableIdleShow = 0x40u;
    static constexpr ::std::size_t kField_RotationsByIndex = 0x48u;
    static constexpr ::std::size_t kField_EidolonPosition = 0x50u;
    static constexpr ::std::size_t kField_MouthTalkType = 0x5Cu;
    static constexpr ::std::size_t kField_ResidentEffectKey = 0x60u;
    static constexpr ::std::size_t kField_ResidentPossessionKey = 0x68u;
    static constexpr ::std::size_t kField_CharacterReplaceMaterialConfigPath = 0x70u;
    static constexpr ::std::size_t kField_ReplaceMaterialKeyList = 0x78u;
    static constexpr ::std::size_t kField_ReplaceMaterialVariantKeyList = 0x80u;
    static constexpr ::std::size_t kField_DressVCameraPath = 0x88u;
    static constexpr ::std::size_t kField_DressVCameraBlendID = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8ECB30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8EC4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManikinCharacterConfig_TypeDefinitionIndex = 18260u;
#pragma pack(push, 1)
class ManikinCharacterConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean IsHero; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::BodySize CharacterBodySize; // 0x14
    ::System::String* FreeStyleCharacterID; // 0x18
    ::System::String* FreeStyleCharacterConfigPath; // 0x20
    ::System::String* TalkEmotionAssetPath; // 0x28
    ::Il2CppArray<::System::String*>* AnimEventConfigList; // 0x30
    ::Il2CppDictionary<::System::String*, ::RPG::MVector3>* PositionsByName; // 0x38
    ::System::Boolean EnableIdleShow; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::Il2CppDictionary<::System::UInt32, ::RPG::MVector3>* RotationsByIndex; // 0x48
    ::RPG::MVector3 EidolonPosition; // 0x50
    ::RPG::GameCore::AdventureCharacterMouthTalkType MouthTalkType; // 0x5C
    ::Il2CppArray<::System::String*>* ResidentEffectKey; // 0x60
    ::System::String* ResidentPossessionKey; // 0x68
    ::System::String* CharacterReplaceMaterialConfigPath; // 0x70
    ::Il2CppArray<::System::String*>* ReplaceMaterialKeyList; // 0x78
    ::Il2CppArray<::System::String*>* ReplaceMaterialVariantKeyList; // 0x80
    ::System::String* DressVCameraPath; // 0x88
    ::System::UInt32 DressVCameraBlendID; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8ECB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MANIKINCHARACTERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MANIKINCHARACTERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ManikinCharacterConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8EC4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ManikinCharacterConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MANIKINCHARACTERCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ManikinCharacterConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MANIKINCHARACTERCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManikinCharacterConfig) == 0x98, "ManikinCharacterConfig size mismatch");
static_assert(offsetof(ManikinCharacterConfig, IsHero) == 0x10, "ManikinCharacterConfig.IsHero offset mismatch");
static_assert(offsetof(ManikinCharacterConfig, CharacterBodySize) == 0x14, "ManikinCharacterConfig.CharacterBodySize offset mismatch");
static_assert(offsetof(ManikinCharacterConfig, FreeStyleCharacterID) == 0x18, "ManikinCharacterConfig.FreeStyleCharacterID offset mismatch");
static_assert(offsetof(ManikinCharacterConfig, FreeStyleCharacterConfigPath) == 0x20, "ManikinCharacterConfig.FreeStyleCharacterConfigPath offset mismatch");
static_assert(offsetof(ManikinCharacterConfig, TalkEmotionAssetPath) == 0x28, "ManikinCharacterConfig.TalkEmotionAssetPath offset mismatch");
static_assert(offsetof(ManikinCharacterConfig, AnimEventConfigList) == 0x30, "ManikinCharacterConfig.AnimEventConfigList offset mismatch");
static_assert(offsetof(ManikinCharacterConfig, PositionsByName) == 0x38, "ManikinCharacterConfig.PositionsByName offset mismatch");
static_assert(offsetof(ManikinCharacterConfig, EnableIdleShow) == 0x40, "ManikinCharacterConfig.EnableIdleShow offset mismatch");
static_assert(offsetof(ManikinCharacterConfig, RotationsByIndex) == 0x48, "ManikinCharacterConfig.RotationsByIndex offset mismatch");
static_assert(offsetof(ManikinCharacterConfig, EidolonPosition) == 0x50, "ManikinCharacterConfig.EidolonPosition offset mismatch");
static_assert(offsetof(ManikinCharacterConfig, MouthTalkType) == 0x5C, "ManikinCharacterConfig.MouthTalkType offset mismatch");
static_assert(offsetof(ManikinCharacterConfig, ResidentEffectKey) == 0x60, "ManikinCharacterConfig.ResidentEffectKey offset mismatch");
static_assert(offsetof(ManikinCharacterConfig, ResidentPossessionKey) == 0x68, "ManikinCharacterConfig.ResidentPossessionKey offset mismatch");
static_assert(offsetof(ManikinCharacterConfig, CharacterReplaceMaterialConfigPath) == 0x70, "ManikinCharacterConfig.CharacterReplaceMaterialConfigPath offset mismatch");
static_assert(offsetof(ManikinCharacterConfig, ReplaceMaterialKeyList) == 0x78, "ManikinCharacterConfig.ReplaceMaterialKeyList offset mismatch");
static_assert(offsetof(ManikinCharacterConfig, ReplaceMaterialVariantKeyList) == 0x80, "ManikinCharacterConfig.ReplaceMaterialVariantKeyList offset mismatch");
static_assert(offsetof(ManikinCharacterConfig, DressVCameraPath) == 0x88, "ManikinCharacterConfig.DressVCameraPath offset mismatch");
static_assert(offsetof(ManikinCharacterConfig, DressVCameraBlendID) == 0x90, "ManikinCharacterConfig.DressVCameraBlendID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
