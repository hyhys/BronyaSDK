#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarSkinType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PersonalizeShowType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_AVATARSKINROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4EB790)
#define RPG_GAMECORE_AVATARSKINROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4EA8D0)

namespace RPG::GameCore {
namespace offsets {
struct AvatarSkinRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13250u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarSideIconPath = 0x10u;
    static constexpr ::std::size_t kField_ActionAvatarHeadIconPath = 0x18u;
    static constexpr ::std::size_t kField_UIAvatarModelPath = 0x20u;
    static constexpr ::std::size_t kField_DefaultAvatarModelPath = 0x28u;
    static constexpr ::std::size_t kField_AvatarCutinBgImgPath = 0x30u;
    static constexpr ::std::size_t kField_AvatarCutinImgPath = 0x38u;
    static constexpr ::std::size_t kField_AdventureDefaultAvatarHeadIconPath = 0x40u;
    static constexpr ::std::size_t kField_DressIconPath = 0x48u;
    static constexpr ::std::size_t kField_ShopBgPath = 0x50u;
    static constexpr ::std::size_t kField_AudioEventTag = 0x58u;
    static constexpr ::std::size_t kField_AvatarCutinFrontImgPath = 0x60u;
    static constexpr ::std::size_t kField_DefaultAvatarHeadIconPath = 0x68u;
    static constexpr ::std::size_t kField_PlayerPrefabPath = 0x70u;
    static constexpr ::std::size_t kField_WaitingAvatarHeadIconPath = 0x78u;
    static constexpr ::std::size_t kField_SkinConfigPath = 0x80u;
    static constexpr ::std::size_t kField_AvatarMiniIconPath = 0x88u;
    static constexpr ::std::size_t kField_FreeStyleCharacterID = 0x90u;
    static constexpr ::std::size_t kField_UltraSkillCutInPrefabPath = 0x98u;
    static constexpr ::std::size_t kField_SideAvatarHeadIconPath = 0xA0u;
    static constexpr ::std::size_t kField_AdventureCharacterConfigOverrideJsonPath = 0xA8u;
    static constexpr ::std::size_t kField_GachaResultImgPath = 0xB0u;
    static constexpr ::std::size_t kField_VideoID = 0xB8u;
    static constexpr ::std::size_t kField_ShowType = 0xBCu;
    static constexpr ::std::size_t kField_AvatarID = 0xC0u;
    static constexpr ::std::size_t kField_Type = 0xC4u;
    static constexpr ::std::size_t kField_AvatarSkinSynopsis = 0xC8u;
    static constexpr ::std::size_t kField_PanelID = 0xD8u;
    static constexpr ::std::size_t kField_ID = 0xDCu;
    static constexpr ::std::size_t kField_IntroDataID = 0xE0u;
    static constexpr ::std::size_t kField_ActivitySkinName = 0xE8u;
    static constexpr ::std::size_t kField_PlayerCardID = 0xF8u;
    static constexpr ::std::size_t kField_ShowParam = 0xFCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4EB790u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4EA8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarSkinRow_TypeDefinitionIndex = 13250u;
#pragma pack(push, 1)
class AvatarSkinRow : public ::Il2CppObject {
public:
    ::System::String* AvatarSideIconPath; // 0x10
    ::System::String* ActionAvatarHeadIconPath; // 0x18
    ::System::String* UIAvatarModelPath; // 0x20
    ::System::String* DefaultAvatarModelPath; // 0x28
    ::System::String* AvatarCutinBgImgPath; // 0x30
    ::System::String* AvatarCutinImgPath; // 0x38
    ::System::String* AdventureDefaultAvatarHeadIconPath; // 0x40
    ::System::String* DressIconPath; // 0x48
    ::System::String* ShopBgPath; // 0x50
    ::System::String* AudioEventTag; // 0x58
    ::System::String* AvatarCutinFrontImgPath; // 0x60
    ::System::String* DefaultAvatarHeadIconPath; // 0x68
    ::System::String* PlayerPrefabPath; // 0x70
    ::System::String* WaitingAvatarHeadIconPath; // 0x78
    ::System::String* SkinConfigPath; // 0x80
    ::System::String* AvatarMiniIconPath; // 0x88
    ::System::String* FreeStyleCharacterID; // 0x90
    ::System::String* UltraSkillCutInPrefabPath; // 0x98
    ::System::String* SideAvatarHeadIconPath; // 0xA0
    ::System::String* AdventureCharacterConfigOverrideJsonPath; // 0xA8
    ::System::String* GachaResultImgPath; // 0xB0
    ::System::UInt32 VideoID; // 0xB8
    ::RPG::GameCore::PersonalizeShowType ShowType; // 0xBC
    ::System::UInt32 AvatarID; // 0xC0
    ::RPG::GameCore::AvatarSkinType Type; // 0xC4
    ::RPG::Client::TextID AvatarSkinSynopsis; // 0xC8
    ::System::UInt32 PanelID; // 0xD8
    ::System::UInt32 ID; // 0xDC
    ::System::UInt32 IntroDataID; // 0xE0
    ::std::uint8_t _pad_0xE4[0x4];
    ::RPG::Client::TextID ActivitySkinName; // 0xE8
    ::System::UInt32 PlayerCardID; // 0xF8
    ::System::UInt32 ShowParam; // 0xFC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4EB790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKINROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKINROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarSkinRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4EA8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarSkinRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKINROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarSkinRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKINROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarSkinRow) == 0x100, "AvatarSkinRow size mismatch");
static_assert(offsetof(AvatarSkinRow, AvatarSideIconPath) == 0x10, "AvatarSkinRow.AvatarSideIconPath offset mismatch");
static_assert(offsetof(AvatarSkinRow, ActionAvatarHeadIconPath) == 0x18, "AvatarSkinRow.ActionAvatarHeadIconPath offset mismatch");
static_assert(offsetof(AvatarSkinRow, UIAvatarModelPath) == 0x20, "AvatarSkinRow.UIAvatarModelPath offset mismatch");
static_assert(offsetof(AvatarSkinRow, DefaultAvatarModelPath) == 0x28, "AvatarSkinRow.DefaultAvatarModelPath offset mismatch");
static_assert(offsetof(AvatarSkinRow, AvatarCutinBgImgPath) == 0x30, "AvatarSkinRow.AvatarCutinBgImgPath offset mismatch");
static_assert(offsetof(AvatarSkinRow, AvatarCutinImgPath) == 0x38, "AvatarSkinRow.AvatarCutinImgPath offset mismatch");
static_assert(offsetof(AvatarSkinRow, AdventureDefaultAvatarHeadIconPath) == 0x40, "AvatarSkinRow.AdventureDefaultAvatarHeadIconPath offset mismatch");
static_assert(offsetof(AvatarSkinRow, DressIconPath) == 0x48, "AvatarSkinRow.DressIconPath offset mismatch");
static_assert(offsetof(AvatarSkinRow, ShopBgPath) == 0x50, "AvatarSkinRow.ShopBgPath offset mismatch");
static_assert(offsetof(AvatarSkinRow, AudioEventTag) == 0x58, "AvatarSkinRow.AudioEventTag offset mismatch");
static_assert(offsetof(AvatarSkinRow, AvatarCutinFrontImgPath) == 0x60, "AvatarSkinRow.AvatarCutinFrontImgPath offset mismatch");
static_assert(offsetof(AvatarSkinRow, DefaultAvatarHeadIconPath) == 0x68, "AvatarSkinRow.DefaultAvatarHeadIconPath offset mismatch");
static_assert(offsetof(AvatarSkinRow, PlayerPrefabPath) == 0x70, "AvatarSkinRow.PlayerPrefabPath offset mismatch");
static_assert(offsetof(AvatarSkinRow, WaitingAvatarHeadIconPath) == 0x78, "AvatarSkinRow.WaitingAvatarHeadIconPath offset mismatch");
static_assert(offsetof(AvatarSkinRow, SkinConfigPath) == 0x80, "AvatarSkinRow.SkinConfigPath offset mismatch");
static_assert(offsetof(AvatarSkinRow, AvatarMiniIconPath) == 0x88, "AvatarSkinRow.AvatarMiniIconPath offset mismatch");
static_assert(offsetof(AvatarSkinRow, FreeStyleCharacterID) == 0x90, "AvatarSkinRow.FreeStyleCharacterID offset mismatch");
static_assert(offsetof(AvatarSkinRow, UltraSkillCutInPrefabPath) == 0x98, "AvatarSkinRow.UltraSkillCutInPrefabPath offset mismatch");
static_assert(offsetof(AvatarSkinRow, SideAvatarHeadIconPath) == 0xA0, "AvatarSkinRow.SideAvatarHeadIconPath offset mismatch");
static_assert(offsetof(AvatarSkinRow, AdventureCharacterConfigOverrideJsonPath) == 0xA8, "AvatarSkinRow.AdventureCharacterConfigOverrideJsonPath offset mismatch");
static_assert(offsetof(AvatarSkinRow, GachaResultImgPath) == 0xB0, "AvatarSkinRow.GachaResultImgPath offset mismatch");
static_assert(offsetof(AvatarSkinRow, VideoID) == 0xB8, "AvatarSkinRow.VideoID offset mismatch");
static_assert(offsetof(AvatarSkinRow, ShowType) == 0xBC, "AvatarSkinRow.ShowType offset mismatch");
static_assert(offsetof(AvatarSkinRow, AvatarID) == 0xC0, "AvatarSkinRow.AvatarID offset mismatch");
static_assert(offsetof(AvatarSkinRow, Type) == 0xC4, "AvatarSkinRow.Type offset mismatch");
static_assert(offsetof(AvatarSkinRow, AvatarSkinSynopsis) == 0xC8, "AvatarSkinRow.AvatarSkinSynopsis offset mismatch");
static_assert(offsetof(AvatarSkinRow, PanelID) == 0xD8, "AvatarSkinRow.PanelID offset mismatch");
static_assert(offsetof(AvatarSkinRow, ID) == 0xDC, "AvatarSkinRow.ID offset mismatch");
static_assert(offsetof(AvatarSkinRow, IntroDataID) == 0xE0, "AvatarSkinRow.IntroDataID offset mismatch");
static_assert(offsetof(AvatarSkinRow, ActivitySkinName) == 0xE8, "AvatarSkinRow.ActivitySkinName offset mismatch");
static_assert(offsetof(AvatarSkinRow, PlayerCardID) == 0xF8, "AvatarSkinRow.PlayerCardID offset mismatch");
static_assert(offsetof(AvatarSkinRow, ShowParam) == 0xFC, "AvatarSkinRow.ShowParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
