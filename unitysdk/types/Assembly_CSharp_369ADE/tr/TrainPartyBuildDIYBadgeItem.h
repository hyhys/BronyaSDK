#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/if/IFAMLCKCBAD.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TrainPartyBuildDIYItem.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF734D80)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_INITDATA_OFFSET UNITYSDK_OFFSET(0xF733500)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_EQUALS_OFFSET UNITYSDK_OFFSET(0xF733F70)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_SYNC_OFFSET UNITYSDK_OFFSET(0xF734120)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_SYNC_OFFSET_2 UNITYSDK_OFFSET(0xF734210)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_CREATESYNCDATA_OFFSET UNITYSDK_OFFSET(0xF734380)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_ISVALID_OFFSET UNITYSDK_OFFSET(0xF734530)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GETEXPIRETIMETEXT_OFFSET UNITYSDK_OFFSET(0xF72A410)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GETCHALLENGEGROUPNAME_OFFSET UNITYSDK_OFFSET(0xF733A50)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GETCHALLENGEGROUPTYPE_OFFSET UNITYSDK_OFFSET(0xF734590)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_INITTAGFLAGS_OFFSET UNITYSDK_OFFSET(0xF7345F0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_REDDOTIDS_OFFSET UNITYSDK_OFFSET(0xF734640)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_REDDOTID_OFFSET UNITYSDK_OFFSET(0xF7346C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_REDDOTKEY_OFFSET UNITYSDK_OFFSET(0xF734710)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_ISACTIVITY_OFFSET UNITYSDK_OFFSET(0xF734780)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xF7347C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_ISRESIDENT_OFFSET UNITYSDK_OFFSET(0xF734900)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xF734990)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_CHALLENGEGROUPNAME_OFFSET UNITYSDK_OFFSET(0xF734AF0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_SET_CHALLENGEGROUPNAME_OFFSET UNITYSDK_OFFSET(0xF734B00)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_COMEFROMGOTO_OFFSET UNITYSDK_OFFSET(0xF734B10)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_BADGEID_OFFSET UNITYSDK_OFFSET(0xF734000)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_DESC_OFFSET UNITYSDK_OFFSET(0xF734C30)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_EXPIRETIME_OFFSET UNITYSDK_OFFSET(0xF7344D0)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyBuildDIYBadgeItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77678u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Data = 0x78u;
    static constexpr ::std::size_t kField_m_ChallengeGroupName_k_u_BackingField = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF734D80u;
    static constexpr ::std::uintptr_t kRva_InitData = 0xF733500u;
    static constexpr int kSlot_InitData = 5;
    static constexpr ::std::uintptr_t kRva_Equals = 0xF733F70u;
    static constexpr int kSlot_Equals = 7;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF734120u;
    static constexpr ::std::uintptr_t kRva_Sync_2 = 0xF734210u;
    static constexpr ::std::uintptr_t kRva_CreateSyncData = 0xF734380u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0xF734530u;
    static constexpr ::std::uintptr_t kRva_GetExpireTimeText = 0xF72A410u;
    static constexpr ::std::uintptr_t kRva_m_GetChallengeGroupName = 0xF733A50u;
    static constexpr ::std::uintptr_t kRva_m_GetChallengeGroupType = 0xF734590u;
    static constexpr ::std::uintptr_t kRva_m_InitTagFlags = 0xF7345F0u;
    static constexpr int kSlot_m_InitTagFlags = 6;
    static constexpr ::std::uintptr_t kRva_get_u_ReddotIDs = 0xF734640u;
    static constexpr int kSlot_get_u_ReddotIDs = 8;
    static constexpr ::std::uintptr_t kRva_get_ReddotID = 0xF7346C0u;
    static constexpr int kSlot_get_ReddotID = 9;
    static constexpr ::std::uintptr_t kRva_get_ReddotKey = 0xF734710u;
    static constexpr int kSlot_get_ReddotKey = 10;
    static constexpr ::std::uintptr_t kRva_get_IsActivity = 0xF734780u;
    static constexpr int kSlot_get_IsActivity = 11;
    static constexpr ::std::uintptr_t kRva_get_PrefabPath = 0xF7347C0u;
    static constexpr ::std::uintptr_t kRva_get_IsResident = 0xF734900u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xF734990u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeGroupName = 0xF734AF0u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeGroupName = 0xF734B00u;
    static constexpr ::std::uintptr_t kRva_get_ComeFromGoto = 0xF734B10u;
    static constexpr ::std::uintptr_t kRva_get_BadgeID = 0xF734000u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xF734C30u;
    static constexpr ::std::uintptr_t kRva_get_u_ExpireTime = 0xF7344D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildDIYBadgeItem_TypeDefinitionIndex = 77678u;
#pragma pack(push, 1)
class TrainPartyBuildDIYBadgeItem : public ::RPG::Client::TrainParty::TrainPartyBuildDIYItem {
public:
    ::JFKNHCMPADM* m_Data; // 0x78
    ::RPG::Client::TextID m_ChallengeGroupName_k_u_BackingField; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF734D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitData { static constexpr ::std::uintptr_t rva = 0xF733500u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitData"; using Fn = Fn_InitData; };
    ::System::Void InitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_INITDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_INITDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitData() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xF733F70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::TrainParty::TrainPartyBuildDIYItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::TrainParty::TrainPartyBuildDIYItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::JFKNHCMPADM*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF734120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::JFKNHCMPADM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JFKNHCMPADM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::Int64, const ::MethodInfo*);
    struct Hook_Sync_2 { static constexpr ::std::uintptr_t rva = 0xF734210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync_2; };
    ::System::Void Sync_2(::System::UInt32 a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_SYNC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_SYNC_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateSyncData = ::POFNNGOCEOK* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateSyncData { static constexpr ::std::uintptr_t rva = 0xF734380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSyncData"; using Fn = Fn_CreateSyncData; };
    ::POFNNGOCEOK* CreateSyncData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_CREATESYNCDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::POFNNGOCEOK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_CREATESYNCDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0xF734530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetExpireTimeText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetExpireTimeText { static constexpr ::std::uintptr_t rva = 0xF72A410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExpireTimeText"; using Fn = Fn_GetExpireTimeText; };
    ::System::String* GetExpireTimeText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GETEXPIRETIMETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GETEXPIRETIMETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetChallengeGroupName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetChallengeGroupName { static constexpr ::std::uintptr_t rva = 0xF733A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetChallengeGroupName"; using Fn = Fn_m_GetChallengeGroupName; };
    ::RPG::Client::TextID m_GetChallengeGroupName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GETCHALLENGEGROUPNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GETCHALLENGEGROUPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetChallengeGroupType = ::RPG::GameCore::ChallengeGroupType (*)(void*, ::RPG::GameCore::BadgePlayType, const ::MethodInfo*);
    struct Hook_m_GetChallengeGroupType { static constexpr ::std::uintptr_t rva = 0xF734590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetChallengeGroupType"; using Fn = Fn_m_GetChallengeGroupType; };
    ::RPG::GameCore::ChallengeGroupType m_GetChallengeGroupType(::RPG::GameCore::BadgePlayType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GETCHALLENGEGROUPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeGroupType (*)(void*, ::RPG::GameCore::BadgePlayType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GETCHALLENGEGROUPTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitTagFlags = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTagFlags { static constexpr ::std::uintptr_t rva = 0xF7345F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_InitTagFlags"; using Fn = Fn_m_InitTagFlags; };
    ::System::Void m_InitTagFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_INITTAGFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_INITTAGFLAGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitTagFlags() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_u_ReddotIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ReddotIDs { static constexpr ::std::uintptr_t rva = 0xF734640u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get__ReddotIDs"; using Fn = Fn_get_u_ReddotIDs; };
    ::Il2CppObject* get_u_ReddotIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_REDDOTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_REDDOTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_u_ReddotIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ReddotID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReddotID { static constexpr ::std::uintptr_t rva = 0xF7346C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ReddotID"; using Fn = Fn_get_ReddotID; };
    ::System::UInt32 get_ReddotID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_REDDOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_REDDOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ReddotID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ReddotKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReddotKey { static constexpr ::std::uintptr_t rva = 0xF734710u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ReddotKey"; using Fn = Fn_get_ReddotKey; };
    ::System::String* get_ReddotKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_REDDOTKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_REDDOTKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ReddotKey() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_IsActivity = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActivity { static constexpr ::std::uintptr_t rva = 0xF734780u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_IsActivity"; using Fn = Fn_get_IsActivity; };
    ::System::Boolean get_IsActivity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_ISACTIVITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_ISACTIVITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsActivity() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_PrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabPath { static constexpr ::std::uintptr_t rva = 0xF7347C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabPath"; using Fn = Fn_get_PrefabPath; };
    ::System::String* get_PrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_PREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_PREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsResident = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsResident { static constexpr ::std::uintptr_t rva = 0xF734900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsResident"; using Fn = Fn_get_IsResident; };
    ::System::Boolean get_IsResident(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_ISRESIDENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_ISRESIDENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Identifier = ::IFAMLCKCBAD (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xF734990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::IFAMLCKCBAD get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IFAMLCKCBAD (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeGroupName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeGroupName { static constexpr ::std::uintptr_t rva = 0xF734AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeGroupName"; using Fn = Fn_get_ChallengeGroupName; };
    ::RPG::Client::TextID get_ChallengeGroupName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_CHALLENGEGROUPNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_CHALLENGEGROUPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeGroupName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ChallengeGroupName { static constexpr ::std::uintptr_t rva = 0xF734B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeGroupName"; using Fn = Fn_set_ChallengeGroupName; };
    ::System::Void set_ChallengeGroupName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_SET_CHALLENGEGROUPNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_SET_CHALLENGEGROUPNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ComeFromGoto = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ComeFromGoto { static constexpr ::std::uintptr_t rva = 0xF734B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ComeFromGoto"; using Fn = Fn_get_ComeFromGoto; };
    ::System::UInt32 get_ComeFromGoto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_COMEFROMGOTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_COMEFROMGOTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BadgeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BadgeID { static constexpr ::std::uintptr_t rva = 0xF734000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BadgeID"; using Fn = Fn_get_BadgeID; };
    ::System::UInt32 get_BadgeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_BADGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_BADGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xF734C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ExpireTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ExpireTime { static constexpr ::std::uintptr_t rva = 0xF7344D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ExpireTime"; using Fn = Fn_get_u_ExpireTime; };
    ::System::Int64 get_u_ExpireTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_EXPIRETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYBADGEITEM_GET_EXPIRETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildDIYBadgeItem) == 0x90, "TrainPartyBuildDIYBadgeItem size mismatch");
static_assert(offsetof(TrainPartyBuildDIYBadgeItem, m_Data) == 0x78, "TrainPartyBuildDIYBadgeItem.m_Data offset mismatch");
static_assert(offsetof(TrainPartyBuildDIYBadgeItem, m_ChallengeGroupName_k_u_BackingField) == 0x80, "TrainPartyBuildDIYBadgeItem.m_ChallengeGroupName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
