#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/id/IDCBNMFDICO.h"

#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF43FE20)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF440450)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF43FE60)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_GETDEBUGINFO_OFFSET UNITYSDK_OFFSET(0xF441510)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xF441560)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_RPG_CLIENT_IROGUETOURNGAMELEVELLAYERLINEAR_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xF441620)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_FILLFROMEXCEL_OFFSET UNITYSDK_OFFSET(0xF4405A0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_SYNCROOMSFULL_OFFSET UNITYSDK_OFFSET(0xF440E50)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_SYNCROOMSINCREMENTAL_OFFSET UNITYSDK_OFFSET(0xF440750)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_GETORFILLROOMTOINDEX_OFFSET UNITYSDK_OFFSET(0xF441880)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_CREATEROOMBYPROTO_OFFSET UNITYSDK_OFFSET(0xF441670)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_ISPRESETROOM_OFFSET UNITYSDK_OFFSET(0xF441A70)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_GET_LAYERINDEX_OFFSET UNITYSDK_OFFSET(0xF441B80)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xF441BC0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_GET_NUMTEXT_OFFSET UNITYSDK_OFFSET(0xF441C00)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_GET_ROOMCOUNT_OFFSET UNITYSDK_OFFSET(0xF441C60)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_GET_ROOMS_OFFSET UNITYSDK_OFFSET(0xF441CB0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_RPG_CLIENT_IROGUETOURNGAMELEVELLAYER_GET_ROOMS_OFFSET UNITYSDK_OFFSET(0xF441CF0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_GET_CURROOM_OFFSET UNITYSDK_OFFSET(0xF441D50)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_RPG_CLIENT_IROGUETOURNGAMELEVELLAYER_GET_CURROOM_OFFSET UNITYSDK_OFFSET(0xF441DE0)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaGameLevelLayerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70858u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Rooms = 0x10u;
    static constexpr ::std::size_t kField_m_NumText = 0x18u;
    static constexpr ::std::size_t kField_m_LayerIndex = 0x28u;
    static constexpr ::std::size_t kField_m_LayerID = 0x2Cu;
    static constexpr ::std::size_t kField_m_Status = 0x30u;
    static constexpr ::std::size_t kField_m_CurRoomIndex = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF43FE20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF440450u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF43FE60u;
    static constexpr int kSlot_Sync = 7;
    static constexpr ::std::uintptr_t kRva_GetDebugInfo = 0xF441510u;
    static constexpr int kSlot_GetDebugInfo = 8;
    static constexpr ::std::uintptr_t kRva_get_Item = 0xF441560u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IRogueTournGameLevelLayerLinear_get_Item = 0xF441620u;
    static constexpr int kSlot_RPG_Client_IRogueTournGameLevelLayerLinear_get_Item = 15;
    static constexpr ::std::uintptr_t kRva_m_FillFromExcel = 0xF4405A0u;
    static constexpr ::std::uintptr_t kRva_m_SyncRoomsFull = 0xF440E50u;
    static constexpr ::std::uintptr_t kRva_m_SyncRoomsIncremental = 0xF440750u;
    static constexpr ::std::uintptr_t kRva_m_GetOrFillRoomToIndex = 0xF441880u;
    static constexpr ::std::uintptr_t kRva_m_CreateRoomByProto = 0xF441670u;
    static constexpr ::std::uintptr_t kRva_m_IsPresetRoom = 0xF441A70u;
    static constexpr ::std::uintptr_t kRva_get_LayerIndex = 0xF441B80u;
    static constexpr int kSlot_get_LayerIndex = 14;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xF441BC0u;
    static constexpr int kSlot_get_Status = 9;
    static constexpr ::std::uintptr_t kRva_get_NumText = 0xF441C00u;
    static constexpr int kSlot_get_NumText = 10;
    static constexpr ::std::uintptr_t kRva_get_RoomCount = 0xF441C60u;
    static constexpr int kSlot_get_RoomCount = 11;
    static constexpr ::std::uintptr_t kRva_get_Rooms = 0xF441CB0u;
    static constexpr int kSlot_get_Rooms = 6;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IRogueTournGameLevelLayer_get_Rooms = 0xF441CF0u;
    static constexpr int kSlot_RPG_Client_IRogueTournGameLevelLayer_get_Rooms = 13;
    static constexpr ::std::uintptr_t kRva_get_CurRoom = 0xF441D50u;
    static constexpr int kSlot_get_CurRoom = 5;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IRogueTournGameLevelLayer_get_CurRoom = 0xF441DE0u;
    static constexpr int kSlot_RPG_Client_IRogueTournGameLevelLayer_get_CurRoom = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaGameLevelLayerData_TypeDefinitionIndex = 70858u;
#pragma pack(push, 1)
class RogueTournPersonaGameLevelLayerData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueTournPersonaGameLevelLayerData__u_u_c;
    ::Il2CppList<::RPG::Client::IRogueTournPersonaGameLevelRoom*>* m_Rooms; // 0x10
    ::RPG::Client::TextID m_NumText; // 0x18
    ::System::UInt32 m_LayerIndex; // 0x28
    ::System::UInt32 m_LayerID; // 0x2C
    ::IDCBNMFDICO m_Status; // 0x30
    ::System::UInt32 m_CurRoomIndex; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF43FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF440450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::IJNFOHJGPBC*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF43FE60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::IJNFOHJGPBC* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJNFOHJGPBC*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Sync(::IJNFOHJGPBC* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_GetDebugInfo = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDebugInfo { static constexpr ::std::uintptr_t rva = 0xF441510u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetDebugInfo"; using Fn = Fn_GetDebugInfo; };
    ::System::String* GetDebugInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_GETDEBUGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_GETDEBUGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetDebugInfo() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Item = ::RPG::Client::IRogueTournPersonaGameLevelRoom* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0xF441560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::RPG::Client::IRogueTournPersonaGameLevelRoom* get_Item(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaGameLevelRoom* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RPG_Client_IRogueTournGameLevelLayerLinear_get_Item = ::RPG::Client::IRogueTournGameLevelRoomLinear* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RPG_Client_IRogueTournGameLevelLayerLinear_get_Item { static constexpr ::std::uintptr_t rva = 0xF441620u; static constexpr int slot = 15; static constexpr ::std::string_view name = "RPG.Client.IRogueTournGameLevelLayerLinear.get_Item"; using Fn = Fn_RPG_Client_IRogueTournGameLevelLayerLinear_get_Item; };
    ::RPG::Client::IRogueTournGameLevelRoomLinear* RPG_Client_IRogueTournGameLevelLayerLinear_get_Item(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_RPG_CLIENT_IROGUETOURNGAMELEVELLAYERLINEAR_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameLevelRoomLinear* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_RPG_CLIENT_IROGUETOURNGAMELEVELLAYERLINEAR_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::IRogueTournGameLevelRoomLinear* CallVirtual_RPG_Client_IRogueTournGameLevelLayerLinear_get_Item(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournGameLevelRoomLinear*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_m_FillFromExcel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FillFromExcel { static constexpr ::std::uintptr_t rva = 0xF4405A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillFromExcel"; using Fn = Fn_m_FillFromExcel; };
    ::System::Void m_FillFromExcel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_FILLFROMEXCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_FILLFROMEXCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncRoomsFull = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncRoomsFull { static constexpr ::std::uintptr_t rva = 0xF440E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncRoomsFull"; using Fn = Fn_m_SyncRoomsFull; };
    ::System::Void m_SyncRoomsFull(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_SYNCROOMSFULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_SYNCROOMSFULL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncRoomsIncremental = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncRoomsIncremental { static constexpr ::std::uintptr_t rva = 0xF440750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncRoomsIncremental"; using Fn = Fn_m_SyncRoomsIncremental; };
    ::System::Void m_SyncRoomsIncremental(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_SYNCROOMSINCREMENTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_SYNCROOMSINCREMENTAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetOrFillRoomToIndex = ::RPG::Client::IRogueTournPersonaGameLevelRoom* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetOrFillRoomToIndex { static constexpr ::std::uintptr_t rva = 0xF441880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOrFillRoomToIndex"; using Fn = Fn_m_GetOrFillRoomToIndex; };
    ::RPG::Client::IRogueTournPersonaGameLevelRoom* m_GetOrFillRoomToIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_GETORFILLROOMTOINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaGameLevelRoom* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_GETORFILLROOMTOINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateRoomByProto = ::RPG::Client::IRogueTournPersonaGameLevelRoom* (*)(void*, ::ODNBCBEINNC*, const ::MethodInfo*);
    struct Hook_m_CreateRoomByProto { static constexpr ::std::uintptr_t rva = 0xF441670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateRoomByProto"; using Fn = Fn_m_CreateRoomByProto; };
    ::RPG::Client::IRogueTournPersonaGameLevelRoom* m_CreateRoomByProto(::ODNBCBEINNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_CREATEROOMBYPROTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaGameLevelRoom* (*)(void*, ::ODNBCBEINNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_CREATEROOMBYPROTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsPresetRoom = ::System::Boolean (*)(void*, ::ODNBCBEINNC*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_m_IsPresetRoom { static constexpr ::std::uintptr_t rva = 0xF441A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPresetRoom"; using Fn = Fn_m_IsPresetRoom; };
    ::System::Boolean m_IsPresetRoom(::ODNBCBEINNC* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_ISPRESETROOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ODNBCBEINNC*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_ISPRESETROOM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_LayerIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerIndex { static constexpr ::std::uintptr_t rva = 0xF441B80u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_LayerIndex"; using Fn = Fn_get_LayerIndex; };
    ::System::UInt32 get_LayerIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_GET_LAYERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_GET_LAYERINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_LayerIndex() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_Status = ::IDCBNMFDICO (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xF441BC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::IDCBNMFDICO get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IDCBNMFDICO (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IDCBNMFDICO CallVirtual_get_Status() {
        return ::unitysdk::invoke_virtual<::IDCBNMFDICO>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_NumText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NumText { static constexpr ::std::uintptr_t rva = 0xF441C00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_NumText"; using Fn = Fn_get_NumText; };
    ::RPG::Client::TextID get_NumText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_GET_NUMTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_GET_NUMTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_NumText() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_RoomCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomCount { static constexpr ::std::uintptr_t rva = 0xF441C60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_RoomCount"; using Fn = Fn_get_RoomCount; };
    ::System::UInt32 get_RoomCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_GET_ROOMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_GET_ROOMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RoomCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_Rooms = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rooms { static constexpr ::std::uintptr_t rva = 0xF441CB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Rooms"; using Fn = Fn_get_Rooms; };
    ::Il2CppObject* get_Rooms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_GET_ROOMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_GET_ROOMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Rooms() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_RPG_Client_IRogueTournGameLevelLayer_get_Rooms = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IRogueTournGameLevelLayer_get_Rooms { static constexpr ::std::uintptr_t rva = 0xF441CF0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "RPG.Client.IRogueTournGameLevelLayer.get_Rooms"; using Fn = Fn_RPG_Client_IRogueTournGameLevelLayer_get_Rooms; };
    ::Il2CppObject* RPG_Client_IRogueTournGameLevelLayer_get_Rooms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_RPG_CLIENT_IROGUETOURNGAMELEVELLAYER_GET_ROOMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_RPG_CLIENT_IROGUETOURNGAMELEVELLAYER_GET_ROOMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_RPG_Client_IRogueTournGameLevelLayer_get_Rooms() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_CurRoom = ::RPG::Client::IRogueTournPersonaGameLevelRoom* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurRoom { static constexpr ::std::uintptr_t rva = 0xF441D50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_CurRoom"; using Fn = Fn_get_CurRoom; };
    ::RPG::Client::IRogueTournPersonaGameLevelRoom* get_CurRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_GET_CURROOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaGameLevelRoom* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_GET_CURROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournPersonaGameLevelRoom* CallVirtual_get_CurRoom() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournPersonaGameLevelRoom*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_RPG_Client_IRogueTournGameLevelLayer_get_CurRoom = ::RPG::Client::IRogueTournGameLevelRoom* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IRogueTournGameLevelLayer_get_CurRoom { static constexpr ::std::uintptr_t rva = 0xF441DE0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RPG.Client.IRogueTournGameLevelLayer.get_CurRoom"; using Fn = Fn_RPG_Client_IRogueTournGameLevelLayer_get_CurRoom; };
    ::RPG::Client::IRogueTournGameLevelRoom* RPG_Client_IRogueTournGameLevelLayer_get_CurRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_RPG_CLIENT_IROGUETOURNGAMELEVELLAYER_GET_CURROOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameLevelRoom* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELLAYERDATA_RPG_CLIENT_IROGUETOURNGAMELEVELLAYER_GET_CURROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournGameLevelRoom* CallVirtual_RPG_Client_IRogueTournGameLevelLayer_get_CurRoom() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournGameLevelRoom*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaGameLevelLayerData) == 0x38, "RogueTournPersonaGameLevelLayerData size mismatch");
static_assert(offsetof(RogueTournPersonaGameLevelLayerData, m_Rooms) == 0x10, "RogueTournPersonaGameLevelLayerData.m_Rooms offset mismatch");
static_assert(offsetof(RogueTournPersonaGameLevelLayerData, m_NumText) == 0x18, "RogueTournPersonaGameLevelLayerData.m_NumText offset mismatch");
static_assert(offsetof(RogueTournPersonaGameLevelLayerData, m_LayerIndex) == 0x28, "RogueTournPersonaGameLevelLayerData.m_LayerIndex offset mismatch");
static_assert(offsetof(RogueTournPersonaGameLevelLayerData, m_LayerID) == 0x2C, "RogueTournPersonaGameLevelLayerData.m_LayerID offset mismatch");
static_assert(offsetof(RogueTournPersonaGameLevelLayerData, m_Status) == 0x30, "RogueTournPersonaGameLevelLayerData.m_Status offset mismatch");
static_assert(offsetof(RogueTournPersonaGameLevelLayerData, m_CurRoomIndex) == 0x34, "RogueTournPersonaGameLevelLayerData.m_CurRoomIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
