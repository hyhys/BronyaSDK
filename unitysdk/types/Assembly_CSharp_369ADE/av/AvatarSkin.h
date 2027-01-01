#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ij/IJIMDIILCBF.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarSkinType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_AVATARSYSTEM_AVATARSKIN_CTOR_OFFSET UNITYSDK_OFFSET(0xD5034A0)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xD503100)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD503120)
#define RPG_AVATARSYSTEM_AVATARSKIN_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xD503130)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD503140)
#define RPG_AVATARSYSTEM_AVATARSKIN_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD503150)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD503160)
#define RPG_AVATARSYSTEM_AVATARSKIN_SET_DESC_OFFSET UNITYSDK_OFFSET(0xD503170)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_AVATARNAME_OFFSET UNITYSDK_OFFSET(0xD503180)
#define RPG_AVATARSYSTEM_AVATARSKIN_SET_AVATARNAME_OFFSET UNITYSDK_OFFSET(0xD503190)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_DEFAULTMODELPATH_OFFSET UNITYSDK_OFFSET(0xD5031A0)
#define RPG_AVATARSYSTEM_AVATARSKIN_SET_DEFAULTMODELPATH_OFFSET UNITYSDK_OFFSET(0xD5031B0)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_UIMODELPATH_OFFSET UNITYSDK_OFFSET(0xD5031C0)
#define RPG_AVATARSYSTEM_AVATARSKIN_SET_UIMODELPATH_OFFSET UNITYSDK_OFFSET(0xD5031D0)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_SIDEICONPATH_OFFSET UNITYSDK_OFFSET(0xD5031E0)
#define RPG_AVATARSYSTEM_AVATARSKIN_SET_SIDEICONPATH_OFFSET UNITYSDK_OFFSET(0xD5031F0)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_MINIICONPATH_OFFSET UNITYSDK_OFFSET(0xD503200)
#define RPG_AVATARSYSTEM_AVATARSKIN_SET_MINIICONPATH_OFFSET UNITYSDK_OFFSET(0xD503210)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_DEFAULTHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xD503220)
#define RPG_AVATARSYSTEM_AVATARSKIN_SET_DEFAULTHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xD503230)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_ACTIONHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xD503240)
#define RPG_AVATARSYSTEM_AVATARSKIN_SET_ACTIONHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xD503250)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_WAITINGHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xD503260)
#define RPG_AVATARSYSTEM_AVATARSKIN_SET_WAITINGHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xD503270)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_SIDEHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xD503280)
#define RPG_AVATARSYSTEM_AVATARSKIN_SET_SIDEHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xD503290)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_ULTRASKILLCUTINPREFABPATH_OFFSET UNITYSDK_OFFSET(0xD5032A0)
#define RPG_AVATARSYSTEM_AVATARSKIN_SET_ULTRASKILLCUTINPREFABPATH_OFFSET UNITYSDK_OFFSET(0xD5032B0)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_CUTINIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD5032C0)
#define RPG_AVATARSYSTEM_AVATARSKIN_SET_CUTINIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD5032D0)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_CUTINBACKGROUNDIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD5032E0)
#define RPG_AVATARSYSTEM_AVATARSKIN_SET_CUTINBACKGROUNDIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD5032F0)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_CUTINFRONTIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD503300)
#define RPG_AVATARSYSTEM_AVATARSKIN_SET_CUTINFRONTIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD503310)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_CUTININTRODUCE_OFFSET UNITYSDK_OFFSET(0xD503320)
#define RPG_AVATARSYSTEM_AVATARSKIN_SET_CUTININTRODUCE_OFFSET UNITYSDK_OFFSET(0xD503330)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_PLAYERCARDID_OFFSET UNITYSDK_OFFSET(0xD503340)
#define RPG_AVATARSYSTEM_AVATARSKIN_SET_PLAYERCARDID_OFFSET UNITYSDK_OFFSET(0xD503350)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_FREESTYLECHARACTERID_OFFSET UNITYSDK_OFFSET(0xD503360)
#define RPG_AVATARSYSTEM_AVATARSKIN_SET_FREESTYLECHARACTERID_OFFSET UNITYSDK_OFFSET(0xD503370)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_ADVPLAYERPREFABPATH_OFFSET UNITYSDK_OFFSET(0xD503380)
#define RPG_AVATARSYSTEM_AVATARSKIN_SET_ADVPLAYERPREFABPATH_OFFSET UNITYSDK_OFFSET(0xD503390)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_ADVDEFAULTHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xD5033A0)
#define RPG_AVATARSYSTEM_AVATARSKIN_SET_ADVDEFAULTHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xD5033B0)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_MANIKINJSONPATH_OFFSET UNITYSDK_OFFSET(0xD5033C0)
#define RPG_AVATARSYSTEM_AVATARSKIN_SET_MANIKINJSONPATH_OFFSET UNITYSDK_OFFSET(0xD5033D0)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_ITEMAVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xD5033E0)
#define RPG_AVATARSYSTEM_AVATARSKIN_SET_ITEMAVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xD5033F0)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_CHARACTERSKINOVERRIDECONFIGPATH_OFFSET UNITYSDK_OFFSET(0xD503400)
#define RPG_AVATARSYSTEM_AVATARSKIN_SET_CHARACTERSKINOVERRIDECONFIGPATH_OFFSET UNITYSDK_OFFSET(0xD503410)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_AUDIOEVENTTAG_OFFSET UNITYSDK_OFFSET(0xD503420)
#define RPG_AVATARSYSTEM_AVATARSKIN_SET_AUDIOEVENTTAG_OFFSET UNITYSDK_OFFSET(0xD503430)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_INTRODUCEID_OFFSET UNITYSDK_OFFSET(0xD503440)
#define RPG_AVATARSYSTEM_AVATARSKIN_SET_INTRODUCEID_OFFSET UNITYSDK_OFFSET(0xD503450)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_SKINICONPATH_OFFSET UNITYSDK_OFFSET(0xD503460)
#define RPG_AVATARSYSTEM_AVATARSKIN_SET_SKINICONPATH_OFFSET UNITYSDK_OFFSET(0xD503470)
#define RPG_AVATARSYSTEM_AVATARSKIN_GET_VIDEOID_OFFSET UNITYSDK_OFFSET(0xD503480)
#define RPG_AVATARSYSTEM_AVATARSKIN_SET_VIDEOID_OFFSET UNITYSDK_OFFSET(0xD503490)
#define RPG_AVATARSYSTEM_AVATARSKIN_GETMAPPEDPATH_OFFSET UNITYSDK_OFFSET(0xD5034C0)

namespace RPG::AvatarSystem {
namespace offsets {
struct AvatarSkin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54190u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AdvPlayerPrefabPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ManikinJsonPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UIModelPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CharacterSkinOverrideConfigPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ActionHeadIconPath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_DefaultModelPath_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_WaitingHeadIconPath_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_DefaultHeadIconPath_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_CutinFrontImagePath_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_ItemAvatarIconPath_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_MiniIconPath_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_CutinImagePath_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_SideHeadIconPath_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_AdvDefaultHeadIconPath_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_SideIconPath_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_FreeStyleCharacterID_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_CutinBackgroundImagePath_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_PathMap = 0x98u;
    static constexpr ::std::size_t kField_m_SkinIconPath_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_AudioEventTag_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_UltraSkillCutInPrefabPath_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_IntroduceID_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_VideoID_k_u_BackingField = 0xBCu;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0xD0u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField_m_AvatarName_k_u_BackingField = 0xE8u;
    static constexpr ::std::size_t kField_m_CutinIntroduce_k_u_BackingField = 0xF8u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x108u;
    static constexpr ::std::size_t kField_m_PlayerCardID_k_u_BackingField = 0x114u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5034A0u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xD503100u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xD503120u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xD503130u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD503140u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xD503150u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xD503160u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xD503170u;
    static constexpr ::std::uintptr_t kRva_get_AvatarName = 0xD503180u;
    static constexpr ::std::uintptr_t kRva_set_AvatarName = 0xD503190u;
    static constexpr ::std::uintptr_t kRva_get_DefaultModelPath = 0xD5031A0u;
    static constexpr ::std::uintptr_t kRva_set_DefaultModelPath = 0xD5031B0u;
    static constexpr ::std::uintptr_t kRva_get_UIModelPath = 0xD5031C0u;
    static constexpr ::std::uintptr_t kRva_set_UIModelPath = 0xD5031D0u;
    static constexpr ::std::uintptr_t kRva_get_SideIconPath = 0xD5031E0u;
    static constexpr ::std::uintptr_t kRva_set_SideIconPath = 0xD5031F0u;
    static constexpr ::std::uintptr_t kRva_get_MiniIconPath = 0xD503200u;
    static constexpr ::std::uintptr_t kRva_set_MiniIconPath = 0xD503210u;
    static constexpr ::std::uintptr_t kRva_get_DefaultHeadIconPath = 0xD503220u;
    static constexpr ::std::uintptr_t kRva_set_DefaultHeadIconPath = 0xD503230u;
    static constexpr ::std::uintptr_t kRva_get_ActionHeadIconPath = 0xD503240u;
    static constexpr ::std::uintptr_t kRva_set_ActionHeadIconPath = 0xD503250u;
    static constexpr ::std::uintptr_t kRva_get_WaitingHeadIconPath = 0xD503260u;
    static constexpr ::std::uintptr_t kRva_set_WaitingHeadIconPath = 0xD503270u;
    static constexpr ::std::uintptr_t kRva_get_SideHeadIconPath = 0xD503280u;
    static constexpr ::std::uintptr_t kRva_set_SideHeadIconPath = 0xD503290u;
    static constexpr ::std::uintptr_t kRva_get_UltraSkillCutInPrefabPath = 0xD5032A0u;
    static constexpr ::std::uintptr_t kRva_set_UltraSkillCutInPrefabPath = 0xD5032B0u;
    static constexpr ::std::uintptr_t kRva_get_CutinImagePath = 0xD5032C0u;
    static constexpr ::std::uintptr_t kRva_set_CutinImagePath = 0xD5032D0u;
    static constexpr ::std::uintptr_t kRva_get_CutinBackgroundImagePath = 0xD5032E0u;
    static constexpr ::std::uintptr_t kRva_set_CutinBackgroundImagePath = 0xD5032F0u;
    static constexpr ::std::uintptr_t kRva_get_CutinFrontImagePath = 0xD503300u;
    static constexpr ::std::uintptr_t kRva_set_CutinFrontImagePath = 0xD503310u;
    static constexpr ::std::uintptr_t kRva_get_CutinIntroduce = 0xD503320u;
    static constexpr ::std::uintptr_t kRva_set_CutinIntroduce = 0xD503330u;
    static constexpr ::std::uintptr_t kRva_get_PlayerCardID = 0xD503340u;
    static constexpr ::std::uintptr_t kRva_set_PlayerCardID = 0xD503350u;
    static constexpr ::std::uintptr_t kRva_get_FreeStyleCharacterID = 0xD503360u;
    static constexpr ::std::uintptr_t kRva_set_FreeStyleCharacterID = 0xD503370u;
    static constexpr ::std::uintptr_t kRva_get_AdvPlayerPrefabPath = 0xD503380u;
    static constexpr ::std::uintptr_t kRva_set_AdvPlayerPrefabPath = 0xD503390u;
    static constexpr ::std::uintptr_t kRva_get_AdvDefaultHeadIconPath = 0xD5033A0u;
    static constexpr ::std::uintptr_t kRva_set_AdvDefaultHeadIconPath = 0xD5033B0u;
    static constexpr ::std::uintptr_t kRva_get_ManikinJsonPath = 0xD5033C0u;
    static constexpr ::std::uintptr_t kRva_set_ManikinJsonPath = 0xD5033D0u;
    static constexpr ::std::uintptr_t kRva_get_ItemAvatarIconPath = 0xD5033E0u;
    static constexpr ::std::uintptr_t kRva_set_ItemAvatarIconPath = 0xD5033F0u;
    static constexpr ::std::uintptr_t kRva_get_CharacterSkinOverrideConfigPath = 0xD503400u;
    static constexpr ::std::uintptr_t kRva_set_CharacterSkinOverrideConfigPath = 0xD503410u;
    static constexpr ::std::uintptr_t kRva_get_AudioEventTag = 0xD503420u;
    static constexpr ::std::uintptr_t kRva_set_AudioEventTag = 0xD503430u;
    static constexpr ::std::uintptr_t kRva_get_IntroduceID = 0xD503440u;
    static constexpr ::std::uintptr_t kRva_set_IntroduceID = 0xD503450u;
    static constexpr ::std::uintptr_t kRva_get_SkinIconPath = 0xD503460u;
    static constexpr ::std::uintptr_t kRva_set_SkinIconPath = 0xD503470u;
    static constexpr ::std::uintptr_t kRva_get_VideoID = 0xD503480u;
    static constexpr ::std::uintptr_t kRva_set_VideoID = 0xD503490u;
    static constexpr ::std::uintptr_t kRva_GetMappedPath = 0xD5034C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarSkin_TypeDefinitionIndex = 54190u;
#pragma pack(push, 1)
class AvatarSkin : public ::Il2CppObject {
public:
    ::System::String* m_AdvPlayerPrefabPath_k_u_BackingField; // 0x10
    ::System::String* m_ManikinJsonPath_k_u_BackingField; // 0x18
    ::System::String* m_UIModelPath_k_u_BackingField; // 0x20
    ::System::String* m_CharacterSkinOverrideConfigPath_k_u_BackingField; // 0x28
    ::System::String* m_ActionHeadIconPath_k_u_BackingField; // 0x30
    ::System::String* m_DefaultModelPath_k_u_BackingField; // 0x38
    ::System::String* m_WaitingHeadIconPath_k_u_BackingField; // 0x40
    ::System::String* m_DefaultHeadIconPath_k_u_BackingField; // 0x48
    ::System::String* m_CutinFrontImagePath_k_u_BackingField; // 0x50
    ::System::String* m_ItemAvatarIconPath_k_u_BackingField; // 0x58
    ::System::String* m_MiniIconPath_k_u_BackingField; // 0x60
    ::System::String* m_CutinImagePath_k_u_BackingField; // 0x68
    ::System::String* m_SideHeadIconPath_k_u_BackingField; // 0x70
    ::System::String* m_AdvDefaultHeadIconPath_k_u_BackingField; // 0x78
    ::System::String* m_SideIconPath_k_u_BackingField; // 0x80
    ::System::String* m_FreeStyleCharacterID_k_u_BackingField; // 0x88
    ::System::String* m_CutinBackgroundImagePath_k_u_BackingField; // 0x90
    ::Il2CppDictionary<::System::String*, ::System::String*>* m_PathMap; // 0x98
    ::System::String* m_SkinIconPath_k_u_BackingField; // 0xA0
    ::System::String* m_AudioEventTag_k_u_BackingField; // 0xA8
    ::System::String* m_UltraSkillCutInPrefabPath_k_u_BackingField; // 0xB0
    ::System::UInt32 m_IntroduceID_k_u_BackingField; // 0xB8
    ::System::UInt32 m_VideoID_k_u_BackingField; // 0xBC
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0xC0
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0xD0
    ::RPG::GameCore::AvatarSkinType m_Type_k_u_BackingField; // 0xE0
    ::std::uint8_t _pad_0xE4[0x4];
    ::RPG::Client::TextID m_AvatarName_k_u_BackingField; // 0xE8
    ::RPG::Client::TextID m_CutinIntroduce_k_u_BackingField; // 0xF8
    ::IJIMDIILCBF m_Identifier_k_u_BackingField; // 0x108
    ::System::UInt32 m_PlayerCardID_k_u_BackingField; // 0x114
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IJIMDIILCBF, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5034A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IJIMDIILCBF a1, ::Il2CppDictionary<::System::String*, ::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJIMDIILCBF, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Identifier = ::IJIMDIILCBF (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xD503100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::IJIMDIILCBF get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IJIMDIILCBF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::AvatarSkinType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xD503120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::AvatarSkinType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarSkinType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::GameCore::AvatarSkinType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xD503130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::GameCore::AvatarSkinType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarSkinType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD503140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xD503150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xD503160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xD503170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarName { static constexpr ::std::uintptr_t rva = 0xD503180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarName"; using Fn = Fn_get_AvatarName; };
    ::RPG::Client::TextID get_AvatarName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_AVATARNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_AVATARNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_AvatarName { static constexpr ::std::uintptr_t rva = 0xD503190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarName"; using Fn = Fn_set_AvatarName; };
    ::System::Void set_AvatarName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_SET_AVATARNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_SET_AVATARNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefaultModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultModelPath { static constexpr ::std::uintptr_t rva = 0xD5031A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultModelPath"; using Fn = Fn_get_DefaultModelPath; };
    ::System::String* get_DefaultModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_DEFAULTMODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_DEFAULTMODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefaultModelPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DefaultModelPath { static constexpr ::std::uintptr_t rva = 0xD5031B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultModelPath"; using Fn = Fn_set_DefaultModelPath; };
    ::System::Void set_DefaultModelPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_SET_DEFAULTMODELPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_SET_DEFAULTMODELPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UIModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIModelPath { static constexpr ::std::uintptr_t rva = 0xD5031C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIModelPath"; using Fn = Fn_get_UIModelPath; };
    ::System::String* get_UIModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_UIMODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_UIMODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIModelPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UIModelPath { static constexpr ::std::uintptr_t rva = 0xD5031D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIModelPath"; using Fn = Fn_set_UIModelPath; };
    ::System::Void set_UIModelPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_SET_UIMODELPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_SET_UIMODELPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SideIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SideIconPath { static constexpr ::std::uintptr_t rva = 0xD5031E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SideIconPath"; using Fn = Fn_get_SideIconPath; };
    ::System::String* get_SideIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_SIDEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_SIDEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SideIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SideIconPath { static constexpr ::std::uintptr_t rva = 0xD5031F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SideIconPath"; using Fn = Fn_set_SideIconPath; };
    ::System::Void set_SideIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_SET_SIDEICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_SET_SIDEICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiniIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiniIconPath { static constexpr ::std::uintptr_t rva = 0xD503200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiniIconPath"; using Fn = Fn_get_MiniIconPath; };
    ::System::String* get_MiniIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_MINIICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_MINIICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MiniIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MiniIconPath { static constexpr ::std::uintptr_t rva = 0xD503210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiniIconPath"; using Fn = Fn_set_MiniIconPath; };
    ::System::Void set_MiniIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_SET_MINIICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_SET_MINIICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefaultHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultHeadIconPath { static constexpr ::std::uintptr_t rva = 0xD503220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultHeadIconPath"; using Fn = Fn_get_DefaultHeadIconPath; };
    ::System::String* get_DefaultHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_DEFAULTHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_DEFAULTHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefaultHeadIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DefaultHeadIconPath { static constexpr ::std::uintptr_t rva = 0xD503230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultHeadIconPath"; using Fn = Fn_set_DefaultHeadIconPath; };
    ::System::Void set_DefaultHeadIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_SET_DEFAULTHEADICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_SET_DEFAULTHEADICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionHeadIconPath { static constexpr ::std::uintptr_t rva = 0xD503240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionHeadIconPath"; using Fn = Fn_get_ActionHeadIconPath; };
    ::System::String* get_ActionHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_ACTIONHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_ACTIONHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionHeadIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ActionHeadIconPath { static constexpr ::std::uintptr_t rva = 0xD503250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionHeadIconPath"; using Fn = Fn_set_ActionHeadIconPath; };
    ::System::Void set_ActionHeadIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_SET_ACTIONHEADICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_SET_ACTIONHEADICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WaitingHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitingHeadIconPath { static constexpr ::std::uintptr_t rva = 0xD503260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaitingHeadIconPath"; using Fn = Fn_get_WaitingHeadIconPath; };
    ::System::String* get_WaitingHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_WAITINGHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_WAITINGHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WaitingHeadIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_WaitingHeadIconPath { static constexpr ::std::uintptr_t rva = 0xD503270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WaitingHeadIconPath"; using Fn = Fn_set_WaitingHeadIconPath; };
    ::System::Void set_WaitingHeadIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_SET_WAITINGHEADICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_SET_WAITINGHEADICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SideHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SideHeadIconPath { static constexpr ::std::uintptr_t rva = 0xD503280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SideHeadIconPath"; using Fn = Fn_get_SideHeadIconPath; };
    ::System::String* get_SideHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_SIDEHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_SIDEHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SideHeadIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SideHeadIconPath { static constexpr ::std::uintptr_t rva = 0xD503290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SideHeadIconPath"; using Fn = Fn_set_SideHeadIconPath; };
    ::System::Void set_SideHeadIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_SET_SIDEHEADICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_SET_SIDEHEADICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UltraSkillCutInPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UltraSkillCutInPrefabPath { static constexpr ::std::uintptr_t rva = 0xD5032A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UltraSkillCutInPrefabPath"; using Fn = Fn_get_UltraSkillCutInPrefabPath; };
    ::System::String* get_UltraSkillCutInPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_ULTRASKILLCUTINPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_ULTRASKILLCUTINPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UltraSkillCutInPrefabPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UltraSkillCutInPrefabPath { static constexpr ::std::uintptr_t rva = 0xD5032B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UltraSkillCutInPrefabPath"; using Fn = Fn_set_UltraSkillCutInPrefabPath; };
    ::System::Void set_UltraSkillCutInPrefabPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_SET_ULTRASKILLCUTINPREFABPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_SET_ULTRASKILLCUTINPREFABPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CutinImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CutinImagePath { static constexpr ::std::uintptr_t rva = 0xD5032C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CutinImagePath"; using Fn = Fn_get_CutinImagePath; };
    ::System::String* get_CutinImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_CUTINIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_CUTINIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CutinImagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CutinImagePath { static constexpr ::std::uintptr_t rva = 0xD5032D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CutinImagePath"; using Fn = Fn_set_CutinImagePath; };
    ::System::Void set_CutinImagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_SET_CUTINIMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_SET_CUTINIMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CutinBackgroundImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CutinBackgroundImagePath { static constexpr ::std::uintptr_t rva = 0xD5032E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CutinBackgroundImagePath"; using Fn = Fn_get_CutinBackgroundImagePath; };
    ::System::String* get_CutinBackgroundImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_CUTINBACKGROUNDIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_CUTINBACKGROUNDIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CutinBackgroundImagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CutinBackgroundImagePath { static constexpr ::std::uintptr_t rva = 0xD5032F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CutinBackgroundImagePath"; using Fn = Fn_set_CutinBackgroundImagePath; };
    ::System::Void set_CutinBackgroundImagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_SET_CUTINBACKGROUNDIMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_SET_CUTINBACKGROUNDIMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CutinFrontImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CutinFrontImagePath { static constexpr ::std::uintptr_t rva = 0xD503300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CutinFrontImagePath"; using Fn = Fn_get_CutinFrontImagePath; };
    ::System::String* get_CutinFrontImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_CUTINFRONTIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_CUTINFRONTIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CutinFrontImagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CutinFrontImagePath { static constexpr ::std::uintptr_t rva = 0xD503310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CutinFrontImagePath"; using Fn = Fn_set_CutinFrontImagePath; };
    ::System::Void set_CutinFrontImagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_SET_CUTINFRONTIMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_SET_CUTINFRONTIMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CutinIntroduce = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CutinIntroduce { static constexpr ::std::uintptr_t rva = 0xD503320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CutinIntroduce"; using Fn = Fn_get_CutinIntroduce; };
    ::RPG::Client::TextID get_CutinIntroduce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_CUTININTRODUCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_CUTININTRODUCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CutinIntroduce = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_CutinIntroduce { static constexpr ::std::uintptr_t rva = 0xD503330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CutinIntroduce"; using Fn = Fn_set_CutinIntroduce; };
    ::System::Void set_CutinIntroduce(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_SET_CUTININTRODUCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_SET_CUTININTRODUCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerCardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerCardID { static constexpr ::std::uintptr_t rva = 0xD503340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerCardID"; using Fn = Fn_get_PlayerCardID; };
    ::System::UInt32 get_PlayerCardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_PLAYERCARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_PLAYERCARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerCardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlayerCardID { static constexpr ::std::uintptr_t rva = 0xD503350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerCardID"; using Fn = Fn_set_PlayerCardID; };
    ::System::Void set_PlayerCardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_SET_PLAYERCARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_SET_PLAYERCARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FreeStyleCharacterID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FreeStyleCharacterID { static constexpr ::std::uintptr_t rva = 0xD503360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FreeStyleCharacterID"; using Fn = Fn_get_FreeStyleCharacterID; };
    ::System::String* get_FreeStyleCharacterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_FREESTYLECHARACTERID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_FREESTYLECHARACTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FreeStyleCharacterID = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_FreeStyleCharacterID { static constexpr ::std::uintptr_t rva = 0xD503370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FreeStyleCharacterID"; using Fn = Fn_set_FreeStyleCharacterID; };
    ::System::Void set_FreeStyleCharacterID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_SET_FREESTYLECHARACTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_SET_FREESTYLECHARACTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdvPlayerPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdvPlayerPrefabPath { static constexpr ::std::uintptr_t rva = 0xD503380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdvPlayerPrefabPath"; using Fn = Fn_get_AdvPlayerPrefabPath; };
    ::System::String* get_AdvPlayerPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_ADVPLAYERPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_ADVPLAYERPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdvPlayerPrefabPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AdvPlayerPrefabPath { static constexpr ::std::uintptr_t rva = 0xD503390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdvPlayerPrefabPath"; using Fn = Fn_set_AdvPlayerPrefabPath; };
    ::System::Void set_AdvPlayerPrefabPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_SET_ADVPLAYERPREFABPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_SET_ADVPLAYERPREFABPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdvDefaultHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdvDefaultHeadIconPath { static constexpr ::std::uintptr_t rva = 0xD5033A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdvDefaultHeadIconPath"; using Fn = Fn_get_AdvDefaultHeadIconPath; };
    ::System::String* get_AdvDefaultHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_ADVDEFAULTHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_ADVDEFAULTHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdvDefaultHeadIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AdvDefaultHeadIconPath { static constexpr ::std::uintptr_t rva = 0xD5033B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdvDefaultHeadIconPath"; using Fn = Fn_set_AdvDefaultHeadIconPath; };
    ::System::Void set_AdvDefaultHeadIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_SET_ADVDEFAULTHEADICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_SET_ADVDEFAULTHEADICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ManikinJsonPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ManikinJsonPath { static constexpr ::std::uintptr_t rva = 0xD5033C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ManikinJsonPath"; using Fn = Fn_get_ManikinJsonPath; };
    ::System::String* get_ManikinJsonPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_MANIKINJSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_MANIKINJSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ManikinJsonPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ManikinJsonPath { static constexpr ::std::uintptr_t rva = 0xD5033D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ManikinJsonPath"; using Fn = Fn_set_ManikinJsonPath; };
    ::System::Void set_ManikinJsonPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_SET_MANIKINJSONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_SET_MANIKINJSONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemAvatarIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemAvatarIconPath { static constexpr ::std::uintptr_t rva = 0xD5033E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemAvatarIconPath"; using Fn = Fn_get_ItemAvatarIconPath; };
    ::System::String* get_ItemAvatarIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_ITEMAVATARICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_ITEMAVATARICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemAvatarIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ItemAvatarIconPath { static constexpr ::std::uintptr_t rva = 0xD5033F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemAvatarIconPath"; using Fn = Fn_set_ItemAvatarIconPath; };
    ::System::Void set_ItemAvatarIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_SET_ITEMAVATARICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_SET_ITEMAVATARICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CharacterSkinOverrideConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterSkinOverrideConfigPath { static constexpr ::std::uintptr_t rva = 0xD503400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterSkinOverrideConfigPath"; using Fn = Fn_get_CharacterSkinOverrideConfigPath; };
    ::System::String* get_CharacterSkinOverrideConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_CHARACTERSKINOVERRIDECONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_CHARACTERSKINOVERRIDECONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CharacterSkinOverrideConfigPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CharacterSkinOverrideConfigPath { static constexpr ::std::uintptr_t rva = 0xD503410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CharacterSkinOverrideConfigPath"; using Fn = Fn_set_CharacterSkinOverrideConfigPath; };
    ::System::Void set_CharacterSkinOverrideConfigPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_SET_CHARACTERSKINOVERRIDECONFIGPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_SET_CHARACTERSKINOVERRIDECONFIGPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AudioEventTag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudioEventTag { static constexpr ::std::uintptr_t rva = 0xD503420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AudioEventTag"; using Fn = Fn_get_AudioEventTag; };
    ::System::String* get_AudioEventTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_AUDIOEVENTTAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_AUDIOEVENTTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AudioEventTag = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AudioEventTag { static constexpr ::std::uintptr_t rva = 0xD503430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AudioEventTag"; using Fn = Fn_set_AudioEventTag; };
    ::System::Void set_AudioEventTag(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_SET_AUDIOEVENTTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_SET_AUDIOEVENTTAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IntroduceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntroduceID { static constexpr ::std::uintptr_t rva = 0xD503440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntroduceID"; using Fn = Fn_get_IntroduceID; };
    ::System::UInt32 get_IntroduceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_INTRODUCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_INTRODUCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IntroduceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_IntroduceID { static constexpr ::std::uintptr_t rva = 0xD503450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IntroduceID"; using Fn = Fn_set_IntroduceID; };
    ::System::Void set_IntroduceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_SET_INTRODUCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_SET_INTRODUCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkinIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkinIconPath { static constexpr ::std::uintptr_t rva = 0xD503460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkinIconPath"; using Fn = Fn_get_SkinIconPath; };
    ::System::String* get_SkinIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_SKINICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_SKINICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkinIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SkinIconPath { static constexpr ::std::uintptr_t rva = 0xD503470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkinIconPath"; using Fn = Fn_set_SkinIconPath; };
    ::System::Void set_SkinIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_SET_SKINICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_SET_SKINICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VideoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VideoID { static constexpr ::std::uintptr_t rva = 0xD503480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VideoID"; using Fn = Fn_get_VideoID; };
    ::System::UInt32 get_VideoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GET_VIDEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GET_VIDEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VideoID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_VideoID { static constexpr ::std::uintptr_t rva = 0xD503490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VideoID"; using Fn = Fn_set_VideoID; };
    ::System::Void set_VideoID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_SET_VIDEOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_SET_VIDEOID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMappedPath = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetMappedPath { static constexpr ::std::uintptr_t rva = 0xD5034C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMappedPath"; using Fn = Fn_GetMappedPath; };
    ::System::String* GetMappedPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARSKIN_GETMAPPEDPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARSKIN_GETMAPPEDPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarSkin) == 0x118, "AvatarSkin size mismatch");
static_assert(offsetof(AvatarSkin, m_AdvPlayerPrefabPath_k_u_BackingField) == 0x10, "AvatarSkin.m_AdvPlayerPrefabPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkin, m_ManikinJsonPath_k_u_BackingField) == 0x18, "AvatarSkin.m_ManikinJsonPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkin, m_UIModelPath_k_u_BackingField) == 0x20, "AvatarSkin.m_UIModelPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkin, m_CharacterSkinOverrideConfigPath_k_u_BackingField) == 0x28, "AvatarSkin.m_CharacterSkinOverrideConfigPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkin, m_ActionHeadIconPath_k_u_BackingField) == 0x30, "AvatarSkin.m_ActionHeadIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkin, m_DefaultModelPath_k_u_BackingField) == 0x38, "AvatarSkin.m_DefaultModelPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkin, m_WaitingHeadIconPath_k_u_BackingField) == 0x40, "AvatarSkin.m_WaitingHeadIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkin, m_DefaultHeadIconPath_k_u_BackingField) == 0x48, "AvatarSkin.m_DefaultHeadIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkin, m_CutinFrontImagePath_k_u_BackingField) == 0x50, "AvatarSkin.m_CutinFrontImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkin, m_ItemAvatarIconPath_k_u_BackingField) == 0x58, "AvatarSkin.m_ItemAvatarIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkin, m_MiniIconPath_k_u_BackingField) == 0x60, "AvatarSkin.m_MiniIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkin, m_CutinImagePath_k_u_BackingField) == 0x68, "AvatarSkin.m_CutinImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkin, m_SideHeadIconPath_k_u_BackingField) == 0x70, "AvatarSkin.m_SideHeadIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkin, m_AdvDefaultHeadIconPath_k_u_BackingField) == 0x78, "AvatarSkin.m_AdvDefaultHeadIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkin, m_SideIconPath_k_u_BackingField) == 0x80, "AvatarSkin.m_SideIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkin, m_FreeStyleCharacterID_k_u_BackingField) == 0x88, "AvatarSkin.m_FreeStyleCharacterID_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkin, m_CutinBackgroundImagePath_k_u_BackingField) == 0x90, "AvatarSkin.m_CutinBackgroundImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkin, m_PathMap) == 0x98, "AvatarSkin.m_PathMap offset mismatch");
static_assert(offsetof(AvatarSkin, m_SkinIconPath_k_u_BackingField) == 0xA0, "AvatarSkin.m_SkinIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkin, m_AudioEventTag_k_u_BackingField) == 0xA8, "AvatarSkin.m_AudioEventTag_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkin, m_UltraSkillCutInPrefabPath_k_u_BackingField) == 0xB0, "AvatarSkin.m_UltraSkillCutInPrefabPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkin, m_IntroduceID_k_u_BackingField) == 0xB8, "AvatarSkin.m_IntroduceID_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkin, m_VideoID_k_u_BackingField) == 0xBC, "AvatarSkin.m_VideoID_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkin, m_Name_k_u_BackingField) == 0xC0, "AvatarSkin.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkin, m_Desc_k_u_BackingField) == 0xD0, "AvatarSkin.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkin, m_Type_k_u_BackingField) == 0xE0, "AvatarSkin.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkin, m_AvatarName_k_u_BackingField) == 0xE8, "AvatarSkin.m_AvatarName_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkin, m_CutinIntroduce_k_u_BackingField) == 0xF8, "AvatarSkin.m_CutinIntroduce_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkin, m_Identifier_k_u_BackingField) == 0x108, "AvatarSkin.m_Identifier_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarSkin, m_PlayerCardID_k_u_BackingField) == 0x114, "AvatarSkin.m_PlayerCardID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::AvatarSystem
