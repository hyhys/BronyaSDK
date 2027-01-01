#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dg/DGMNKINFKFH.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_CTOR_OFFSET UNITYSDK_OFFSET(0xD502B60)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xD502830)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xD502840)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xD502850)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_TRIGGER_OFFSET UNITYSDK_OFFSET(0xD502860)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_TRIGGER_OFFSET UNITYSDK_OFFSET(0xD502870)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD502880)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD502890)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD5028A0)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_DESC_OFFSET UNITYSDK_OFFSET(0xD5028B0)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_SKILLTAG_OFFSET UNITYSDK_OFFSET(0xD5028C0)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_SKILLTAG_OFFSET UNITYSDK_OFFSET(0xD5028D0)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD5028E0)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD5028F0)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_BGIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD502900)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_BGIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD502910)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_UIPANELPREFAB_OFFSET UNITYSDK_OFFSET(0xD502920)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_UIPANELPREFAB_OFFSET UNITYSDK_OFFSET(0xD502930)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_EXTRAEFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0xD502940)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_EXTRAEFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0xD502950)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_RANKABILITY_OFFSET UNITYSDK_OFFSET(0xD502960)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_RANKABILITY_OFFSET UNITYSDK_OFFSET(0xD502970)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_PARAM_OFFSET UNITYSDK_OFFSET(0xD502980)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_PARAM_OFFSET UNITYSDK_OFFSET(0xD502990)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_STANCEDAMAGEDISPLAY_OFFSET UNITYSDK_OFFSET(0xD5029A0)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_STANCEDAMAGEDISPLAY_OFFSET UNITYSDK_OFFSET(0xD5029B0)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_UNLOCKCOST_OFFSET UNITYSDK_OFFSET(0xD5029C0)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_UNLOCKCOST_OFFSET UNITYSDK_OFFSET(0xD5029D0)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_VIDEOID_OFFSET UNITYSDK_OFFSET(0xD5029E0)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_VIDEOID_OFFSET UNITYSDK_OFFSET(0xD5029F0)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_UI3DACTIVEPREFABPATH_OFFSET UNITYSDK_OFFSET(0xD502A00)
#define RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_UI3DGLASSESACTIVEPREFABPATH_OFFSET UNITYSDK_OFFSET(0xD502AB0)

namespace RPG::AvatarSystem {
namespace offsets {
struct AvatarExEidolon_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54175u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RankAbility_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UnlockCost_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BGImagePath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_UIPanelPrefab_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ExtraEffectIDList_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Param_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_Trigger_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_VideoID_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_StanceDamageDisplay_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_SkillTag_k_u_BackingField = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD502B60u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xD502830u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xD502840u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0xD502850u;
    static constexpr ::std::uintptr_t kRva_get_Trigger = 0xD502860u;
    static constexpr ::std::uintptr_t kRva_set_Trigger = 0xD502870u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD502880u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xD502890u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xD5028A0u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xD5028B0u;
    static constexpr ::std::uintptr_t kRva_get_SkillTag = 0xD5028C0u;
    static constexpr ::std::uintptr_t kRva_set_SkillTag = 0xD5028D0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD5028E0u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xD5028F0u;
    static constexpr ::std::uintptr_t kRva_get_BGImagePath = 0xD502900u;
    static constexpr ::std::uintptr_t kRva_set_BGImagePath = 0xD502910u;
    static constexpr ::std::uintptr_t kRva_get_UIPanelPrefab = 0xD502920u;
    static constexpr ::std::uintptr_t kRva_set_UIPanelPrefab = 0xD502930u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectIDList = 0xD502940u;
    static constexpr ::std::uintptr_t kRva_set_ExtraEffectIDList = 0xD502950u;
    static constexpr ::std::uintptr_t kRva_get_RankAbility = 0xD502960u;
    static constexpr ::std::uintptr_t kRva_set_RankAbility = 0xD502970u;
    static constexpr ::std::uintptr_t kRva_get_Param = 0xD502980u;
    static constexpr ::std::uintptr_t kRva_set_Param = 0xD502990u;
    static constexpr ::std::uintptr_t kRva_get_StanceDamageDisplay = 0xD5029A0u;
    static constexpr ::std::uintptr_t kRva_set_StanceDamageDisplay = 0xD5029B0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockCost = 0xD5029C0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockCost = 0xD5029D0u;
    static constexpr ::std::uintptr_t kRva_get_VideoID = 0xD5029E0u;
    static constexpr ::std::uintptr_t kRva_set_VideoID = 0xD5029F0u;
    static constexpr ::std::uintptr_t kRva_get_UI3DActivePrefabPath = 0xD502A00u;
    static constexpr ::std::uintptr_t kRva_get_UI3DGlassesActivePrefabPath = 0xD502AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarExEidolon_TypeDefinitionIndex = 54175u;
#pragma pack(push, 1)
class AvatarExEidolon : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* m_RankAbility_k_u_BackingField; // 0x10
    ::RPG::GameCore::ItemConfig* m_UnlockCost_k_u_BackingField; // 0x18
    ::System::String* m_BGImagePath_k_u_BackingField; // 0x20
    ::System::String* m_Name_k_u_BackingField; // 0x28
    ::System::String* m_IconPath_k_u_BackingField; // 0x30
    ::System::String* m_UIPanelPrefab_k_u_BackingField; // 0x38
    ::System::String* m_Desc_k_u_BackingField; // 0x40
    ::Il2CppArray<::System::UInt32>* m_ExtraEffectIDList_k_u_BackingField; // 0x48
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_Param_k_u_BackingField; // 0x50
    ::RPG::GameCore::StringHash m_Trigger_k_u_BackingField; // 0x58
    ::System::UInt32 m_VideoID_k_u_BackingField; // 0x5C
    ::System::Int32 m_StanceDamageDisplay_k_u_BackingField; // 0x60
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x64
    ::DGMNKINFKFH m_Identifier_k_u_BackingField; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::RPG::Client::TextID m_SkillTag_k_u_BackingField; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DGMNKINFKFH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD502B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DGMNKINFKFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGMNKINFKFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Identifier = ::DGMNKINFKFH (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xD502830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::DGMNKINFKFH get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DGMNKINFKFH (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xD502840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0xD502850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Trigger = ::RPG::GameCore::StringHash (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trigger { static constexpr ::std::uintptr_t rva = 0xD502860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Trigger"; using Fn = Fn_get_Trigger; };
    ::RPG::GameCore::StringHash get_Trigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_TRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StringHash (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_TRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Trigger = ::System::Void (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*);
    struct Hook_set_Trigger { static constexpr ::std::uintptr_t rva = 0xD502870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Trigger"; using Fn = Fn_set_Trigger; };
    ::System::Void set_Trigger(::RPG::GameCore::StringHash a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_TRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_TRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD502880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xD502890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xD5028A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xD5028B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillTag = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTag { static constexpr ::std::uintptr_t rva = 0xD5028C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTag"; using Fn = Fn_get_SkillTag; };
    ::RPG::Client::TextID get_SkillTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_SKILLTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_SKILLTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillTag = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_SkillTag { static constexpr ::std::uintptr_t rva = 0xD5028D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillTag"; using Fn = Fn_set_SkillTag; };
    ::System::Void set_SkillTag(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_SKILLTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_SKILLTAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD5028E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xD5028F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BGImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BGImagePath { static constexpr ::std::uintptr_t rva = 0xD502900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BGImagePath"; using Fn = Fn_get_BGImagePath; };
    ::System::String* get_BGImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_BGIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_BGIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BGImagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BGImagePath { static constexpr ::std::uintptr_t rva = 0xD502910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BGImagePath"; using Fn = Fn_set_BGImagePath; };
    ::System::Void set_BGImagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_BGIMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_BGIMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UIPanelPrefab = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIPanelPrefab { static constexpr ::std::uintptr_t rva = 0xD502920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIPanelPrefab"; using Fn = Fn_get_UIPanelPrefab; };
    ::System::String* get_UIPanelPrefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_UIPANELPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_UIPANELPREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIPanelPrefab = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UIPanelPrefab { static constexpr ::std::uintptr_t rva = 0xD502930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIPanelPrefab"; using Fn = Fn_set_UIPanelPrefab; };
    ::System::Void set_UIPanelPrefab(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_UIPANELPREFAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_UIPANELPREFAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraEffectIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectIDList { static constexpr ::std::uintptr_t rva = 0xD502940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffectIDList"; using Fn = Fn_get_ExtraEffectIDList; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffectIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_EXTRAEFFECTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_EXTRAEFFECTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraEffectIDList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ExtraEffectIDList { static constexpr ::std::uintptr_t rva = 0xD502950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraEffectIDList"; using Fn = Fn_set_ExtraEffectIDList; };
    ::System::Void set_ExtraEffectIDList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_EXTRAEFFECTIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_EXTRAEFFECTIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankAbility = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankAbility { static constexpr ::std::uintptr_t rva = 0xD502960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankAbility"; using Fn = Fn_get_RankAbility; };
    ::Il2CppArray<::System::String*>* get_RankAbility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_RANKABILITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_RANKABILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankAbility = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_RankAbility { static constexpr ::std::uintptr_t rva = 0xD502970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankAbility"; using Fn = Fn_set_RankAbility; };
    ::System::Void set_RankAbility(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_RANKABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_RANKABILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Param = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Param { static constexpr ::std::uintptr_t rva = 0xD502980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Param"; using Fn = Fn_get_Param; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_Param(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_PARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_PARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Param = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_set_Param { static constexpr ::std::uintptr_t rva = 0xD502990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Param"; using Fn = Fn_set_Param; };
    ::System::Void set_Param(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_PARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_PARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StanceDamageDisplay = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StanceDamageDisplay { static constexpr ::std::uintptr_t rva = 0xD5029A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StanceDamageDisplay"; using Fn = Fn_get_StanceDamageDisplay; };
    ::System::Int32 get_StanceDamageDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_STANCEDAMAGEDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_STANCEDAMAGEDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StanceDamageDisplay = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_StanceDamageDisplay { static constexpr ::std::uintptr_t rva = 0xD5029B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StanceDamageDisplay"; using Fn = Fn_set_StanceDamageDisplay; };
    ::System::Void set_StanceDamageDisplay(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_STANCEDAMAGEDISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_STANCEDAMAGEDISPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockCost = ::RPG::GameCore::ItemConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockCost { static constexpr ::std::uintptr_t rva = 0xD5029C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockCost"; using Fn = Fn_get_UnlockCost; };
    ::RPG::GameCore::ItemConfig* get_UnlockCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_UNLOCKCOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_UNLOCKCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockCost = ::System::Void (*)(void*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*);
    struct Hook_set_UnlockCost { static constexpr ::std::uintptr_t rva = 0xD5029D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockCost"; using Fn = Fn_set_UnlockCost; };
    ::System::Void set_UnlockCost(::RPG::GameCore::ItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_UNLOCKCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_UNLOCKCOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VideoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VideoID { static constexpr ::std::uintptr_t rva = 0xD5029E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VideoID"; using Fn = Fn_get_VideoID; };
    ::System::UInt32 get_VideoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_VIDEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_VIDEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VideoID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_VideoID { static constexpr ::std::uintptr_t rva = 0xD5029F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VideoID"; using Fn = Fn_set_VideoID; };
    ::System::Void set_VideoID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_VIDEOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_SET_VIDEOID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UI3DActivePrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UI3DActivePrefabPath { static constexpr ::std::uintptr_t rva = 0xD502A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UI3DActivePrefabPath"; using Fn = Fn_get_UI3DActivePrefabPath; };
    ::System::String* get_UI3DActivePrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_UI3DACTIVEPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_UI3DACTIVEPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UI3DGlassesActivePrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UI3DGlassesActivePrefabPath { static constexpr ::std::uintptr_t rva = 0xD502AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UI3DGlassesActivePrefabPath"; using Fn = Fn_get_UI3DGlassesActivePrefabPath; };
    ::System::String* get_UI3DGlassesActivePrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_UI3DGLASSESACTIVEPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAREXEIDOLON_GET_UI3DGLASSESACTIVEPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarExEidolon) == 0x80, "AvatarExEidolon size mismatch");
static_assert(offsetof(AvatarExEidolon, m_RankAbility_k_u_BackingField) == 0x10, "AvatarExEidolon.m_RankAbility_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarExEidolon, m_UnlockCost_k_u_BackingField) == 0x18, "AvatarExEidolon.m_UnlockCost_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarExEidolon, m_BGImagePath_k_u_BackingField) == 0x20, "AvatarExEidolon.m_BGImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarExEidolon, m_Name_k_u_BackingField) == 0x28, "AvatarExEidolon.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarExEidolon, m_IconPath_k_u_BackingField) == 0x30, "AvatarExEidolon.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarExEidolon, m_UIPanelPrefab_k_u_BackingField) == 0x38, "AvatarExEidolon.m_UIPanelPrefab_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarExEidolon, m_Desc_k_u_BackingField) == 0x40, "AvatarExEidolon.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarExEidolon, m_ExtraEffectIDList_k_u_BackingField) == 0x48, "AvatarExEidolon.m_ExtraEffectIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarExEidolon, m_Param_k_u_BackingField) == 0x50, "AvatarExEidolon.m_Param_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarExEidolon, m_Trigger_k_u_BackingField) == 0x58, "AvatarExEidolon.m_Trigger_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarExEidolon, m_VideoID_k_u_BackingField) == 0x5C, "AvatarExEidolon.m_VideoID_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarExEidolon, m_StanceDamageDisplay_k_u_BackingField) == 0x60, "AvatarExEidolon.m_StanceDamageDisplay_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarExEidolon, m_AvatarID_k_u_BackingField) == 0x64, "AvatarExEidolon.m_AvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarExEidolon, m_Identifier_k_u_BackingField) == 0x68, "AvatarExEidolon.m_Identifier_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarExEidolon, m_SkillTag_k_u_BackingField) == 0x70, "AvatarExEidolon.m_SkillTag_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::AvatarSystem
