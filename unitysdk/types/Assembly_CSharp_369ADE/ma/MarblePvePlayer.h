#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0xD727D00)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_CREATEPVEPLAYER_OFFSET UNITYSDK_OFFSET(0xD7256A0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_CREATEPVEHEROPLAYER_OFFSET UNITYSDK_OFFSET(0xD717B90)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GETMARBLETEAM_OFFSET UNITYSDK_OFFSET(0xD727F40)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_LOADFROMMARBLESEALEXCEL_OFFSET UNITYSDK_OFFSET(0xD727D50)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_RESETDATA_OFFSET UNITYSDK_OFFSET(0xD728000)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_PLAYERID_OFFSET UNITYSDK_OFFSET(0xD728090)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_PLAYERID_OFFSET UNITYSDK_OFFSET(0xD7280A0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_PLAYERNAME_OFFSET UNITYSDK_OFFSET(0xD7280B0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_PLAYERNAME_OFFSET UNITYSDK_OFFSET(0xD7280C0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_PLAYERNAMESTR_OFFSET UNITYSDK_OFFSET(0xD7280D0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD728150)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD728160)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD728170)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD728180)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD728190)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_DESC_OFFSET UNITYSDK_OFFSET(0xD7281A0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xD7281B0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xD7281C0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_SEALGROUPID_OFFSET UNITYSDK_OFFSET(0xD7281D0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_SEALGROUPID_OFFSET UNITYSDK_OFFSET(0xD7281E0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xD7281F0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xD728200)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_PLAYERACTIONEMOJILIST_OFFSET UNITYSDK_OFFSET(0xD728210)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_PLAYERACTIONEMOJILIST_OFFSET UNITYSDK_OFFSET(0xD728220)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_LOWPOSITIVEEMOJILIST_OFFSET UNITYSDK_OFFSET(0xD728230)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_LOWPOSITIVEEMOJILIST_OFFSET UNITYSDK_OFFSET(0xD728240)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_LOWNEGATIVEEMOJILIST_OFFSET UNITYSDK_OFFSET(0xD728250)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_LOWNEGATIVEEMOJILIST_OFFSET UNITYSDK_OFFSET(0xD728260)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_HIGHPOSITIVEEMOJILIST_OFFSET UNITYSDK_OFFSET(0xD728270)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_HIGHPOSITIVEEMOJILIST_OFFSET UNITYSDK_OFFSET(0xD728280)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_HIGHNEGATIVEEMOJILIST_OFFSET UNITYSDK_OFFSET(0xD728290)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_HIGHNEGATIVEEMOJILIST_OFFSET UNITYSDK_OFFSET(0xD7282A0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_ISME_OFFSET UNITYSDK_OFFSET(0xD7282B0)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarblePvePlayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79563u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ImagePath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_HighPositiveEmojiList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TeamSelection = 0x28u;
    static constexpr ::std::size_t kField_m_PlayerActionEmojiList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_HighNegativeEmojiList_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_LowNegativeEmojiList_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_LowPositiveEmojiList_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_PrefabPath_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_ActivityID_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_PlayerID_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_SealGroupID_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_PlayerName_k_u_BackingField = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD727D00u;
    static constexpr ::std::uintptr_t kRva_CreatePvePlayer = 0xD7256A0u;
    static constexpr ::std::uintptr_t kRva_CreatePveHeroPlayer = 0xD717B90u;
    static constexpr ::std::uintptr_t kRva_GetMarbleTeam = 0xD727F40u;
    static constexpr int kSlot_GetMarbleTeam = 4;
    static constexpr ::std::uintptr_t kRva_LoadFromMarbleSealExcel = 0xD727D50u;
    static constexpr ::std::uintptr_t kRva_m_ResetData = 0xD728000u;
    static constexpr ::std::uintptr_t kRva_get_PlayerID = 0xD728090u;
    static constexpr ::std::uintptr_t kRva_set_PlayerID = 0xD7280A0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerName = 0xD7280B0u;
    static constexpr ::std::uintptr_t kRva_set_PlayerName = 0xD7280C0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerNameStr = 0xD7280D0u;
    static constexpr int kSlot_get_PlayerNameStr = 5;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD728150u;
    static constexpr int kSlot_get_IconPath = 6;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xD728160u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xD728170u;
    static constexpr ::std::uintptr_t kRva_set_ImagePath = 0xD728180u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xD728190u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xD7281A0u;
    static constexpr ::std::uintptr_t kRva_get_PrefabPath = 0xD7281B0u;
    static constexpr ::std::uintptr_t kRva_set_PrefabPath = 0xD7281C0u;
    static constexpr ::std::uintptr_t kRva_get_SealGroupID = 0xD7281D0u;
    static constexpr ::std::uintptr_t kRva_set_SealGroupID = 0xD7281E0u;
    static constexpr ::std::uintptr_t kRva_get_ActivityID = 0xD7281F0u;
    static constexpr ::std::uintptr_t kRva_set_ActivityID = 0xD728200u;
    static constexpr ::std::uintptr_t kRva_get_PlayerActionEmojiList = 0xD728210u;
    static constexpr ::std::uintptr_t kRva_set_PlayerActionEmojiList = 0xD728220u;
    static constexpr ::std::uintptr_t kRva_get_LowPositiveEmojiList = 0xD728230u;
    static constexpr ::std::uintptr_t kRva_set_LowPositiveEmojiList = 0xD728240u;
    static constexpr ::std::uintptr_t kRva_get_LowNegativeEmojiList = 0xD728250u;
    static constexpr ::std::uintptr_t kRva_set_LowNegativeEmojiList = 0xD728260u;
    static constexpr ::std::uintptr_t kRva_get_HighPositiveEmojiList = 0xD728270u;
    static constexpr ::std::uintptr_t kRva_set_HighPositiveEmojiList = 0xD728280u;
    static constexpr ::std::uintptr_t kRva_get_HighNegativeEmojiList = 0xD728290u;
    static constexpr ::std::uintptr_t kRva_set_HighNegativeEmojiList = 0xD7282A0u;
    static constexpr ::std::uintptr_t kRva_get_IsMe = 0xD7282B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarblePvePlayer_TypeDefinitionIndex = 79563u;
#pragma pack(push, 1)
class MarblePvePlayer : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::System::String* m_ImagePath_k_u_BackingField; // 0x18
    ::Il2CppArray<::System::UInt32>* m_HighPositiveEmojiList_k_u_BackingField; // 0x20
    ::RPG::Client::ActivityMarble::MarbleTeamSelection* m_TeamSelection; // 0x28
    ::Il2CppArray<::System::UInt32>* m_PlayerActionEmojiList_k_u_BackingField; // 0x30
    ::Il2CppArray<::System::UInt32>* m_HighNegativeEmojiList_k_u_BackingField; // 0x38
    ::Il2CppArray<::System::UInt32>* m_LowNegativeEmojiList_k_u_BackingField; // 0x40
    ::Il2CppArray<::System::UInt32>* m_LowPositiveEmojiList_k_u_BackingField; // 0x48
    ::System::String* m_PrefabPath_k_u_BackingField; // 0x50
    ::System::UInt32 m_ActivityID_k_u_BackingField; // 0x58
    ::System::UInt32 m_PlayerID_k_u_BackingField; // 0x5C
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x60
    ::System::UInt32 m_SealGroupID_k_u_BackingField; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::RPG::Client::TextID m_PlayerName_k_u_BackingField; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD727D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreatePvePlayer = ::RPG::Client::ActivityMarble::MarblePvePlayer* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreatePvePlayer { static constexpr ::std::uintptr_t rva = 0xD7256A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePvePlayer"; using Fn = Fn_CreatePvePlayer; };
    static ::RPG::Client::ActivityMarble::MarblePvePlayer* CreatePvePlayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_CREATEPVEPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePvePlayer* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_CREATEPVEPLAYER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreatePveHeroPlayer = ::RPG::Client::ActivityMarble::MarblePvePlayer* (*)(const ::MethodInfo*);
    struct Hook_CreatePveHeroPlayer { static constexpr ::std::uintptr_t rva = 0xD717B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePveHeroPlayer"; using Fn = Fn_CreatePveHeroPlayer; };
    static ::RPG::Client::ActivityMarble::MarblePvePlayer* CreatePveHeroPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_CREATEPVEHEROPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePvePlayer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_CREATEPVEHEROPLAYER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMarbleTeam = ::RPG::Client::ActivityMarble::MarbleTeamSelection* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMarbleTeam { static constexpr ::std::uintptr_t rva = 0xD727F40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetMarbleTeam"; using Fn = Fn_GetMarbleTeam; };
    ::RPG::Client::ActivityMarble::MarbleTeamSelection* GetMarbleTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GETMARBLETEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleTeamSelection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GETMARBLETEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityMarble::MarbleTeamSelection* CallVirtual_GetMarbleTeam() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityMarble::MarbleTeamSelection*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LoadFromMarbleSealExcel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadFromMarbleSealExcel { static constexpr ::std::uintptr_t rva = 0xD727D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromMarbleSealExcel"; using Fn = Fn_LoadFromMarbleSealExcel; };
    ::System::Void LoadFromMarbleSealExcel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_LOADFROMMARBLESEALEXCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_LOADFROMMARBLESEALEXCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetData { static constexpr ::std::uintptr_t rva = 0xD728000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetData"; using Fn = Fn_m_ResetData; };
    ::System::Void m_ResetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_RESETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_RESETDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerID { static constexpr ::std::uintptr_t rva = 0xD728090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerID"; using Fn = Fn_get_PlayerID; };
    ::System::UInt32 get_PlayerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_PLAYERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_PLAYERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlayerID { static constexpr ::std::uintptr_t rva = 0xD7280A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerID"; using Fn = Fn_set_PlayerID; };
    ::System::Void set_PlayerID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_PLAYERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_PLAYERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerName { static constexpr ::std::uintptr_t rva = 0xD7280B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerName"; using Fn = Fn_get_PlayerName; };
    ::RPG::Client::TextID get_PlayerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_PLAYERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_PLAYERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PlayerName { static constexpr ::std::uintptr_t rva = 0xD7280C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerName"; using Fn = Fn_set_PlayerName; };
    ::System::Void set_PlayerName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_PLAYERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_PLAYERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerNameStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerNameStr { static constexpr ::std::uintptr_t rva = 0xD7280D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_PlayerNameStr"; using Fn = Fn_get_PlayerNameStr; };
    ::System::String* get_PlayerNameStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_PLAYERNAMESTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_PLAYERNAMESTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PlayerNameStr() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD728150u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xD728160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xD728170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ImagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ImagePath { static constexpr ::std::uintptr_t rva = 0xD728180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ImagePath"; using Fn = Fn_set_ImagePath; };
    ::System::Void set_ImagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_IMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_IMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xD728190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xD7281A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabPath { static constexpr ::std::uintptr_t rva = 0xD7281B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabPath"; using Fn = Fn_get_PrefabPath; };
    ::System::String* get_PrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_PREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_PREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrefabPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PrefabPath { static constexpr ::std::uintptr_t rva = 0xD7281C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrefabPath"; using Fn = Fn_set_PrefabPath; };
    ::System::Void set_PrefabPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_PREFABPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_PREFABPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SealGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SealGroupID { static constexpr ::std::uintptr_t rva = 0xD7281D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SealGroupID"; using Fn = Fn_get_SealGroupID; };
    ::System::UInt32 get_SealGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_SEALGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_SEALGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SealGroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SealGroupID { static constexpr ::std::uintptr_t rva = 0xD7281E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SealGroupID"; using Fn = Fn_set_SealGroupID; };
    ::System::Void set_SealGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_SEALGROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_SEALGROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityID { static constexpr ::std::uintptr_t rva = 0xD7281F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityID"; using Fn = Fn_get_ActivityID; };
    ::System::UInt32 get_ActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_ACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_ACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActivityID { static constexpr ::std::uintptr_t rva = 0xD728200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityID"; using Fn = Fn_set_ActivityID; };
    ::System::Void set_ActivityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_ACTIVITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_ACTIVITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerActionEmojiList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerActionEmojiList { static constexpr ::std::uintptr_t rva = 0xD728210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerActionEmojiList"; using Fn = Fn_get_PlayerActionEmojiList; };
    ::Il2CppArray<::System::UInt32>* get_PlayerActionEmojiList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_PLAYERACTIONEMOJILIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_PLAYERACTIONEMOJILIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerActionEmojiList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_PlayerActionEmojiList { static constexpr ::std::uintptr_t rva = 0xD728220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerActionEmojiList"; using Fn = Fn_set_PlayerActionEmojiList; };
    ::System::Void set_PlayerActionEmojiList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_PLAYERACTIONEMOJILIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_PLAYERACTIONEMOJILIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LowPositiveEmojiList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LowPositiveEmojiList { static constexpr ::std::uintptr_t rva = 0xD728230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LowPositiveEmojiList"; using Fn = Fn_get_LowPositiveEmojiList; };
    ::Il2CppArray<::System::UInt32>* get_LowPositiveEmojiList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_LOWPOSITIVEEMOJILIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_LOWPOSITIVEEMOJILIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LowPositiveEmojiList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_LowPositiveEmojiList { static constexpr ::std::uintptr_t rva = 0xD728240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LowPositiveEmojiList"; using Fn = Fn_set_LowPositiveEmojiList; };
    ::System::Void set_LowPositiveEmojiList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_LOWPOSITIVEEMOJILIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_LOWPOSITIVEEMOJILIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LowNegativeEmojiList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LowNegativeEmojiList { static constexpr ::std::uintptr_t rva = 0xD728250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LowNegativeEmojiList"; using Fn = Fn_get_LowNegativeEmojiList; };
    ::Il2CppArray<::System::UInt32>* get_LowNegativeEmojiList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_LOWNEGATIVEEMOJILIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_LOWNEGATIVEEMOJILIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LowNegativeEmojiList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_LowNegativeEmojiList { static constexpr ::std::uintptr_t rva = 0xD728260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LowNegativeEmojiList"; using Fn = Fn_set_LowNegativeEmojiList; };
    ::System::Void set_LowNegativeEmojiList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_LOWNEGATIVEEMOJILIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_LOWNEGATIVEEMOJILIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HighPositiveEmojiList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HighPositiveEmojiList { static constexpr ::std::uintptr_t rva = 0xD728270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HighPositiveEmojiList"; using Fn = Fn_get_HighPositiveEmojiList; };
    ::Il2CppArray<::System::UInt32>* get_HighPositiveEmojiList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_HIGHPOSITIVEEMOJILIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_HIGHPOSITIVEEMOJILIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HighPositiveEmojiList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_HighPositiveEmojiList { static constexpr ::std::uintptr_t rva = 0xD728280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HighPositiveEmojiList"; using Fn = Fn_set_HighPositiveEmojiList; };
    ::System::Void set_HighPositiveEmojiList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_HIGHPOSITIVEEMOJILIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_HIGHPOSITIVEEMOJILIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HighNegativeEmojiList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HighNegativeEmojiList { static constexpr ::std::uintptr_t rva = 0xD728290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HighNegativeEmojiList"; using Fn = Fn_get_HighNegativeEmojiList; };
    ::Il2CppArray<::System::UInt32>* get_HighNegativeEmojiList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_HIGHNEGATIVEEMOJILIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_HIGHNEGATIVEEMOJILIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HighNegativeEmojiList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_HighNegativeEmojiList { static constexpr ::std::uintptr_t rva = 0xD7282A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HighNegativeEmojiList"; using Fn = Fn_set_HighNegativeEmojiList; };
    ::System::Void set_HighNegativeEmojiList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_HIGHNEGATIVEEMOJILIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_SET_HIGHNEGATIVEEMOJILIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMe = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMe { static constexpr ::std::uintptr_t rva = 0xD7282B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMe"; using Fn = Fn_get_IsMe; };
    ::System::Boolean get_IsMe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_ISME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEPLAYER_GET_ISME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarblePvePlayer) == 0x88, "MarblePvePlayer size mismatch");
static_assert(offsetof(MarblePvePlayer, m_IconPath_k_u_BackingField) == 0x10, "MarblePvePlayer.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(MarblePvePlayer, m_ImagePath_k_u_BackingField) == 0x18, "MarblePvePlayer.m_ImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(MarblePvePlayer, m_HighPositiveEmojiList_k_u_BackingField) == 0x20, "MarblePvePlayer.m_HighPositiveEmojiList_k_u_BackingField offset mismatch");
static_assert(offsetof(MarblePvePlayer, m_TeamSelection) == 0x28, "MarblePvePlayer.m_TeamSelection offset mismatch");
static_assert(offsetof(MarblePvePlayer, m_PlayerActionEmojiList_k_u_BackingField) == 0x30, "MarblePvePlayer.m_PlayerActionEmojiList_k_u_BackingField offset mismatch");
static_assert(offsetof(MarblePvePlayer, m_HighNegativeEmojiList_k_u_BackingField) == 0x38, "MarblePvePlayer.m_HighNegativeEmojiList_k_u_BackingField offset mismatch");
static_assert(offsetof(MarblePvePlayer, m_LowNegativeEmojiList_k_u_BackingField) == 0x40, "MarblePvePlayer.m_LowNegativeEmojiList_k_u_BackingField offset mismatch");
static_assert(offsetof(MarblePvePlayer, m_LowPositiveEmojiList_k_u_BackingField) == 0x48, "MarblePvePlayer.m_LowPositiveEmojiList_k_u_BackingField offset mismatch");
static_assert(offsetof(MarblePvePlayer, m_PrefabPath_k_u_BackingField) == 0x50, "MarblePvePlayer.m_PrefabPath_k_u_BackingField offset mismatch");
static_assert(offsetof(MarblePvePlayer, m_ActivityID_k_u_BackingField) == 0x58, "MarblePvePlayer.m_ActivityID_k_u_BackingField offset mismatch");
static_assert(offsetof(MarblePvePlayer, m_PlayerID_k_u_BackingField) == 0x5C, "MarblePvePlayer.m_PlayerID_k_u_BackingField offset mismatch");
static_assert(offsetof(MarblePvePlayer, m_Desc_k_u_BackingField) == 0x60, "MarblePvePlayer.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(MarblePvePlayer, m_SealGroupID_k_u_BackingField) == 0x70, "MarblePvePlayer.m_SealGroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(MarblePvePlayer, m_PlayerName_k_u_BackingField) == 0x78, "MarblePvePlayer.m_PlayerName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
