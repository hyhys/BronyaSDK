#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceCombatV2Stage.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xDF127C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_BOTICONPATH_OFFSET UNITYSDK_OFFSET(0xDF123D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_BOTICONPATH_OFFSET UNITYSDK_OFFSET(0xDF123E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_BOTPORTRAITPATH_OFFSET UNITYSDK_OFFSET(0xDF123F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_BOTPORTRAITPATH_OFFSET UNITYSDK_OFFSET(0xDF12400)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_BOTNAME_OFFSET UNITYSDK_OFFSET(0xDF12410)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_BOTNAME_OFFSET UNITYSDK_OFFSET(0xDF12420)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_BOTAVATARID_OFFSET UNITYSDK_OFFSET(0xDF12430)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_BOTAVATARID_OFFSET UNITYSDK_OFFSET(0xDF12440)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_BOTAVATARLEVEL_OFFSET UNITYSDK_OFFSET(0xDF12450)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_BOTAVATARLEVEL_OFFSET UNITYSDK_OFFSET(0xDF12460)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_BOTAIGROUPID_OFFSET UNITYSDK_OFFSET(0xDF12470)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_BOTAIGROUPID_OFFSET UNITYSDK_OFFSET(0xDF12480)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xDF12490)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_REWARDID_OFFSET UNITYSDK_OFFSET(0xDF124A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_PRESETID_OFFSET UNITYSDK_OFFSET(0xDF124B0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_PRESETID_OFFSET UNITYSDK_OFFSET(0xDF124C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xDF124D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_STATE_OFFSET UNITYSDK_OFFSET(0xDF12580)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_SHOWINSTAGESELECTPAGE_OFFSET UNITYSDK_OFFSET(0xDF12780)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_SHOWINSTAGESELECTPAGE_OFFSET UNITYSDK_OFFSET(0xDF12790)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_PRESETPLAYERAVATARINFO_OFFSET UNITYSDK_OFFSET(0xDF127A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_PRESETPLAYERAVATARINFO_OFFSET UNITYSDK_OFFSET(0xDF127B0)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2PvEStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79746u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PresetPlayerAvatarInfo_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_BotPortraitPath_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_BotIconPath_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_PresetID_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_BotAvatarLevel_k_u_BackingField = 0x8Cu;
    static constexpr ::std::size_t kField_m_BotName_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_BotAIGroupID_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_ShowInStageSelectPage_k_u_BackingField = 0xA4u;
    static constexpr ::std::size_t kField_m_RewardID_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_BotAvatarID_k_u_BackingField = 0xACu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF127C0u;
    static constexpr ::std::uintptr_t kRva_get_BotIconPath = 0xDF123D0u;
    static constexpr ::std::uintptr_t kRva_set_BotIconPath = 0xDF123E0u;
    static constexpr ::std::uintptr_t kRva_get_BotPortraitPath = 0xDF123F0u;
    static constexpr ::std::uintptr_t kRva_set_BotPortraitPath = 0xDF12400u;
    static constexpr ::std::uintptr_t kRva_get_BotName = 0xDF12410u;
    static constexpr ::std::uintptr_t kRva_set_BotName = 0xDF12420u;
    static constexpr ::std::uintptr_t kRva_get_BotAvatarID = 0xDF12430u;
    static constexpr ::std::uintptr_t kRva_set_BotAvatarID = 0xDF12440u;
    static constexpr ::std::uintptr_t kRva_get_BotAvatarLevel = 0xDF12450u;
    static constexpr ::std::uintptr_t kRva_set_BotAvatarLevel = 0xDF12460u;
    static constexpr ::std::uintptr_t kRva_get_BotAIGroupID = 0xDF12470u;
    static constexpr ::std::uintptr_t kRva_set_BotAIGroupID = 0xDF12480u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xDF12490u;
    static constexpr ::std::uintptr_t kRva_set_RewardID = 0xDF124A0u;
    static constexpr ::std::uintptr_t kRva_get_PresetID = 0xDF124B0u;
    static constexpr ::std::uintptr_t kRva_set_PresetID = 0xDF124C0u;
    static constexpr ::std::uintptr_t kRva_get_IsRewardTaken = 0xDF124D0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xDF12580u;
    static constexpr int kSlot_get_State = 7;
    static constexpr ::std::uintptr_t kRva_get_ShowInStageSelectPage = 0xDF12780u;
    static constexpr ::std::uintptr_t kRva_set_ShowInStageSelectPage = 0xDF12790u;
    static constexpr ::std::uintptr_t kRva_get_PresetPlayerAvatarInfo = 0xDF127A0u;
    static constexpr ::std::uintptr_t kRva_set_PresetPlayerAvatarInfo = 0xDF127B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2PvEStage_TypeDefinitionIndex = 79746u;
#pragma pack(push, 1)
class DiceCombatV2PvEStage : public ::RPG::Client::DiceCombat::DiceCombatV2Stage {
public:
    ::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo* m_PresetPlayerAvatarInfo_k_u_BackingField; // 0x70
    ::System::String* m_BotPortraitPath_k_u_BackingField; // 0x78
    ::System::String* m_BotIconPath_k_u_BackingField; // 0x80
    ::System::UInt32 m_PresetID_k_u_BackingField; // 0x88
    ::System::UInt32 m_BotAvatarLevel_k_u_BackingField; // 0x8C
    ::RPG::Client::TextID m_BotName_k_u_BackingField; // 0x90
    ::System::UInt32 m_BotAIGroupID_k_u_BackingField; // 0xA0
    ::System::Boolean m_ShowInStageSelectPage_k_u_BackingField; // 0xA4
    ::std::uint8_t _pad_0xA5[0x3];
    ::System::UInt32 m_RewardID_k_u_BackingField; // 0xA8
    ::System::UInt32 m_BotAvatarID_k_u_BackingField; // 0xAC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF127C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BotIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BotIconPath { static constexpr ::std::uintptr_t rva = 0xDF123D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BotIconPath"; using Fn = Fn_get_BotIconPath; };
    ::System::String* get_BotIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_BOTICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_BOTICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BotIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BotIconPath { static constexpr ::std::uintptr_t rva = 0xDF123E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BotIconPath"; using Fn = Fn_set_BotIconPath; };
    ::System::Void set_BotIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_BOTICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_BOTICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BotPortraitPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BotPortraitPath { static constexpr ::std::uintptr_t rva = 0xDF123F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BotPortraitPath"; using Fn = Fn_get_BotPortraitPath; };
    ::System::String* get_BotPortraitPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_BOTPORTRAITPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_BOTPORTRAITPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BotPortraitPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BotPortraitPath { static constexpr ::std::uintptr_t rva = 0xDF12400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BotPortraitPath"; using Fn = Fn_set_BotPortraitPath; };
    ::System::Void set_BotPortraitPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_BOTPORTRAITPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_BOTPORTRAITPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BotName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BotName { static constexpr ::std::uintptr_t rva = 0xDF12410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BotName"; using Fn = Fn_get_BotName; };
    ::RPG::Client::TextID get_BotName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_BOTNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_BOTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BotName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_BotName { static constexpr ::std::uintptr_t rva = 0xDF12420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BotName"; using Fn = Fn_set_BotName; };
    ::System::Void set_BotName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_BOTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_BOTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BotAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BotAvatarID { static constexpr ::std::uintptr_t rva = 0xDF12430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BotAvatarID"; using Fn = Fn_get_BotAvatarID; };
    ::System::UInt32 get_BotAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_BOTAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_BOTAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BotAvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BotAvatarID { static constexpr ::std::uintptr_t rva = 0xDF12440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BotAvatarID"; using Fn = Fn_set_BotAvatarID; };
    ::System::Void set_BotAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_BOTAVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_BOTAVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BotAvatarLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BotAvatarLevel { static constexpr ::std::uintptr_t rva = 0xDF12450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BotAvatarLevel"; using Fn = Fn_get_BotAvatarLevel; };
    ::System::UInt32 get_BotAvatarLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_BOTAVATARLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_BOTAVATARLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BotAvatarLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BotAvatarLevel { static constexpr ::std::uintptr_t rva = 0xDF12460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BotAvatarLevel"; using Fn = Fn_set_BotAvatarLevel; };
    ::System::Void set_BotAvatarLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_BOTAVATARLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_BOTAVATARLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BotAIGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BotAIGroupID { static constexpr ::std::uintptr_t rva = 0xDF12470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BotAIGroupID"; using Fn = Fn_get_BotAIGroupID; };
    ::System::UInt32 get_BotAIGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_BOTAIGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_BOTAIGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BotAIGroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BotAIGroupID { static constexpr ::std::uintptr_t rva = 0xDF12480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BotAIGroupID"; using Fn = Fn_set_BotAIGroupID; };
    ::System::Void set_BotAIGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_BOTAIGROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_BOTAIGROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xDF12490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RewardID { static constexpr ::std::uintptr_t rva = 0xDF124A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardID"; using Fn = Fn_set_RewardID; };
    ::System::Void set_RewardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_REWARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_REWARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PresetID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PresetID { static constexpr ::std::uintptr_t rva = 0xDF124B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PresetID"; using Fn = Fn_get_PresetID; };
    ::System::UInt32 get_PresetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_PRESETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_PRESETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PresetID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PresetID { static constexpr ::std::uintptr_t rva = 0xDF124C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PresetID"; using Fn = Fn_set_PresetID; };
    ::System::Void set_PresetID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_PRESETID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_PRESETID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRewardTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRewardTaken { static constexpr ::std::uintptr_t rva = 0xDF124D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRewardTaken"; using Fn = Fn_get_IsRewardTaken; };
    ::System::Boolean get_IsRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_ISREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_ISREWARDTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::DiceCombat::DiceCombatV2StageState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xDF12580u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::DiceCombat::DiceCombatV2StageState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2StageState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::DiceCombat::DiceCombatV2StageState CallVirtual_get_State() {
        return ::unitysdk::invoke_virtual<::RPG::Client::DiceCombat::DiceCombatV2StageState>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ShowInStageSelectPage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowInStageSelectPage { static constexpr ::std::uintptr_t rva = 0xDF12780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowInStageSelectPage"; using Fn = Fn_get_ShowInStageSelectPage; };
    ::System::Boolean get_ShowInStageSelectPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_SHOWINSTAGESELECTPAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_SHOWINSTAGESELECTPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowInStageSelectPage = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowInStageSelectPage { static constexpr ::std::uintptr_t rva = 0xDF12790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowInStageSelectPage"; using Fn = Fn_set_ShowInStageSelectPage; };
    ::System::Void set_ShowInStageSelectPage(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_SHOWINSTAGESELECTPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_SHOWINSTAGESELECTPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PresetPlayerAvatarInfo = ::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PresetPlayerAvatarInfo { static constexpr ::std::uintptr_t rva = 0xDF127A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PresetPlayerAvatarInfo"; using Fn = Fn_get_PresetPlayerAvatarInfo; };
    ::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo* get_PresetPlayerAvatarInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_PRESETPLAYERAVATARINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_GET_PRESETPLAYERAVATARINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PresetPlayerAvatarInfo = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo*, const ::MethodInfo*);
    struct Hook_set_PresetPlayerAvatarInfo { static constexpr ::std::uintptr_t rva = 0xDF127B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PresetPlayerAvatarInfo"; using Fn = Fn_set_PresetPlayerAvatarInfo; };
    ::System::Void set_PresetPlayerAvatarInfo(::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_PRESETPLAYERAVATARINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVESTAGE_SET_PRESETPLAYERAVATARINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2PvEStage) == 0xB0, "DiceCombatV2PvEStage size mismatch");
static_assert(offsetof(DiceCombatV2PvEStage, m_PresetPlayerAvatarInfo_k_u_BackingField) == 0x70, "DiceCombatV2PvEStage.m_PresetPlayerAvatarInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2PvEStage, m_BotPortraitPath_k_u_BackingField) == 0x78, "DiceCombatV2PvEStage.m_BotPortraitPath_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2PvEStage, m_BotIconPath_k_u_BackingField) == 0x80, "DiceCombatV2PvEStage.m_BotIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2PvEStage, m_PresetID_k_u_BackingField) == 0x88, "DiceCombatV2PvEStage.m_PresetID_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2PvEStage, m_BotAvatarLevel_k_u_BackingField) == 0x8C, "DiceCombatV2PvEStage.m_BotAvatarLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2PvEStage, m_BotName_k_u_BackingField) == 0x90, "DiceCombatV2PvEStage.m_BotName_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2PvEStage, m_BotAIGroupID_k_u_BackingField) == 0xA0, "DiceCombatV2PvEStage.m_BotAIGroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2PvEStage, m_ShowInStageSelectPage_k_u_BackingField) == 0xA4, "DiceCombatV2PvEStage.m_ShowInStageSelectPage_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2PvEStage, m_RewardID_k_u_BackingField) == 0xA8, "DiceCombatV2PvEStage.m_RewardID_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2PvEStage, m_BotAvatarID_k_u_BackingField) == 0xAC, "DiceCombatV2PvEStage.m_BotAvatarID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
