#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ii/IIAOGEIADGA.h"

#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF4423C0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_ROOMID_OFFSET UNITYSDK_OFFSET(0xF442060)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_SET_ROOMID_OFFSET UNITYSDK_OFFSET(0xF442070)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_ROOMINDEX_OFFSET UNITYSDK_OFFSET(0xF442080)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_SET_ROOMINDEX_OFFSET UNITYSDK_OFFSET(0xF442090)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xF4420A0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xF4420B0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_COMPOSITIONTYPE_OFFSET UNITYSDK_OFFSET(0xF4420C0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_SET_COMPOSITIONTYPE_OFFSET UNITYSDK_OFFSET(0xF4420D0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF4420E0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF4420F0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xF442100)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_SET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xF442110)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_ATTRIBUTELIST_OFFSET UNITYSDK_OFFSET(0xF442120)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_ROOMTYPE_OFFSET UNITYSDK_OFFSET(0xF442270)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF4422C0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF442320)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_TOASTICONPATH_OFFSET UNITYSDK_OFFSET(0xF442370)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF441B10)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_INIT_OFFSET UNITYSDK_OFFSET(0xF4423D0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF4424F0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF442530)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GETDEBUGINFO_OFFSET UNITYSDK_OFFSET(0xF4426A0)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaGameLevelPresetRoomData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70860u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CompositionType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PresetData = 0x18u;
    static constexpr ::std::size_t kField_m_Attributes_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RoomIndex_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RoomID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4423C0u;
    static constexpr ::std::uintptr_t kRva_get_RoomID = 0xF442060u;
    static constexpr int kSlot_get_RoomID = 7;
    static constexpr ::std::uintptr_t kRva_set_RoomID = 0xF442070u;
    static constexpr ::std::uintptr_t kRva_get_RoomIndex = 0xF442080u;
    static constexpr int kSlot_get_RoomIndex = 13;
    static constexpr ::std::uintptr_t kRva_set_RoomIndex = 0xF442090u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xF4420A0u;
    static constexpr int kSlot_get_Status = 9;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xF4420B0u;
    static constexpr ::std::uintptr_t kRva_get_CompositionType = 0xF4420C0u;
    static constexpr int kSlot_get_CompositionType = 14;
    static constexpr ::std::uintptr_t kRva_set_CompositionType = 0xF4420D0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF4420E0u;
    static constexpr int kSlot_get_Level = 15;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xF4420F0u;
    static constexpr ::std::uintptr_t kRva_get_Attributes = 0xF442100u;
    static constexpr int kSlot_get_Attributes = 16;
    static constexpr ::std::uintptr_t kRva_set_Attributes = 0xF442110u;
    static constexpr ::std::uintptr_t kRva_get_AttributeList = 0xF442120u;
    static constexpr ::std::uintptr_t kRva_get_RoomType = 0xF442270u;
    static constexpr int kSlot_get_RoomType = 8;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF4422C0u;
    static constexpr int kSlot_get_Name = 10;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF442320u;
    static constexpr int kSlot_get_IconPath = 11;
    static constexpr ::std::uintptr_t kRva_get_ToastIconPath = 0xF442370u;
    static constexpr int kSlot_get_ToastIconPath = 12;
    static constexpr ::std::uintptr_t kRva_Create = 0xF441B10u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF4423D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF4424F0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF442530u;
    static constexpr int kSlot_Sync = 5;
    static constexpr ::std::uintptr_t kRva_GetDebugInfo = 0xF4426A0u;
    static constexpr int kSlot_GetDebugInfo = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaGameLevelPresetRoomData_TypeDefinitionIndex = 70860u;
#pragma pack(push, 1)
class RogueTournPersonaGameLevelPresetRoomData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueTournPersonaGameLevelPresetRoomData__u_u_c;
    ::RPG::Client::RogueTournPersonaRoomCompositionTypeData* m_CompositionType_k_u_BackingField; // 0x10
    ::IPNAPKLLICO* m_PresetData; // 0x18
    ::Il2CppObject* m_Attributes_k_u_BackingField; // 0x20
    ::System::UInt32 m_RoomIndex_k_u_BackingField; // 0x28
    ::System::UInt32 m_RoomID_k_u_BackingField; // 0x2C
    ::IIAOGEIADGA m_Status_k_u_BackingField; // 0x30
    ::System::UInt32 m_Level_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4423C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoomID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomID { static constexpr ::std::uintptr_t rva = 0xF442060u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_RoomID"; using Fn = Fn_get_RoomID; };
    ::System::UInt32 get_RoomID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_ROOMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_ROOMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RoomID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_RoomID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RoomID { static constexpr ::std::uintptr_t rva = 0xF442070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoomID"; using Fn = Fn_set_RoomID; };
    ::System::Void set_RoomID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_SET_ROOMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_SET_ROOMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoomIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomIndex { static constexpr ::std::uintptr_t rva = 0xF442080u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_RoomIndex"; using Fn = Fn_get_RoomIndex; };
    ::System::UInt32 get_RoomIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_ROOMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_ROOMINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RoomIndex() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_RoomIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RoomIndex { static constexpr ::std::uintptr_t rva = 0xF442090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoomIndex"; using Fn = Fn_set_RoomIndex; };
    ::System::Void set_RoomIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_SET_ROOMINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_SET_ROOMINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Status = ::IIAOGEIADGA (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xF4420A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::IIAOGEIADGA get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IIAOGEIADGA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IIAOGEIADGA CallVirtual_get_Status() {
        return ::unitysdk::invoke_virtual<::IIAOGEIADGA>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::IIAOGEIADGA, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xF4420B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::IIAOGEIADGA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IIAOGEIADGA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CompositionType = ::RPG::Client::RogueTournPersonaRoomCompositionTypeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompositionType { static constexpr ::std::uintptr_t rva = 0xF4420C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_CompositionType"; using Fn = Fn_get_CompositionType; };
    ::RPG::Client::RogueTournPersonaRoomCompositionTypeData* get_CompositionType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_COMPOSITIONTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaRoomCompositionTypeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_COMPOSITIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueTournPersonaRoomCompositionTypeData* CallVirtual_get_CompositionType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueTournPersonaRoomCompositionTypeData*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_CompositionType = ::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaRoomCompositionTypeData*, const ::MethodInfo*);
    struct Hook_set_CompositionType { static constexpr ::std::uintptr_t rva = 0xF4420D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CompositionType"; using Fn = Fn_set_CompositionType; };
    ::System::Void set_CompositionType(::RPG::Client::RogueTournPersonaRoomCompositionTypeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_SET_COMPOSITIONTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaRoomCompositionTypeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_SET_COMPOSITIONTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF4420E0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Level() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xF4420F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Attributes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attributes { static constexpr ::std::uintptr_t rva = 0xF442100u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Attributes"; using Fn = Fn_get_Attributes; };
    ::Il2CppObject* get_Attributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_ATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_ATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Attributes() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_set_Attributes = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Attributes { static constexpr ::std::uintptr_t rva = 0xF442110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Attributes"; using Fn = Fn_set_Attributes; };
    ::System::Void set_Attributes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_SET_ATTRIBUTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_SET_ATTRIBUTES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttributeList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttributeList { static constexpr ::std::uintptr_t rva = 0xF442120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttributeList"; using Fn = Fn_get_AttributeList; };
    ::Il2CppObject* get_AttributeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_ATTRIBUTELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_ATTRIBUTELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoomType = ::RPG::GameCore::RogueTournRoomType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomType { static constexpr ::std::uintptr_t rva = 0xF442270u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_RoomType"; using Fn = Fn_get_RoomType; };
    ::RPG::GameCore::RogueTournRoomType get_RoomType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_ROOMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournRoomType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_ROOMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueTournRoomType CallVirtual_get_RoomType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueTournRoomType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF4422C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF442320u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_ToastIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToastIconPath { static constexpr ::std::uintptr_t rva = 0xF442370u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_ToastIconPath"; using Fn = Fn_get_ToastIconPath; };
    ::System::String* get_ToastIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_TOASTICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GET_TOASTICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ToastIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Create = ::RPG::Client::RogueTournPersonaGameLevelPresetRoomData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF441B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournPersonaGameLevelPresetRoomData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaGameLevelPresetRoomData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF4423D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF4424F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::ODNBCBEINNC*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF442530u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::ODNBCBEINNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODNBCBEINNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Sync(::ODNBCBEINNC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetDebugInfo = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDebugInfo { static constexpr ::std::uintptr_t rva = 0xF4426A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetDebugInfo"; using Fn = Fn_GetDebugInfo; };
    ::System::String* GetDebugInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GETDEBUGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELPRESETROOMDATA_GETDEBUGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetDebugInfo() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaGameLevelPresetRoomData) == 0x38, "RogueTournPersonaGameLevelPresetRoomData size mismatch");
static_assert(offsetof(RogueTournPersonaGameLevelPresetRoomData, m_CompositionType_k_u_BackingField) == 0x10, "RogueTournPersonaGameLevelPresetRoomData.m_CompositionType_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaGameLevelPresetRoomData, m_PresetData) == 0x18, "RogueTournPersonaGameLevelPresetRoomData.m_PresetData offset mismatch");
static_assert(offsetof(RogueTournPersonaGameLevelPresetRoomData, m_Attributes_k_u_BackingField) == 0x20, "RogueTournPersonaGameLevelPresetRoomData.m_Attributes_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaGameLevelPresetRoomData, m_RoomIndex_k_u_BackingField) == 0x28, "RogueTournPersonaGameLevelPresetRoomData.m_RoomIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaGameLevelPresetRoomData, m_RoomID_k_u_BackingField) == 0x2C, "RogueTournPersonaGameLevelPresetRoomData.m_RoomID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaGameLevelPresetRoomData, m_Status_k_u_BackingField) == 0x30, "RogueTournPersonaGameLevelPresetRoomData.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaGameLevelPresetRoomData, m_Level_k_u_BackingField) == 0x34, "RogueTournPersonaGameLevelPresetRoomData.m_Level_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
