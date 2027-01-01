#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueTournPersonaMapTabRoomStatus.h"

#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABROOMITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF44CDF0)
#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABROOMITEM_GET_ITEMTYPE_OFFSET UNITYSDK_OFFSET(0xF44CCD0)
#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABROOMITEM_GET_ROOMDATA_OFFSET UNITYSDK_OFFSET(0xF44CD20)
#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABROOMITEM_SET_ROOMDATA_OFFSET UNITYSDK_OFFSET(0xF44CD30)
#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABROOMITEM_GET_ROOMSTATUS_OFFSET UNITYSDK_OFFSET(0xF44CD40)
#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABROOMITEM_SET_ROOMSTATUS_OFFSET UNITYSDK_OFFSET(0xF44CD50)
#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABROOMITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xF44CD60)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaMapTabRoomItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76246u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoomData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RoomStatus_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF44CDF0u;
    static constexpr ::std::uintptr_t kRva_get_ItemType = 0xF44CCD0u;
    static constexpr int kSlot_get_ItemType = 4;
    static constexpr ::std::uintptr_t kRva_get_RoomData = 0xF44CD20u;
    static constexpr ::std::uintptr_t kRva_set_RoomData = 0xF44CD30u;
    static constexpr ::std::uintptr_t kRva_get_RoomStatus = 0xF44CD40u;
    static constexpr ::std::uintptr_t kRva_set_RoomStatus = 0xF44CD50u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF44CD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaMapTabRoomItem_TypeDefinitionIndex = 76246u;
#pragma pack(push, 1)
class RogueTournPersonaMapTabRoomItem : public ::Il2CppObject {
public:
    ::RPG::Client::IRogueTournPersonaGameLevelRoom* m_RoomData_k_u_BackingField; // 0x10
    ::RPG::Client::RogueTournPersonaMapTabRoomStatus m_RoomStatus_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF44CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABROOMITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABROOMITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemType = ::RPG::Client::RogueTournPersonaMapTabProgressItemType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemType { static constexpr ::std::uintptr_t rva = 0xF44CCD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ItemType"; using Fn = Fn_get_ItemType; };
    ::RPG::Client::RogueTournPersonaMapTabProgressItemType get_ItemType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABROOMITEM_GET_ITEMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaMapTabProgressItemType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABROOMITEM_GET_ITEMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueTournPersonaMapTabProgressItemType CallVirtual_get_ItemType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueTournPersonaMapTabProgressItemType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_RoomData = ::RPG::Client::IRogueTournPersonaGameLevelRoom* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomData { static constexpr ::std::uintptr_t rva = 0xF44CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomData"; using Fn = Fn_get_RoomData; };
    ::RPG::Client::IRogueTournPersonaGameLevelRoom* get_RoomData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABROOMITEM_GET_ROOMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaGameLevelRoom* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABROOMITEM_GET_ROOMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoomData = ::System::Void (*)(void*, ::RPG::Client::IRogueTournPersonaGameLevelRoom*, const ::MethodInfo*);
    struct Hook_set_RoomData { static constexpr ::std::uintptr_t rva = 0xF44CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoomData"; using Fn = Fn_set_RoomData; };
    ::System::Void set_RoomData(::RPG::Client::IRogueTournPersonaGameLevelRoom* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABROOMITEM_SET_ROOMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournPersonaGameLevelRoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABROOMITEM_SET_ROOMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoomStatus = ::RPG::Client::RogueTournPersonaMapTabRoomStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomStatus { static constexpr ::std::uintptr_t rva = 0xF44CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomStatus"; using Fn = Fn_get_RoomStatus; };
    ::RPG::Client::RogueTournPersonaMapTabRoomStatus get_RoomStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABROOMITEM_GET_ROOMSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaMapTabRoomStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABROOMITEM_GET_ROOMSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoomStatus = ::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaMapTabRoomStatus, const ::MethodInfo*);
    struct Hook_set_RoomStatus { static constexpr ::std::uintptr_t rva = 0xF44CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoomStatus"; using Fn = Fn_set_RoomStatus; };
    ::System::Void set_RoomStatus(::RPG::Client::RogueTournPersonaMapTabRoomStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABROOMITEM_SET_ROOMSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaMapTabRoomStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABROOMITEM_SET_ROOMSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournPersonaMapTabRoomItem* (*)(::RPG::Client::IRogueTournPersonaGameLevelRoom*, ::RPG::Client::RogueTournPersonaMapTabRoomStatus, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF44CD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournPersonaMapTabRoomItem* Create(::RPG::Client::IRogueTournPersonaGameLevelRoom* a1, ::RPG::Client::RogueTournPersonaMapTabRoomStatus a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABROOMITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaMapTabRoomItem* (*)(::RPG::Client::IRogueTournPersonaGameLevelRoom*, ::RPG::Client::RogueTournPersonaMapTabRoomStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABROOMITEM_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaMapTabRoomItem) == 0x20, "RogueTournPersonaMapTabRoomItem size mismatch");
static_assert(offsetof(RogueTournPersonaMapTabRoomItem, m_RoomData_k_u_BackingField) == 0x10, "RogueTournPersonaMapTabRoomItem.m_RoomData_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaMapTabRoomItem, m_RoomStatus_k_u_BackingField) == 0x18, "RogueTournPersonaMapTabRoomItem.m_RoomStatus_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
