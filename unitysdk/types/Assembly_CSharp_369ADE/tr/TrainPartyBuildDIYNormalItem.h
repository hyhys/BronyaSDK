#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TrainPartyBuildDIYItem.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/it/ItemRarity.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF7362B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_INITDATA_OFFSET UNITYSDK_OFFSET(0xF7356E0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_SYNC_OFFSET UNITYSDK_OFFSET(0xF735C20)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_EQUALS_OFFSET UNITYSDK_OFFSET(0xF735CC0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_INITTAGFLAGS_OFFSET UNITYSDK_OFFSET(0xF735D50)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_REDDOTIDS_OFFSET UNITYSDK_OFFSET(0xF735FD0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_REDDOTID_OFFSET UNITYSDK_OFFSET(0xF736050)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_REDDOTKEY_OFFSET UNITYSDK_OFFSET(0xF7360A0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_ISACTIVITY_OFFSET UNITYSDK_OFFSET(0xF7360F0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xF736190)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0xF7361A0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_ITEMRARITY_OFFSET UNITYSDK_OFFSET(0xF7361B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_SET_ITEMRARITY_OFFSET UNITYSDK_OFFSET(0xF7361C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_ISGRIDFIGHTTROPHY_OFFSET UNITYSDK_OFFSET(0xF7361D0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_SET_ISGRIDFIGHTTROPHY_OFFSET UNITYSDK_OFFSET(0xF7361E0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xF7361F0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_ACQUIREDTIME_OFFSET UNITYSDK_OFFSET(0xF736290)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_SET_ACQUIREDTIME_OFFSET UNITYSDK_OFFSET(0xF7362A0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF735BC0)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyBuildDIYNormalItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77701u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsGridFightTrophy_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_AcquiredTime_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_ItemID_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_ItemRarity_k_u_BackingField = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7362B0u;
    static constexpr ::std::uintptr_t kRva_InitData = 0xF7356E0u;
    static constexpr int kSlot_InitData = 5;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF735C20u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xF735CC0u;
    static constexpr int kSlot_Equals = 7;
    static constexpr ::std::uintptr_t kRva_m_InitTagFlags = 0xF735D50u;
    static constexpr int kSlot_m_InitTagFlags = 6;
    static constexpr ::std::uintptr_t kRva_get_u_ReddotIDs = 0xF735FD0u;
    static constexpr int kSlot_get_u_ReddotIDs = 8;
    static constexpr ::std::uintptr_t kRva_get_ReddotID = 0xF736050u;
    static constexpr int kSlot_get_ReddotID = 9;
    static constexpr ::std::uintptr_t kRva_get_ReddotKey = 0xF7360A0u;
    static constexpr int kSlot_get_ReddotKey = 10;
    static constexpr ::std::uintptr_t kRva_get_IsActivity = 0xF7360F0u;
    static constexpr int kSlot_get_IsActivity = 11;
    static constexpr ::std::uintptr_t kRva_get_ItemID = 0xF736190u;
    static constexpr ::std::uintptr_t kRva_set_ItemID = 0xF7361A0u;
    static constexpr ::std::uintptr_t kRva_get_ItemRarity = 0xF7361B0u;
    static constexpr ::std::uintptr_t kRva_set_ItemRarity = 0xF7361C0u;
    static constexpr ::std::uintptr_t kRva_get_IsGridFightTrophy = 0xF7361D0u;
    static constexpr ::std::uintptr_t kRva_set_IsGridFightTrophy = 0xF7361E0u;
    static constexpr ::std::uintptr_t kRva_get_PrefabPath = 0xF7361F0u;
    static constexpr ::std::uintptr_t kRva_get_AcquiredTime = 0xF736290u;
    static constexpr ::std::uintptr_t kRva_set_AcquiredTime = 0xF7362A0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xF735BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildDIYNormalItem_TypeDefinitionIndex = 77701u;
#pragma pack(push, 1)
class TrainPartyBuildDIYNormalItem : public ::RPG::Client::TrainParty::TrainPartyBuildDIYItem {
public:
    ::System::Boolean m_IsGridFightTrophy_k_u_BackingField; // 0x78
    ::std::uint8_t _pad_0x79[0x7];
    ::System::Int64 m_AcquiredTime_k_u_BackingField; // 0x80
    ::System::UInt32 m_ItemID_k_u_BackingField; // 0x88
    ::RPG::GameCore::ItemRarity m_ItemRarity_k_u_BackingField; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7362B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitData { static constexpr ::std::uintptr_t rva = 0xF7356E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitData"; using Fn = Fn_InitData; };
    ::System::Void InitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_INITDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_INITDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitData() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF735C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xF735CC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::TrainParty::TrainPartyBuildDIYItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::TrainParty::TrainPartyBuildDIYItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_m_InitTagFlags = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTagFlags { static constexpr ::std::uintptr_t rva = 0xF735D50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_InitTagFlags"; using Fn = Fn_m_InitTagFlags; };
    ::System::Void m_InitTagFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_INITTAGFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_INITTAGFLAGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitTagFlags() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_u_ReddotIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ReddotIDs { static constexpr ::std::uintptr_t rva = 0xF735FD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get__ReddotIDs"; using Fn = Fn_get_u_ReddotIDs; };
    ::Il2CppObject* get_u_ReddotIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_REDDOTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_REDDOTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_u_ReddotIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ReddotID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReddotID { static constexpr ::std::uintptr_t rva = 0xF736050u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ReddotID"; using Fn = Fn_get_ReddotID; };
    ::System::UInt32 get_ReddotID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_REDDOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_REDDOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ReddotID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ReddotKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReddotKey { static constexpr ::std::uintptr_t rva = 0xF7360A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ReddotKey"; using Fn = Fn_get_ReddotKey; };
    ::System::String* get_ReddotKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_REDDOTKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_REDDOTKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ReddotKey() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_IsActivity = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActivity { static constexpr ::std::uintptr_t rva = 0xF7360F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_IsActivity"; using Fn = Fn_get_IsActivity; };
    ::System::Boolean get_IsActivity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_ISACTIVITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_ISACTIVITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsActivity() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_ItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemID { static constexpr ::std::uintptr_t rva = 0xF736190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemID"; using Fn = Fn_get_ItemID; };
    ::System::UInt32 get_ItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ItemID { static constexpr ::std::uintptr_t rva = 0xF7361A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemID"; using Fn = Fn_set_ItemID; };
    ::System::Void set_ItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_SET_ITEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_SET_ITEMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemRarity = ::RPG::GameCore::ItemRarity (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemRarity { static constexpr ::std::uintptr_t rva = 0xF7361B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemRarity"; using Fn = Fn_get_ItemRarity; };
    ::RPG::GameCore::ItemRarity get_ItemRarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_ITEMRARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemRarity (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_ITEMRARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemRarity = ::System::Void (*)(void*, ::RPG::GameCore::ItemRarity, const ::MethodInfo*);
    struct Hook_set_ItemRarity { static constexpr ::std::uintptr_t rva = 0xF7361C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemRarity"; using Fn = Fn_set_ItemRarity; };
    ::System::Void set_ItemRarity(::RPG::GameCore::ItemRarity a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_SET_ITEMRARITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ItemRarity, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_SET_ITEMRARITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsGridFightTrophy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGridFightTrophy { static constexpr ::std::uintptr_t rva = 0xF7361D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGridFightTrophy"; using Fn = Fn_get_IsGridFightTrophy; };
    ::System::Boolean get_IsGridFightTrophy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_ISGRIDFIGHTTROPHY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_ISGRIDFIGHTTROPHY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsGridFightTrophy = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsGridFightTrophy { static constexpr ::std::uintptr_t rva = 0xF7361E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsGridFightTrophy"; using Fn = Fn_set_IsGridFightTrophy; };
    ::System::Void set_IsGridFightTrophy(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_SET_ISGRIDFIGHTTROPHY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_SET_ISGRIDFIGHTTROPHY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabPath { static constexpr ::std::uintptr_t rva = 0xF7361F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabPath"; using Fn = Fn_get_PrefabPath; };
    ::System::String* get_PrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_PREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_PREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AcquiredTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AcquiredTime { static constexpr ::std::uintptr_t rva = 0xF736290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AcquiredTime"; using Fn = Fn_get_AcquiredTime; };
    ::System::Int64 get_AcquiredTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_ACQUIREDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_ACQUIREDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AcquiredTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_AcquiredTime { static constexpr ::std::uintptr_t rva = 0xF7362A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AcquiredTime"; using Fn = Fn_set_AcquiredTime; };
    ::System::Void set_AcquiredTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_SET_ACQUIREDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_SET_ACQUIREDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::PlayerRoomDynamicConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xF735BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::PlayerRoomDynamicConfigRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlayerRoomDynamicConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYNORMALITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildDIYNormalItem) == 0x90, "TrainPartyBuildDIYNormalItem size mismatch");
static_assert(offsetof(TrainPartyBuildDIYNormalItem, m_IsGridFightTrophy_k_u_BackingField) == 0x78, "TrainPartyBuildDIYNormalItem.m_IsGridFightTrophy_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyBuildDIYNormalItem, m_AcquiredTime_k_u_BackingField) == 0x80, "TrainPartyBuildDIYNormalItem.m_AcquiredTime_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyBuildDIYNormalItem, m_ItemID_k_u_BackingField) == 0x88, "TrainPartyBuildDIYNormalItem.m_ItemID_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyBuildDIYNormalItem, m_ItemRarity_k_u_BackingField) == 0x8C, "TrainPartyBuildDIYNormalItem.m_ItemRarity_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
