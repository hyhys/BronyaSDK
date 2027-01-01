#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/id/IDCBNMFDICO.h"

#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF401D60)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF4023B0)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF401DB0)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_GETDEBUGINFO_OFFSET UNITYSDK_OFFSET(0xF403390)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xF4033E0)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_RPG_CLIENT_IROGUETOURNGAMELEVELLAYERLINEAR_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xF4034C0)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_FILLFROMEXCEL_OFFSET UNITYSDK_OFFSET(0xF402530)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_SYNCROOMSFULL_OFFSET UNITYSDK_OFFSET(0xF402CA0)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_SYNCROOMSINCREMENTAL_OFFSET UNITYSDK_OFFSET(0xF4026E0)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_GETORFILLROOMTOINDEX_OFFSET UNITYSDK_OFFSET(0xF4035D0)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_CREATEROOMBYPROTO_OFFSET UNITYSDK_OFFSET(0xF403510)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_GET_LAYERINDEX_OFFSET UNITYSDK_OFFSET(0xF403740)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xF403780)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_GET_NUMTEXT_OFFSET UNITYSDK_OFFSET(0xF4037C0)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_GET_ROOMCOUNT_OFFSET UNITYSDK_OFFSET(0xF403820)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_GET_ROOMS_OFFSET UNITYSDK_OFFSET(0xF403870)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_RPG_CLIENT_IROGUETOURNGAMELEVELLAYER_GET_ROOMS_OFFSET UNITYSDK_OFFSET(0xF4038B0)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_GET_CURROOM_OFFSET UNITYSDK_OFFSET(0xF403910)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_RPG_CLIENT_IROGUETOURNGAMELEVELLAYER_GET_CURROOM_OFFSET UNITYSDK_OFFSET(0xF4039A0)

namespace RPG::Client {
namespace offsets {
struct RogueTournClassicGameLevelLayerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70776u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Rooms = 0x10u;
    static constexpr ::std::size_t kField_m_LayerIndex = 0x18u;
    static constexpr ::std::size_t kField_m_Status = 0x1Cu;
    static constexpr ::std::size_t kField_m_CurRoomIndex = 0x20u;
    static constexpr ::std::size_t kField_m_LayerID = 0x24u;
    static constexpr ::std::size_t kField_m_NumText = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF401D60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF4023B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF401DB0u;
    static constexpr int kSlot_Sync = 7;
    static constexpr ::std::uintptr_t kRva_GetDebugInfo = 0xF403390u;
    static constexpr int kSlot_GetDebugInfo = 8;
    static constexpr ::std::uintptr_t kRva_get_Item = 0xF4033E0u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IRogueTournGameLevelLayerLinear_get_Item = 0xF4034C0u;
    static constexpr int kSlot_RPG_Client_IRogueTournGameLevelLayerLinear_get_Item = 15;
    static constexpr ::std::uintptr_t kRva_m_FillFromExcel = 0xF402530u;
    static constexpr ::std::uintptr_t kRva_m_SyncRoomsFull = 0xF402CA0u;
    static constexpr ::std::uintptr_t kRva_m_SyncRoomsIncremental = 0xF4026E0u;
    static constexpr ::std::uintptr_t kRva_m_GetOrFillRoomToIndex = 0xF4035D0u;
    static constexpr ::std::uintptr_t kRva_m_CreateRoomByProto = 0xF403510u;
    static constexpr ::std::uintptr_t kRva_get_LayerIndex = 0xF403740u;
    static constexpr int kSlot_get_LayerIndex = 14;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xF403780u;
    static constexpr int kSlot_get_Status = 9;
    static constexpr ::std::uintptr_t kRva_get_NumText = 0xF4037C0u;
    static constexpr int kSlot_get_NumText = 10;
    static constexpr ::std::uintptr_t kRva_get_RoomCount = 0xF403820u;
    static constexpr int kSlot_get_RoomCount = 11;
    static constexpr ::std::uintptr_t kRva_get_Rooms = 0xF403870u;
    static constexpr int kSlot_get_Rooms = 6;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IRogueTournGameLevelLayer_get_Rooms = 0xF4038B0u;
    static constexpr int kSlot_RPG_Client_IRogueTournGameLevelLayer_get_Rooms = 13;
    static constexpr ::std::uintptr_t kRva_get_CurRoom = 0xF403910u;
    static constexpr int kSlot_get_CurRoom = 5;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IRogueTournGameLevelLayer_get_CurRoom = 0xF4039A0u;
    static constexpr int kSlot_RPG_Client_IRogueTournGameLevelLayer_get_CurRoom = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournClassicGameLevelLayerData_TypeDefinitionIndex = 70776u;
#pragma pack(push, 1)
class RogueTournClassicGameLevelLayerData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueTournClassicGameLevelLayerData__u_u_c;
    ::Il2CppList<::RPG::Client::IRogueTournClassicGameLevelRoom*>* m_Rooms; // 0x10
    ::System::UInt32 m_LayerIndex; // 0x18
    ::IDCBNMFDICO m_Status; // 0x1C
    ::System::UInt32 m_CurRoomIndex; // 0x20
    ::System::UInt32 m_LayerID; // 0x24
    ::RPG::Client::TextID m_NumText; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF401D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF4023B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::IJNFOHJGPBC*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF401DB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::IJNFOHJGPBC* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJNFOHJGPBC*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Sync(::IJNFOHJGPBC* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_GetDebugInfo = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDebugInfo { static constexpr ::std::uintptr_t rva = 0xF403390u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetDebugInfo"; using Fn = Fn_GetDebugInfo; };
    ::System::String* GetDebugInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_GETDEBUGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_GETDEBUGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetDebugInfo() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Item = ::RPG::Client::IRogueTournClassicGameLevelRoom* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0xF4033E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::RPG::Client::IRogueTournClassicGameLevelRoom* get_Item(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournClassicGameLevelRoom* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RPG_Client_IRogueTournGameLevelLayerLinear_get_Item = ::RPG::Client::IRogueTournGameLevelRoomLinear* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RPG_Client_IRogueTournGameLevelLayerLinear_get_Item { static constexpr ::std::uintptr_t rva = 0xF4034C0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "RPG.Client.IRogueTournGameLevelLayerLinear.get_Item"; using Fn = Fn_RPG_Client_IRogueTournGameLevelLayerLinear_get_Item; };
    ::RPG::Client::IRogueTournGameLevelRoomLinear* RPG_Client_IRogueTournGameLevelLayerLinear_get_Item(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_RPG_CLIENT_IROGUETOURNGAMELEVELLAYERLINEAR_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameLevelRoomLinear* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_RPG_CLIENT_IROGUETOURNGAMELEVELLAYERLINEAR_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::IRogueTournGameLevelRoomLinear* CallVirtual_RPG_Client_IRogueTournGameLevelLayerLinear_get_Item(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournGameLevelRoomLinear*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_m_FillFromExcel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FillFromExcel { static constexpr ::std::uintptr_t rva = 0xF402530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillFromExcel"; using Fn = Fn_m_FillFromExcel; };
    ::System::Void m_FillFromExcel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_FILLFROMEXCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_FILLFROMEXCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncRoomsFull = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncRoomsFull { static constexpr ::std::uintptr_t rva = 0xF402CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncRoomsFull"; using Fn = Fn_m_SyncRoomsFull; };
    ::System::Void m_SyncRoomsFull(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_SYNCROOMSFULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_SYNCROOMSFULL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncRoomsIncremental = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncRoomsIncremental { static constexpr ::std::uintptr_t rva = 0xF4026E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncRoomsIncremental"; using Fn = Fn_m_SyncRoomsIncremental; };
    ::System::Void m_SyncRoomsIncremental(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_SYNCROOMSINCREMENTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_SYNCROOMSINCREMENTAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetOrFillRoomToIndex = ::RPG::Client::IRogueTournClassicGameLevelRoom* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetOrFillRoomToIndex { static constexpr ::std::uintptr_t rva = 0xF4035D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOrFillRoomToIndex"; using Fn = Fn_m_GetOrFillRoomToIndex; };
    ::RPG::Client::IRogueTournClassicGameLevelRoom* m_GetOrFillRoomToIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_GETORFILLROOMTOINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournClassicGameLevelRoom* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_GETORFILLROOMTOINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateRoomByProto = ::RPG::Client::IRogueTournClassicGameLevelRoom* (*)(void*, ::ODNBCBEINNC*, const ::MethodInfo*);
    struct Hook_m_CreateRoomByProto { static constexpr ::std::uintptr_t rva = 0xF403510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateRoomByProto"; using Fn = Fn_m_CreateRoomByProto; };
    ::RPG::Client::IRogueTournClassicGameLevelRoom* m_CreateRoomByProto(::ODNBCBEINNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_CREATEROOMBYPROTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournClassicGameLevelRoom* (*)(void*, ::ODNBCBEINNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_CREATEROOMBYPROTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LayerIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerIndex { static constexpr ::std::uintptr_t rva = 0xF403740u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_LayerIndex"; using Fn = Fn_get_LayerIndex; };
    ::System::UInt32 get_LayerIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_GET_LAYERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_GET_LAYERINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_LayerIndex() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_Status = ::IDCBNMFDICO (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xF403780u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::IDCBNMFDICO get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IDCBNMFDICO (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IDCBNMFDICO CallVirtual_get_Status() {
        return ::unitysdk::invoke_virtual<::IDCBNMFDICO>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_NumText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NumText { static constexpr ::std::uintptr_t rva = 0xF4037C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_NumText"; using Fn = Fn_get_NumText; };
    ::RPG::Client::TextID get_NumText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_GET_NUMTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_GET_NUMTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_NumText() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_RoomCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomCount { static constexpr ::std::uintptr_t rva = 0xF403820u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_RoomCount"; using Fn = Fn_get_RoomCount; };
    ::System::UInt32 get_RoomCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_GET_ROOMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_GET_ROOMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RoomCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_Rooms = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rooms { static constexpr ::std::uintptr_t rva = 0xF403870u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Rooms"; using Fn = Fn_get_Rooms; };
    ::Il2CppObject* get_Rooms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_GET_ROOMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_GET_ROOMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Rooms() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_RPG_Client_IRogueTournGameLevelLayer_get_Rooms = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IRogueTournGameLevelLayer_get_Rooms { static constexpr ::std::uintptr_t rva = 0xF4038B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "RPG.Client.IRogueTournGameLevelLayer.get_Rooms"; using Fn = Fn_RPG_Client_IRogueTournGameLevelLayer_get_Rooms; };
    ::Il2CppObject* RPG_Client_IRogueTournGameLevelLayer_get_Rooms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_RPG_CLIENT_IROGUETOURNGAMELEVELLAYER_GET_ROOMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_RPG_CLIENT_IROGUETOURNGAMELEVELLAYER_GET_ROOMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_RPG_Client_IRogueTournGameLevelLayer_get_Rooms() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_CurRoom = ::RPG::Client::IRogueTournClassicGameLevelRoom* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurRoom { static constexpr ::std::uintptr_t rva = 0xF403910u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_CurRoom"; using Fn = Fn_get_CurRoom; };
    ::RPG::Client::IRogueTournClassicGameLevelRoom* get_CurRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_GET_CURROOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournClassicGameLevelRoom* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_GET_CURROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournClassicGameLevelRoom* CallVirtual_get_CurRoom() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournClassicGameLevelRoom*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_RPG_Client_IRogueTournGameLevelLayer_get_CurRoom = ::RPG::Client::IRogueTournGameLevelRoom* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IRogueTournGameLevelLayer_get_CurRoom { static constexpr ::std::uintptr_t rva = 0xF4039A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RPG.Client.IRogueTournGameLevelLayer.get_CurRoom"; using Fn = Fn_RPG_Client_IRogueTournGameLevelLayer_get_CurRoom; };
    ::RPG::Client::IRogueTournGameLevelRoom* RPG_Client_IRogueTournGameLevelLayer_get_CurRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_RPG_CLIENT_IROGUETOURNGAMELEVELLAYER_GET_CURROOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameLevelRoom* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELLAYERDATA_RPG_CLIENT_IROGUETOURNGAMELEVELLAYER_GET_CURROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournGameLevelRoom* CallVirtual_RPG_Client_IRogueTournGameLevelLayer_get_CurRoom() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournGameLevelRoom*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournClassicGameLevelLayerData) == 0x38, "RogueTournClassicGameLevelLayerData size mismatch");
static_assert(offsetof(RogueTournClassicGameLevelLayerData, m_Rooms) == 0x10, "RogueTournClassicGameLevelLayerData.m_Rooms offset mismatch");
static_assert(offsetof(RogueTournClassicGameLevelLayerData, m_LayerIndex) == 0x18, "RogueTournClassicGameLevelLayerData.m_LayerIndex offset mismatch");
static_assert(offsetof(RogueTournClassicGameLevelLayerData, m_Status) == 0x1C, "RogueTournClassicGameLevelLayerData.m_Status offset mismatch");
static_assert(offsetof(RogueTournClassicGameLevelLayerData, m_CurRoomIndex) == 0x20, "RogueTournClassicGameLevelLayerData.m_CurRoomIndex offset mismatch");
static_assert(offsetof(RogueTournClassicGameLevelLayerData, m_LayerID) == 0x24, "RogueTournClassicGameLevelLayerData.m_LayerID offset mismatch");
static_assert(offsetof(RogueTournClassicGameLevelLayerData, m_NumText) == 0x28, "RogueTournClassicGameLevelLayerData.m_NumText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
