#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/bo/BOKMDMEDAHN.h"

#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF024F40)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xF024580)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xF024F50)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_CHANGEPERMISSION_OFFSET UNITYSDK_OFFSET(0xF025050)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_UPDATE_OFFSET UNITYSDK_OFFSET(0xF0250A0)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GETLACKINGITEMLIST_OFFSET UNITYSDK_OFFSET(0xF025B00)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GETEXTRALITEMLIST_OFFSET UNITYSDK_OFFSET(0xF025DC0)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GETEXTRALITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xF025E80)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GETNAME_OFFSET UNITYSDK_OFFSET(0xF025F10)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GETHEADICON_OFFSET UNITYSDK_OFFSET(0xF0260D0)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GETID_OFFSET UNITYSDK_OFFSET(0xF026250)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_CHECKISPIECEHASEXCHANGED_OFFSET UNITYSDK_OFFSET(0xF026290)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GETTOTAITEMDICT_OFFSET UNITYSDK_OFFSET(0xF026490)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GETPLATFORMINFO_OFFSET UNITYSDK_OFFSET(0xF0264D0)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_ISITEMVALID_OFFSET UNITYSDK_OFFSET(0xF026580)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GET_FRIENDID_OFFSET UNITYSDK_OFFSET(0xF0267F0)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_SET_FRIENDID_OFFSET UNITYSDK_OFFSET(0xF026800)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GET_EXTRALPIECEDICT_OFFSET UNITYSDK_OFFSET(0xF026810)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_SET_EXTRALPIECEDICT_OFFSET UNITYSDK_OFFSET(0xF026820)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GET_TOTALPIECEDICT_OFFSET UNITYSDK_OFFSET(0xF026830)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_SET_TOTALPIECEDICT_OFFSET UNITYSDK_OFFSET(0xF026840)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GET_PERMISSIONTYPE_OFFSET UNITYSDK_OFFSET(0xF026850)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_SET_PERMISSIONTYPE_OFFSET UNITYSDK_OFFSET(0xF026860)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GET_FRIENDSEXTRALITEMIDLIST_OFFSET UNITYSDK_OFFSET(0xF026870)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GET_FRIENDSTOTALITEMIDLIST_OFFSET UNITYSDK_OFFSET(0xF026930)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GET_ISMARKED_OFFSET UNITYSDK_OFFSET(0xF0269F0)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GET_LASTLOGINTIME_OFFSET UNITYSDK_OFFSET(0xF026B30)
#define RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GET_FRIENDBASEDATA_OFFSET UNITYSDK_OFFSET(0xF025F70)

namespace RPG::Client {
namespace offsets {
struct PlanetFesTradingCardFriendsItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69708u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TotalPieceDict_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ExtralPieceDict_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PermissionType_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_FriendID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF024F40u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF024580u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xF024F50u;
    static constexpr ::std::uintptr_t kRva_ChangePermission = 0xF025050u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF0250A0u;
    static constexpr ::std::uintptr_t kRva_GetLackingItemList = 0xF025B00u;
    static constexpr int kSlot_GetLackingItemList = 4;
    static constexpr ::std::uintptr_t kRva_GetExtralItemList = 0xF025DC0u;
    static constexpr int kSlot_GetExtralItemList = 5;
    static constexpr ::std::uintptr_t kRva_GetExtralItemCount = 0xF025E80u;
    static constexpr int kSlot_GetExtralItemCount = 7;
    static constexpr ::std::uintptr_t kRva_GetName = 0xF025F10u;
    static constexpr int kSlot_GetName = 9;
    static constexpr ::std::uintptr_t kRva_GetHeadIcon = 0xF0260D0u;
    static constexpr int kSlot_GetHeadIcon = 10;
    static constexpr ::std::uintptr_t kRva_GetID = 0xF026250u;
    static constexpr int kSlot_GetID = 8;
    static constexpr ::std::uintptr_t kRva_CheckIsPieceHasExchanged = 0xF026290u;
    static constexpr int kSlot_CheckIsPieceHasExchanged = 11;
    static constexpr ::std::uintptr_t kRva_GetTotaItemDict = 0xF026490u;
    static constexpr int kSlot_GetTotaItemDict = 6;
    static constexpr ::std::uintptr_t kRva_GetPlatformInfo = 0xF0264D0u;
    static constexpr int kSlot_GetPlatformInfo = 12;
    static constexpr ::std::uintptr_t kRva_IsItemValid = 0xF026580u;
    static constexpr int kSlot_IsItemValid = 13;
    static constexpr ::std::uintptr_t kRva_get_FriendID = 0xF0267F0u;
    static constexpr ::std::uintptr_t kRva_set_FriendID = 0xF026800u;
    static constexpr ::std::uintptr_t kRva_get_ExtralPieceDict = 0xF026810u;
    static constexpr ::std::uintptr_t kRva_set_ExtralPieceDict = 0xF026820u;
    static constexpr ::std::uintptr_t kRva_get_TotalPieceDict = 0xF026830u;
    static constexpr ::std::uintptr_t kRva_set_TotalPieceDict = 0xF026840u;
    static constexpr ::std::uintptr_t kRva_get_PermissionType = 0xF026850u;
    static constexpr ::std::uintptr_t kRva_set_PermissionType = 0xF026860u;
    static constexpr ::std::uintptr_t kRva_get_FriendsExtralItemIDList = 0xF026870u;
    static constexpr ::std::uintptr_t kRva_get_FriendsTotalItemIDList = 0xF026930u;
    static constexpr ::std::uintptr_t kRva_get_IsMarked = 0xF0269F0u;
    static constexpr ::std::uintptr_t kRva_get_LastLoginTime = 0xF026B30u;
    static constexpr ::std::uintptr_t kRva_get_u_FriendBaseData = 0xF025F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesTradingCardFriendsItem_TypeDefinitionIndex = 69708u;
#pragma pack(push, 1)
class PlanetFesTradingCardFriendsItem : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_TotalPieceDict_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_ExtralPieceDict_k_u_BackingField; // 0x18
    ::BOKMDMEDAHN m_PermissionType_k_u_BackingField; // 0x20
    ::System::UInt32 m_FriendID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF024F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesTradingCardFriendsItem* (*)(::EPPIBFOLFKN*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF024580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesTradingCardFriendsItem* Create(::EPPIBFOLFKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesTradingCardFriendsItem* (*)(::EPPIBFOLFKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::PlanetFesTradingCardFriendsItem* (*)(::RPG::Client::PlanetFesTradingCardFriendsItem*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xF024F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::PlanetFesTradingCardFriendsItem* Create_2(::RPG::Client::PlanetFesTradingCardFriendsItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesTradingCardFriendsItem* (*)(::RPG::Client::PlanetFesTradingCardFriendsItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ChangePermission = ::System::Void (*)(void*, ::BOKMDMEDAHN, const ::MethodInfo*);
    struct Hook_ChangePermission { static constexpr ::std::uintptr_t rva = 0xF025050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangePermission"; using Fn = Fn_ChangePermission; };
    ::System::Void ChangePermission(::BOKMDMEDAHN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_CHANGEPERMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOKMDMEDAHN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_CHANGEPERMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::EPPIBFOLFKN*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF0250A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::EPPIBFOLFKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPPIBFOLFKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLackingItemList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLackingItemList { static constexpr ::std::uintptr_t rva = 0xF025B00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetLackingItemList"; using Fn = Fn_GetLackingItemList; };
    ::Il2CppList<::System::UInt32>* GetLackingItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GETLACKINGITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GETLACKINGITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_GetLackingItemList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetExtralItemList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetExtralItemList { static constexpr ::std::uintptr_t rva = 0xF025DC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetExtralItemList"; using Fn = Fn_GetExtralItemList; };
    ::Il2CppList<::System::UInt32>* GetExtralItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GETEXTRALITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GETEXTRALITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_GetExtralItemList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetExtralItemCount = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetExtralItemCount { static constexpr ::std::uintptr_t rva = 0xF025E80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetExtralItemCount"; using Fn = Fn_GetExtralItemCount; };
    ::System::UInt32 GetExtralItemCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GETEXTRALITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GETEXTRALITEMCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetExtralItemCount(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GetName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetName { static constexpr ::std::uintptr_t rva = 0xF025F10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetName"; using Fn = Fn_GetName; };
    ::System::String* GetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GETNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetHeadIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetHeadIcon { static constexpr ::std::uintptr_t rva = 0xF0260D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetHeadIcon"; using Fn = Fn_GetHeadIcon; };
    ::System::String* GetHeadIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GETHEADICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GETHEADICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetHeadIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetID { static constexpr ::std::uintptr_t rva = 0xF026250u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetID"; using Fn = Fn_GetID; };
    ::System::UInt32 GetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CheckIsPieceHasExchanged = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckIsPieceHasExchanged { static constexpr ::std::uintptr_t rva = 0xF026290u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CheckIsPieceHasExchanged"; using Fn = Fn_CheckIsPieceHasExchanged; };
    ::System::Boolean CheckIsPieceHasExchanged(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_CHECKISPIECEHASEXCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_CHECKISPIECEHASEXCHANGED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckIsPieceHasExchanged(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_GetTotaItemDict = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotaItemDict { static constexpr ::std::uintptr_t rva = 0xF026490u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetTotaItemDict"; using Fn = Fn_GetTotaItemDict; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* GetTotaItemDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GETTOTAITEMDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GETTOTAITEMDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* CallVirtual_GetTotaItemDict() {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::System::UInt32, ::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetPlatformInfo = ::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlatformInfo { static constexpr ::std::uintptr_t rva = 0xF0264D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetPlatformInfo"; using Fn = Fn_GetPlatformInfo; };
    ::RPG::Client::PlayerPlatformInfo* GetPlatformInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GETPLATFORMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GETPLATFORMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::PlayerPlatformInfo* CallVirtual_GetPlatformInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::PlayerPlatformInfo*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_IsItemValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsItemValid { static constexpr ::std::uintptr_t rva = 0xF026580u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsItemValid"; using Fn = Fn_IsItemValid; };
    ::System::Boolean IsItemValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_ISITEMVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_ISITEMVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsItemValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_FriendID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FriendID { static constexpr ::std::uintptr_t rva = 0xF0267F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FriendID"; using Fn = Fn_get_FriendID; };
    ::System::UInt32 get_FriendID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GET_FRIENDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GET_FRIENDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FriendID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FriendID { static constexpr ::std::uintptr_t rva = 0xF026800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FriendID"; using Fn = Fn_set_FriendID; };
    ::System::Void set_FriendID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_SET_FRIENDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_SET_FRIENDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtralPieceDict = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtralPieceDict { static constexpr ::std::uintptr_t rva = 0xF026810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtralPieceDict"; using Fn = Fn_get_ExtralPieceDict; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_ExtralPieceDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GET_EXTRALPIECEDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GET_EXTRALPIECEDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtralPieceDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ExtralPieceDict { static constexpr ::std::uintptr_t rva = 0xF026820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtralPieceDict"; using Fn = Fn_set_ExtralPieceDict; };
    ::System::Void set_ExtralPieceDict(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_SET_EXTRALPIECEDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_SET_EXTRALPIECEDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalPieceDict = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalPieceDict { static constexpr ::std::uintptr_t rva = 0xF026830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalPieceDict"; using Fn = Fn_get_TotalPieceDict; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_TotalPieceDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GET_TOTALPIECEDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GET_TOTALPIECEDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalPieceDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_TotalPieceDict { static constexpr ::std::uintptr_t rva = 0xF026840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalPieceDict"; using Fn = Fn_set_TotalPieceDict; };
    ::System::Void set_TotalPieceDict(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_SET_TOTALPIECEDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_SET_TOTALPIECEDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PermissionType = ::BOKMDMEDAHN (*)(void*, const ::MethodInfo*);
    struct Hook_get_PermissionType { static constexpr ::std::uintptr_t rva = 0xF026850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PermissionType"; using Fn = Fn_get_PermissionType; };
    ::BOKMDMEDAHN get_PermissionType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GET_PERMISSIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BOKMDMEDAHN (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GET_PERMISSIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PermissionType = ::System::Void (*)(void*, ::BOKMDMEDAHN, const ::MethodInfo*);
    struct Hook_set_PermissionType { static constexpr ::std::uintptr_t rva = 0xF026860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PermissionType"; using Fn = Fn_set_PermissionType; };
    ::System::Void set_PermissionType(::BOKMDMEDAHN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_SET_PERMISSIONTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOKMDMEDAHN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_SET_PERMISSIONTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FriendsExtralItemIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FriendsExtralItemIDList { static constexpr ::std::uintptr_t rva = 0xF026870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FriendsExtralItemIDList"; using Fn = Fn_get_FriendsExtralItemIDList; };
    ::Il2CppList<::System::UInt32>* get_FriendsExtralItemIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GET_FRIENDSEXTRALITEMIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GET_FRIENDSEXTRALITEMIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FriendsTotalItemIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FriendsTotalItemIDList { static constexpr ::std::uintptr_t rva = 0xF026930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FriendsTotalItemIDList"; using Fn = Fn_get_FriendsTotalItemIDList; };
    ::Il2CppList<::System::UInt32>* get_FriendsTotalItemIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GET_FRIENDSTOTALITEMIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GET_FRIENDSTOTALITEMIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMarked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMarked { static constexpr ::std::uintptr_t rva = 0xF0269F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMarked"; using Fn = Fn_get_IsMarked; };
    ::System::Boolean get_IsMarked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GET_ISMARKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GET_ISMARKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastLoginTime = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastLoginTime { static constexpr ::std::uintptr_t rva = 0xF026B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastLoginTime"; using Fn = Fn_get_LastLoginTime; };
    ::System::UInt32 get_LastLoginTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GET_LASTLOGINTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GET_LASTLOGINTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_FriendBaseData = ::RPG::Client::PlayerBriefDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_FriendBaseData { static constexpr ::std::uintptr_t rva = 0xF025F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__FriendBaseData"; using Fn = Fn_get_u_FriendBaseData; };
    ::RPG::Client::PlayerBriefDisplayData* get_u_FriendBaseData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GET_FRIENDBASEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerBriefDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDFRIENDSITEM_GET_FRIENDBASEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesTradingCardFriendsItem) == 0x28, "PlanetFesTradingCardFriendsItem size mismatch");
static_assert(offsetof(PlanetFesTradingCardFriendsItem, m_TotalPieceDict_k_u_BackingField) == 0x10, "PlanetFesTradingCardFriendsItem.m_TotalPieceDict_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesTradingCardFriendsItem, m_ExtralPieceDict_k_u_BackingField) == 0x18, "PlanetFesTradingCardFriendsItem.m_ExtralPieceDict_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesTradingCardFriendsItem, m_PermissionType_k_u_BackingField) == 0x20, "PlanetFesTradingCardFriendsItem.m_PermissionType_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesTradingCardFriendsItem, m_FriendID_k_u_BackingField) == 0x24, "PlanetFesTradingCardFriendsItem.m_FriendID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
