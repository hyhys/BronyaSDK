#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD67C3D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_CREATE_OFFSET UNITYSDK_OFFSET(0xD671160)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_AVATARPOSTYPE_OFFSET UNITYSDK_OFFSET(0xD67C4B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_POSTYPECONFIG_OFFSET UNITYSDK_OFFSET(0xD67C500)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_POSTYPECONFIG_OFFSET UNITYSDK_OFFSET(0xD67C510)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_SKILLCONFIGS_OFFSET UNITYSDK_OFFSET(0xD67C520)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_SKILLCONFIGS_OFFSET UNITYSDK_OFFSET(0xD67C530)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_RARITYCONFIG_OFFSET UNITYSDK_OFFSET(0xD67C540)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_RARITYCONFIG_OFFSET UNITYSDK_OFFSET(0xD67C550)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_PROPERTYCONFIGS_OFFSET UNITYSDK_OFFSET(0xD67C560)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_PROPERTYCONFIGS_OFFSET UNITYSDK_OFFSET(0xD67C570)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_DESCLIST_OFFSET UNITYSDK_OFFSET(0xD67C580)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_DESCLIST_OFFSET UNITYSDK_OFFSET(0xD67C590)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_TAGCONFIGS_OFFSET UNITYSDK_OFFSET(0xD67C5A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_TAGCONFIGS_OFFSET UNITYSDK_OFFSET(0xD67C5B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_GACHAAVATARTEXT_OFFSET UNITYSDK_OFFSET(0xD67C5C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_GACHAAVATARTEXT_OFFSET UNITYSDK_OFFSET(0xD67C5D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_GACHAAVATARVOICEEVENT_OFFSET UNITYSDK_OFFSET(0xD67C5E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_GACHAAVATARVOICEEVENT_OFFSET UNITYSDK_OFFSET(0xD67C5F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xD67C600)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xD67C610)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xD67C620)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_RARITY_OFFSET UNITYSDK_OFFSET(0xD67C630)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_AVATARNAME_OFFSET UNITYSDK_OFFSET(0xD67C640)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_AVATARNAME_OFFSET UNITYSDK_OFFSET(0xD67C650)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD67C660)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD67C670)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_FIGUREPATH_OFFSET UNITYSDK_OFFSET(0xD67C680)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_FIGUREPATH_OFFSET UNITYSDK_OFFSET(0xD67C690)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_MINIICONPATH_OFFSET UNITYSDK_OFFSET(0xD67C6A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_MINIICONPATH_OFFSET UNITYSDK_OFFSET(0xD67C6B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_ROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xD67C6C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_ROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xD67C6D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_SHOPICONPATH_OFFSET UNITYSDK_OFFSET(0xD67C6E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_SHOPICONPATH_OFFSET UNITYSDK_OFFSET(0xD67C6F0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveAvatarConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78640u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShopIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PosTypeConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MiniIconPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_DescList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SkillConfigs_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_FigurePath_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_RarityConfig_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_RoundIconPath_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_PropertyConfigs_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_GachaAvatarVoiceEvent_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_TagConfigs_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_AvatarName_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_Rarity_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_AvatarId_k_u_BackingField = 0x84u;
    static constexpr ::std::size_t kField_m_GachaAvatarText_k_u_BackingField = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD67C3D0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD671160u;
    static constexpr ::std::uintptr_t kRva_get_AvatarPosType = 0xD67C4B0u;
    static constexpr ::std::uintptr_t kRva_get_PosTypeConfig = 0xD67C500u;
    static constexpr ::std::uintptr_t kRva_set_PosTypeConfig = 0xD67C510u;
    static constexpr ::std::uintptr_t kRva_get_SkillConfigs = 0xD67C520u;
    static constexpr ::std::uintptr_t kRva_set_SkillConfigs = 0xD67C530u;
    static constexpr ::std::uintptr_t kRva_get_RarityConfig = 0xD67C540u;
    static constexpr ::std::uintptr_t kRva_set_RarityConfig = 0xD67C550u;
    static constexpr ::std::uintptr_t kRva_get_PropertyConfigs = 0xD67C560u;
    static constexpr ::std::uintptr_t kRva_set_PropertyConfigs = 0xD67C570u;
    static constexpr ::std::uintptr_t kRva_get_DescList = 0xD67C580u;
    static constexpr ::std::uintptr_t kRva_set_DescList = 0xD67C590u;
    static constexpr ::std::uintptr_t kRva_get_TagConfigs = 0xD67C5A0u;
    static constexpr ::std::uintptr_t kRva_set_TagConfigs = 0xD67C5B0u;
    static constexpr ::std::uintptr_t kRva_get_GachaAvatarText = 0xD67C5C0u;
    static constexpr ::std::uintptr_t kRva_set_GachaAvatarText = 0xD67C5D0u;
    static constexpr ::std::uintptr_t kRva_get_GachaAvatarVoiceEvent = 0xD67C5E0u;
    static constexpr ::std::uintptr_t kRva_set_GachaAvatarVoiceEvent = 0xD67C5F0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarId = 0xD67C600u;
    static constexpr ::std::uintptr_t kRva_set_AvatarId = 0xD67C610u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xD67C620u;
    static constexpr ::std::uintptr_t kRva_set_Rarity = 0xD67C630u;
    static constexpr ::std::uintptr_t kRva_get_AvatarName = 0xD67C640u;
    static constexpr ::std::uintptr_t kRva_set_AvatarName = 0xD67C650u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD67C660u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xD67C670u;
    static constexpr ::std::uintptr_t kRva_get_FigurePath = 0xD67C680u;
    static constexpr ::std::uintptr_t kRva_set_FigurePath = 0xD67C690u;
    static constexpr ::std::uintptr_t kRva_get_MiniIconPath = 0xD67C6A0u;
    static constexpr ::std::uintptr_t kRva_set_MiniIconPath = 0xD67C6B0u;
    static constexpr ::std::uintptr_t kRva_get_RoundIconPath = 0xD67C6C0u;
    static constexpr ::std::uintptr_t kRva_set_RoundIconPath = 0xD67C6D0u;
    static constexpr ::std::uintptr_t kRva_get_ShopIconPath = 0xD67C6E0u;
    static constexpr ::std::uintptr_t kRva_set_ShopIconPath = 0xD67C6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveAvatarConfig_TypeDefinitionIndex = 78640u;
#pragma pack(push, 1)
class IdleLiveAvatarConfig : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig__u_u_c;
    ::System::String* m_ShopIconPath_k_u_BackingField; // 0x10
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPosTypeConfig* m_PosTypeConfig_k_u_BackingField; // 0x18
    ::System::String* m_MiniIconPath_k_u_BackingField; // 0x20
    ::System::String* m_IconPath_k_u_BackingField; // 0x28
    ::Il2CppList<::RPG::Client::TextID>* m_DescList_k_u_BackingField; // 0x30
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarSkillConfig*>* m_SkillConfigs_k_u_BackingField; // 0x38
    ::System::String* m_FigurePath_k_u_BackingField; // 0x40
    ::NGHCDGHFMKA* m_RarityConfig_k_u_BackingField; // 0x48
    ::System::String* m_RoundIconPath_k_u_BackingField; // 0x50
    ::Il2CppDictionary<::RPG::GameCore::IdleLiveAvatarPropertyType, ::HGDKJNOGJCA>* m_PropertyConfigs_k_u_BackingField; // 0x58
    ::System::String* m_GachaAvatarVoiceEvent_k_u_BackingField; // 0x60
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarTagConfig*>* m_TagConfigs_k_u_BackingField; // 0x68
    ::RPG::Client::TextID m_AvatarName_k_u_BackingField; // 0x70
    ::System::UInt32 m_Rarity_k_u_BackingField; // 0x80
    ::System::UInt32 m_AvatarId_k_u_BackingField; // 0x84
    ::RPG::Client::TextID m_GachaAvatarText_k_u_BackingField; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD67C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD671160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_AvatarPosType = ::RPG::GameCore::ILBattleCharacterLocation (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarPosType { static constexpr ::std::uintptr_t rva = 0xD67C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarPosType"; using Fn = Fn_get_AvatarPosType; };
    ::RPG::GameCore::ILBattleCharacterLocation get_AvatarPosType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_AVATARPOSTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ILBattleCharacterLocation (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_AVATARPOSTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PosTypeConfig = ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPosTypeConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PosTypeConfig { static constexpr ::std::uintptr_t rva = 0xD67C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PosTypeConfig"; using Fn = Fn_get_PosTypeConfig; };
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPosTypeConfig* get_PosTypeConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_POSTYPECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPosTypeConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_POSTYPECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PosTypeConfig = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPosTypeConfig*, const ::MethodInfo*);
    struct Hook_set_PosTypeConfig { static constexpr ::std::uintptr_t rva = 0xD67C510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PosTypeConfig"; using Fn = Fn_set_PosTypeConfig; };
    ::System::Void set_PosTypeConfig(::RPG::Client::ActivityIdleLive::IdleLiveAvatarPosTypeConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_POSTYPECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPosTypeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_POSTYPECONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillConfigs = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarSkillConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillConfigs { static constexpr ::std::uintptr_t rva = 0xD67C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillConfigs"; using Fn = Fn_get_SkillConfigs; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarSkillConfig*>* get_SkillConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_SKILLCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarSkillConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_SKILLCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillConfigs = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarSkillConfig*>*, const ::MethodInfo*);
    struct Hook_set_SkillConfigs { static constexpr ::std::uintptr_t rva = 0xD67C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillConfigs"; using Fn = Fn_set_SkillConfigs; };
    ::System::Void set_SkillConfigs(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarSkillConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_SKILLCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarSkillConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_SKILLCONFIGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RarityConfig = ::NGHCDGHFMKA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RarityConfig { static constexpr ::std::uintptr_t rva = 0xD67C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RarityConfig"; using Fn = Fn_get_RarityConfig; };
    ::NGHCDGHFMKA* get_RarityConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_RARITYCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGHCDGHFMKA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_RARITYCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RarityConfig = ::System::Void (*)(void*, ::NGHCDGHFMKA*, const ::MethodInfo*);
    struct Hook_set_RarityConfig { static constexpr ::std::uintptr_t rva = 0xD67C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RarityConfig"; using Fn = Fn_set_RarityConfig; };
    ::System::Void set_RarityConfig(::NGHCDGHFMKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_RARITYCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGHCDGHFMKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_RARITYCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyConfigs = ::Il2CppDictionary<::RPG::GameCore::IdleLiveAvatarPropertyType, ::HGDKJNOGJCA>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyConfigs { static constexpr ::std::uintptr_t rva = 0xD67C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyConfigs"; using Fn = Fn_get_PropertyConfigs; };
    ::Il2CppDictionary<::RPG::GameCore::IdleLiveAvatarPropertyType, ::HGDKJNOGJCA>* get_PropertyConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_PROPERTYCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::IdleLiveAvatarPropertyType, ::HGDKJNOGJCA>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_PROPERTYCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyConfigs = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::IdleLiveAvatarPropertyType, ::HGDKJNOGJCA>*, const ::MethodInfo*);
    struct Hook_set_PropertyConfigs { static constexpr ::std::uintptr_t rva = 0xD67C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyConfigs"; using Fn = Fn_set_PropertyConfigs; };
    ::System::Void set_PropertyConfigs(::Il2CppDictionary<::RPG::GameCore::IdleLiveAvatarPropertyType, ::HGDKJNOGJCA>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_PROPERTYCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::IdleLiveAvatarPropertyType, ::HGDKJNOGJCA>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_PROPERTYCONFIGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DescList = ::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescList { static constexpr ::std::uintptr_t rva = 0xD67C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescList"; using Fn = Fn_get_DescList; };
    ::Il2CppList<::RPG::Client::TextID>* get_DescList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_DESCLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_DESCLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DescList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TextID>*, const ::MethodInfo*);
    struct Hook_set_DescList { static constexpr ::std::uintptr_t rva = 0xD67C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DescList"; using Fn = Fn_set_DescList; };
    ::System::Void set_DescList(::Il2CppList<::RPG::Client::TextID>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_DESCLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TextID>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_DESCLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TagConfigs = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarTagConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagConfigs { static constexpr ::std::uintptr_t rva = 0xD67C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagConfigs"; using Fn = Fn_get_TagConfigs; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarTagConfig*>* get_TagConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_TAGCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarTagConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_TAGCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TagConfigs = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarTagConfig*>*, const ::MethodInfo*);
    struct Hook_set_TagConfigs { static constexpr ::std::uintptr_t rva = 0xD67C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TagConfigs"; using Fn = Fn_set_TagConfigs; };
    ::System::Void set_TagConfigs(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarTagConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_TAGCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarTagConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_TAGCONFIGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GachaAvatarText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_GachaAvatarText { static constexpr ::std::uintptr_t rva = 0xD67C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GachaAvatarText"; using Fn = Fn_get_GachaAvatarText; };
    ::RPG::Client::TextID get_GachaAvatarText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_GACHAAVATARTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_GACHAAVATARTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GachaAvatarText = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_GachaAvatarText { static constexpr ::std::uintptr_t rva = 0xD67C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GachaAvatarText"; using Fn = Fn_set_GachaAvatarText; };
    ::System::Void set_GachaAvatarText(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_GACHAAVATARTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_GACHAAVATARTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GachaAvatarVoiceEvent = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GachaAvatarVoiceEvent { static constexpr ::std::uintptr_t rva = 0xD67C5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GachaAvatarVoiceEvent"; using Fn = Fn_get_GachaAvatarVoiceEvent; };
    ::System::String* get_GachaAvatarVoiceEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_GACHAAVATARVOICEEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_GACHAAVATARVOICEEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GachaAvatarVoiceEvent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_GachaAvatarVoiceEvent { static constexpr ::std::uintptr_t rva = 0xD67C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GachaAvatarVoiceEvent"; using Fn = Fn_set_GachaAvatarVoiceEvent; };
    ::System::Void set_GachaAvatarVoiceEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_GACHAAVATARVOICEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_GACHAAVATARVOICEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarId { static constexpr ::std::uintptr_t rva = 0xD67C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarId"; using Fn = Fn_get_AvatarId; };
    ::System::UInt32 get_AvatarId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarId { static constexpr ::std::uintptr_t rva = 0xD67C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarId"; using Fn = Fn_set_AvatarId; };
    ::System::Void set_AvatarId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xD67C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rarity = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Rarity { static constexpr ::std::uintptr_t rva = 0xD67C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rarity"; using Fn = Fn_set_Rarity; };
    ::System::Void set_Rarity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_RARITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_RARITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarName { static constexpr ::std::uintptr_t rva = 0xD67C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarName"; using Fn = Fn_get_AvatarName; };
    ::RPG::Client::TextID get_AvatarName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_AVATARNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_AVATARNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_AvatarName { static constexpr ::std::uintptr_t rva = 0xD67C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarName"; using Fn = Fn_set_AvatarName; };
    ::System::Void set_AvatarName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_AVATARNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_AVATARNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD67C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xD67C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FigurePath { static constexpr ::std::uintptr_t rva = 0xD67C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FigurePath"; using Fn = Fn_get_FigurePath; };
    ::System::String* get_FigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_FIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_FIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FigurePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_FigurePath { static constexpr ::std::uintptr_t rva = 0xD67C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FigurePath"; using Fn = Fn_set_FigurePath; };
    ::System::Void set_FigurePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_FIGUREPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_FIGUREPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiniIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiniIconPath { static constexpr ::std::uintptr_t rva = 0xD67C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiniIconPath"; using Fn = Fn_get_MiniIconPath; };
    ::System::String* get_MiniIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_MINIICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_MINIICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MiniIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MiniIconPath { static constexpr ::std::uintptr_t rva = 0xD67C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiniIconPath"; using Fn = Fn_set_MiniIconPath; };
    ::System::Void set_MiniIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_MINIICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_MINIICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoundIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundIconPath { static constexpr ::std::uintptr_t rva = 0xD67C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundIconPath"; using Fn = Fn_get_RoundIconPath; };
    ::System::String* get_RoundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_ROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_ROUNDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoundIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RoundIconPath { static constexpr ::std::uintptr_t rva = 0xD67C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoundIconPath"; using Fn = Fn_set_RoundIconPath; };
    ::System::Void set_RoundIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_ROUNDICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_ROUNDICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShopIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopIconPath { static constexpr ::std::uintptr_t rva = 0xD67C6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShopIconPath"; using Fn = Fn_get_ShopIconPath; };
    ::System::String* get_ShopIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_SHOPICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_GET_SHOPICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShopIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ShopIconPath { static constexpr ::std::uintptr_t rva = 0xD67C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShopIconPath"; using Fn = Fn_set_ShopIconPath; };
    ::System::Void set_ShopIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_SHOPICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARCONFIG_SET_SHOPICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveAvatarConfig) == 0x98, "IdleLiveAvatarConfig size mismatch");
static_assert(offsetof(IdleLiveAvatarConfig, m_ShopIconPath_k_u_BackingField) == 0x10, "IdleLiveAvatarConfig.m_ShopIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAvatarConfig, m_PosTypeConfig_k_u_BackingField) == 0x18, "IdleLiveAvatarConfig.m_PosTypeConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAvatarConfig, m_MiniIconPath_k_u_BackingField) == 0x20, "IdleLiveAvatarConfig.m_MiniIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAvatarConfig, m_IconPath_k_u_BackingField) == 0x28, "IdleLiveAvatarConfig.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAvatarConfig, m_DescList_k_u_BackingField) == 0x30, "IdleLiveAvatarConfig.m_DescList_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAvatarConfig, m_SkillConfigs_k_u_BackingField) == 0x38, "IdleLiveAvatarConfig.m_SkillConfigs_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAvatarConfig, m_FigurePath_k_u_BackingField) == 0x40, "IdleLiveAvatarConfig.m_FigurePath_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAvatarConfig, m_RarityConfig_k_u_BackingField) == 0x48, "IdleLiveAvatarConfig.m_RarityConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAvatarConfig, m_RoundIconPath_k_u_BackingField) == 0x50, "IdleLiveAvatarConfig.m_RoundIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAvatarConfig, m_PropertyConfigs_k_u_BackingField) == 0x58, "IdleLiveAvatarConfig.m_PropertyConfigs_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAvatarConfig, m_GachaAvatarVoiceEvent_k_u_BackingField) == 0x60, "IdleLiveAvatarConfig.m_GachaAvatarVoiceEvent_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAvatarConfig, m_TagConfigs_k_u_BackingField) == 0x68, "IdleLiveAvatarConfig.m_TagConfigs_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAvatarConfig, m_AvatarName_k_u_BackingField) == 0x70, "IdleLiveAvatarConfig.m_AvatarName_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAvatarConfig, m_Rarity_k_u_BackingField) == 0x80, "IdleLiveAvatarConfig.m_Rarity_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAvatarConfig, m_AvatarId_k_u_BackingField) == 0x84, "IdleLiveAvatarConfig.m_AvatarId_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAvatarConfig, m_GachaAvatarText_k_u_BackingField) == 0x88, "IdleLiveAvatarConfig.m_GachaAvatarText_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
