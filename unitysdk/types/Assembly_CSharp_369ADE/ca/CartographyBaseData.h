#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ve/VerseParam.h"

#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xED7AAA0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GETICONS_OFFSET UNITYSDK_OFFSET(0xED81E90)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GETTELEPORTABLEICONS_OFFSET UNITYSDK_OFFSET(0xED822E0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GETMAPPINGINFOICONS_OFFSET UNITYSDK_OFFSET(0xED826E0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GETMISSIONICONS_OFFSET UNITYSDK_OFFSET(0xED827C0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GETCHESTICONS_OFFSET UNITYSDK_OFFSET(0xED828A0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_SYNCEDWITHSERVER_OFFSET UNITYSDK_OFFSET(0xED82980)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_PLANEID_OFFSET UNITYSDK_OFFSET(0xED829D0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_SET_PLANEID_OFFSET UNITYSDK_OFFSET(0xED829E0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0xED829F0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_SET_FLOORID_OFFSET UNITYSDK_OFFSET(0xED82A00)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_ENTRYID_OFFSET UNITYSDK_OFFSET(0xED82A10)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_SET_ENTRYID_OFFSET UNITYSDK_OFFSET(0xED82A20)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_STORYLINEID_OFFSET UNITYSDK_OFFSET(0xED82A30)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xED82A70)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_VERSEPARAM_OFFSET UNITYSDK_OFFSET(0xED82AB0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_SET_VERSEPARAM_OFFSET UNITYSDK_OFFSET(0xED82AC0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_ISPLAYERHERE_OFFSET UNITYSDK_OFFSET(0xED7F2F0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_ONMAPDATADIRTY_OFFSET UNITYSDK_OFFSET(0xED82BF0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_ISMAPSECTIONLIGHTEN_OFFSET UNITYSDK_OFFSET(0xED82C40)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0xED82DE0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_NAVMAPCONFIG_OFFSET UNITYSDK_OFFSET(0xED7AF80)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_MAPAREALIST_OFFSET UNITYSDK_OFFSET(0xED82F60)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_CARTOGRAPHER_OFFSET UNITYSDK_OFFSET(0xED82BB0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_MAPDATA_OFFSET UNITYSDK_OFFSET(0xED80710)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GETICONCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xED7BB70)

namespace RPG::Client::NavMap {
namespace offsets {
struct CartographyBaseData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77901u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconCollector = 0x10u;
    static constexpr ::std::size_t kField_m_MapData = 0x18u;
    static constexpr ::std::size_t kField_m_MapAreaList = 0x20u;
    static constexpr ::std::size_t kField_m_Cartographer = 0x28u;
    static constexpr ::std::size_t kField_m_FloorID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_EntryID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_VerseParam_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PlaneID_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED7AAA0u;
    static constexpr ::std::uintptr_t kRva_GetIcons = 0xED81E90u;
    static constexpr int kSlot_GetIcons = 18;
    static constexpr ::std::uintptr_t kRva_GetTeleportableIcons = 0xED822E0u;
    static constexpr int kSlot_GetTeleportableIcons = 20;
    static constexpr ::std::uintptr_t kRva_GetMappingInfoIcons = 0xED826E0u;
    static constexpr int kSlot_GetMappingInfoIcons = 19;
    static constexpr ::std::uintptr_t kRva_GetMissionIcons = 0xED827C0u;
    static constexpr int kSlot_GetMissionIcons = 21;
    static constexpr ::std::uintptr_t kRva_GetChestIcons = 0xED828A0u;
    static constexpr int kSlot_GetChestIcons = 22;
    static constexpr ::std::uintptr_t kRva_get_SyncedWithServer = 0xED82980u;
    static constexpr int kSlot_get_SyncedWithServer = 11;
    static constexpr ::std::uintptr_t kRva_get_PlaneID = 0xED829D0u;
    static constexpr int kSlot_get_PlaneID = 4;
    static constexpr ::std::uintptr_t kRva_set_PlaneID = 0xED829E0u;
    static constexpr ::std::uintptr_t kRva_get_FloorID = 0xED829F0u;
    static constexpr int kSlot_get_FloorID = 5;
    static constexpr ::std::uintptr_t kRva_set_FloorID = 0xED82A00u;
    static constexpr ::std::uintptr_t kRva_get_EntryID = 0xED82A10u;
    static constexpr int kSlot_get_EntryID = 6;
    static constexpr ::std::uintptr_t kRva_set_EntryID = 0xED82A20u;
    static constexpr ::std::uintptr_t kRva_get_StoryLineID = 0xED82A30u;
    static constexpr int kSlot_get_StoryLineID = 7;
    static constexpr ::std::uintptr_t kRva_get_ContentID = 0xED82A70u;
    static constexpr int kSlot_get_ContentID = 8;
    static constexpr ::std::uintptr_t kRva_get_VerseParam = 0xED82AB0u;
    static constexpr int kSlot_get_VerseParam = 9;
    static constexpr ::std::uintptr_t kRva_set_VerseParam = 0xED82AC0u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayerHere = 0xED7F2F0u;
    static constexpr int kSlot_get_IsPlayerHere = 12;
    static constexpr ::std::uintptr_t kRva_OnMapDataDirty = 0xED82BF0u;
    static constexpr int kSlot_OnMapDataDirty = 16;
    static constexpr ::std::uintptr_t kRva_IsMapSectionLighten = 0xED82C40u;
    static constexpr int kSlot_IsMapSectionLighten = 23;
    static constexpr ::std::uintptr_t kRva_UpdateData = 0xED82DE0u;
    static constexpr int kSlot_UpdateData = 17;
    static constexpr ::std::uintptr_t kRva_get_NavmapConfig = 0xED7AF80u;
    static constexpr int kSlot_get_NavmapConfig = 13;
    static constexpr ::std::uintptr_t kRva_get_MapAreaList = 0xED82F60u;
    static constexpr int kSlot_get_MapAreaList = 14;
    static constexpr ::std::uintptr_t kRva_get_Cartographer = 0xED82BB0u;
    static constexpr int kSlot_get_Cartographer = 15;
    static constexpr ::std::uintptr_t kRva_get_MapData = 0xED80710u;
    static constexpr int kSlot_get_MapData = 10;
    static constexpr ::std::uintptr_t kRva_m_GetIconCollector = 0xED7BB70u;
    static constexpr int kSlot_m_GetIconCollector = 24;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CartographyBaseData_TypeDefinitionIndex = 77901u;
#pragma pack(push, 1)
class CartographyBaseData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::NavMap::CartographyBaseData__u_u_c;
    ::RPG::Client::NavMap::IconCollectorBase* m_IconCollector; // 0x10
    ::RPG::Client::NavMap::IMapDataSource* m_MapData; // 0x18
    ::Il2CppList<::RPG::Client::NavMap::AreaData*>* m_MapAreaList; // 0x20
    ::RPG::Client::NavMap::ICartographer* m_Cartographer; // 0x28
    ::System::UInt32 m_FloorID_k_u_BackingField; // 0x30
    ::System::UInt32 m_EntryID_k_u_BackingField; // 0x34
    ::RPG::Client::VerseParam m_VerseParam_k_u_BackingField; // 0x38
    ::System::UInt32 m_PlaneID_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::NavMap::ICartographer*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED7AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::NavMap::ICartographer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::ICartographer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIcons = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetIcons { static constexpr ::std::uintptr_t rva = 0xED81E90u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetIcons"; using Fn = Fn_GetIcons; };
    ::Il2CppObject* GetIcons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GETICONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GETICONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetIcons() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_GetTeleportableIcons = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTeleportableIcons { static constexpr ::std::uintptr_t rva = 0xED822E0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetTeleportableIcons"; using Fn = Fn_GetTeleportableIcons; };
    ::Il2CppObject* GetTeleportableIcons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GETTELEPORTABLEICONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GETTELEPORTABLEICONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetTeleportableIcons() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_GetMappingInfoIcons = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMappingInfoIcons { static constexpr ::std::uintptr_t rva = 0xED826E0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetMappingInfoIcons"; using Fn = Fn_GetMappingInfoIcons; };
    ::Il2CppObject* GetMappingInfoIcons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GETMAPPINGINFOICONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GETMAPPINGINFOICONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetMappingInfoIcons() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_GetMissionIcons = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMissionIcons { static constexpr ::std::uintptr_t rva = 0xED827C0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "GetMissionIcons"; using Fn = Fn_GetMissionIcons; };
    ::Il2CppObject* GetMissionIcons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GETMISSIONICONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GETMISSIONICONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetMissionIcons() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_GetChestIcons = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChestIcons { static constexpr ::std::uintptr_t rva = 0xED828A0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "GetChestIcons"; using Fn = Fn_GetChestIcons; };
    ::Il2CppObject* GetChestIcons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GETCHESTICONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GETCHESTICONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetChestIcons() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_SyncedWithServer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SyncedWithServer { static constexpr ::std::uintptr_t rva = 0xED82980u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_SyncedWithServer"; using Fn = Fn_get_SyncedWithServer; };
    ::System::Boolean get_SyncedWithServer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_SYNCEDWITHSERVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_SYNCEDWITHSERVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_SyncedWithServer() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_PlaneID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlaneID { static constexpr ::std::uintptr_t rva = 0xED829D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_PlaneID"; using Fn = Fn_get_PlaneID; };
    ::System::UInt32 get_PlaneID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_PLANEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_PLANEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PlaneID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_PlaneID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlaneID { static constexpr ::std::uintptr_t rva = 0xED829E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlaneID"; using Fn = Fn_set_PlaneID; };
    ::System::Void set_PlaneID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_SET_PLANEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_SET_PLANEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorID { static constexpr ::std::uintptr_t rva = 0xED829F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_FloorID"; using Fn = Fn_get_FloorID; };
    ::System::UInt32 get_FloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_FLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_FLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_FloorID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_FloorID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FloorID { static constexpr ::std::uintptr_t rva = 0xED82A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FloorID"; using Fn = Fn_set_FloorID; };
    ::System::Void set_FloorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_SET_FLOORID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_SET_FLOORID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EntryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntryID { static constexpr ::std::uintptr_t rva = 0xED82A10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_EntryID"; using Fn = Fn_get_EntryID; };
    ::System::UInt32 get_EntryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_ENTRYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_ENTRYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EntryID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_EntryID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EntryID { static constexpr ::std::uintptr_t rva = 0xED82A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntryID"; using Fn = Fn_set_EntryID; };
    ::System::Void set_EntryID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_SET_ENTRYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_SET_ENTRYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StoryLineID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryLineID { static constexpr ::std::uintptr_t rva = 0xED82A30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_StoryLineID"; using Fn = Fn_get_StoryLineID; };
    ::System::UInt32 get_StoryLineID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_STORYLINEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_STORYLINEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_StoryLineID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentID { static constexpr ::std::uintptr_t rva = 0xED82A70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ContentID"; using Fn = Fn_get_ContentID; };
    ::System::UInt32 get_ContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ContentID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_VerseParam = ::RPG::Client::VerseParam (*)(void*, const ::MethodInfo*);
    struct Hook_get_VerseParam { static constexpr ::std::uintptr_t rva = 0xED82AB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_VerseParam"; using Fn = Fn_get_VerseParam; };
    ::RPG::Client::VerseParam get_VerseParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_VERSEPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::VerseParam (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_VERSEPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::VerseParam CallVirtual_get_VerseParam() {
        return ::unitysdk::invoke_virtual<::RPG::Client::VerseParam>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_VerseParam = ::System::Void (*)(void*, ::RPG::Client::VerseParam, const ::MethodInfo*);
    struct Hook_set_VerseParam { static constexpr ::std::uintptr_t rva = 0xED82AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VerseParam"; using Fn = Fn_set_VerseParam; };
    ::System::Void set_VerseParam(::RPG::Client::VerseParam a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_SET_VERSEPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::VerseParam, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_SET_VERSEPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPlayerHere = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayerHere { static constexpr ::std::uintptr_t rva = 0xED7F2F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_IsPlayerHere"; using Fn = Fn_get_IsPlayerHere; };
    ::System::Boolean get_IsPlayerHere(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_ISPLAYERHERE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_ISPLAYERHERE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPlayerHere() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnMapDataDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnMapDataDirty { static constexpr ::std::uintptr_t rva = 0xED82BF0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnMapDataDirty"; using Fn = Fn_OnMapDataDirty; };
    ::System::Void OnMapDataDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_ONMAPDATADIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_ONMAPDATADIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnMapDataDirty() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_IsMapSectionLighten = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsMapSectionLighten { static constexpr ::std::uintptr_t rva = 0xED82C40u; static constexpr int slot = 23; static constexpr ::std::string_view name = "IsMapSectionLighten"; using Fn = Fn_IsMapSectionLighten; };
    ::System::Boolean IsMapSectionLighten(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_ISMAPSECTIONLIGHTEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_ISMAPSECTIONLIGHTEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsMapSectionLighten(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_UpdateData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateData { static constexpr ::std::uintptr_t rva = 0xED82DE0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "UpdateData"; using Fn = Fn_UpdateData; };
    ::System::Void UpdateData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_UPDATEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_UPDATEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateData() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_NavmapConfig = ::RPG::GameCore::LevelNavmapConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NavmapConfig { static constexpr ::std::uintptr_t rva = 0xED7AF80u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_NavmapConfig"; using Fn = Fn_get_NavmapConfig; };
    ::RPG::GameCore::LevelNavmapConfig* get_NavmapConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_NAVMAPCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNavmapConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_NAVMAPCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::LevelNavmapConfig* CallVirtual_get_NavmapConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::LevelNavmapConfig*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_MapAreaList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapAreaList { static constexpr ::std::uintptr_t rva = 0xED82F60u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_MapAreaList"; using Fn = Fn_get_MapAreaList; };
    ::Il2CppObject* get_MapAreaList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_MAPAREALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_MAPAREALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_MapAreaList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_Cartographer = ::RPG::Client::NavMap::ICartographer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cartographer { static constexpr ::std::uintptr_t rva = 0xED82BB0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_Cartographer"; using Fn = Fn_get_Cartographer; };
    ::RPG::Client::NavMap::ICartographer* get_Cartographer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_CARTOGRAPHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::ICartographer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_CARTOGRAPHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::NavMap::ICartographer* CallVirtual_get_Cartographer() {
        return ::unitysdk::invoke_virtual<::RPG::Client::NavMap::ICartographer*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_MapData = ::RPG::Client::NavMap::IMapDataSource* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapData { static constexpr ::std::uintptr_t rva = 0xED80710u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_MapData"; using Fn = Fn_get_MapData; };
    ::RPG::Client::NavMap::IMapDataSource* get_MapData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_MAPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::IMapDataSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GET_MAPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::NavMap::IMapDataSource* CallVirtual_get_MapData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::NavMap::IMapDataSource*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_GetIconCollector = ::RPG::Client::NavMap::IconCollectorBase* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetIconCollector { static constexpr ::std::uintptr_t rva = 0xED7BB70u; static constexpr int slot = 24; static constexpr ::std::string_view name = "_GetIconCollector"; using Fn = Fn_m_GetIconCollector; };
    ::RPG::Client::NavMap::IconCollectorBase* m_GetIconCollector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GETICONCOLLECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::IconCollectorBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_GETICONCOLLECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::NavMap::IconCollectorBase* CallVirtual_m_GetIconCollector() {
        return ::unitysdk::invoke_virtual<::RPG::Client::NavMap::IconCollectorBase*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CartographyBaseData) == 0x50, "CartographyBaseData size mismatch");
static_assert(offsetof(CartographyBaseData, m_IconCollector) == 0x10, "CartographyBaseData.m_IconCollector offset mismatch");
static_assert(offsetof(CartographyBaseData, m_MapData) == 0x18, "CartographyBaseData.m_MapData offset mismatch");
static_assert(offsetof(CartographyBaseData, m_MapAreaList) == 0x20, "CartographyBaseData.m_MapAreaList offset mismatch");
static_assert(offsetof(CartographyBaseData, m_Cartographer) == 0x28, "CartographyBaseData.m_Cartographer offset mismatch");
static_assert(offsetof(CartographyBaseData, m_FloorID_k_u_BackingField) == 0x30, "CartographyBaseData.m_FloorID_k_u_BackingField offset mismatch");
static_assert(offsetof(CartographyBaseData, m_EntryID_k_u_BackingField) == 0x34, "CartographyBaseData.m_EntryID_k_u_BackingField offset mismatch");
static_assert(offsetof(CartographyBaseData, m_VerseParam_k_u_BackingField) == 0x38, "CartographyBaseData.m_VerseParam_k_u_BackingField offset mismatch");
static_assert(offsetof(CartographyBaseData, m_PlaneID_k_u_BackingField) == 0x48, "CartographyBaseData.m_PlaneID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
