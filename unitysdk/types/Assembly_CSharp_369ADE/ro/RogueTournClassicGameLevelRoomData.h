#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ii/IIAOGEIADGA.h"

#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF403730)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF403C30)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_GETDEBUGINFO_OFFSET UNITYSDK_OFFSET(0xF403DB0)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_GET_ROOMID_OFFSET UNITYSDK_OFFSET(0xF403E00)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_GET_ROOMINDEX_OFFSET UNITYSDK_OFFSET(0xF403E40)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_GET_ROOMTYPE_OFFSET UNITYSDK_OFFSET(0xF403E80)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_GET_MARKTYPE_OFFSET UNITYSDK_OFFSET(0xF403ED0)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xF403F20)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF403F60)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF403FC0)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_GET_TOASTICONPATH_OFFSET UNITYSDK_OFFSET(0xF404010)

namespace RPG::Client {
namespace offsets {
struct RogueTournClassicGameLevelRoomData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70779u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoomType = 0x10u;
    static constexpr ::std::size_t kField_m_RoomID = 0x18u;
    static constexpr ::std::size_t kField_m_RoomIndex = 0x1Cu;
    static constexpr ::std::size_t kField_m_Status = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF403730u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF403C30u;
    static constexpr int kSlot_Sync = 4;
    static constexpr ::std::uintptr_t kRva_GetDebugInfo = 0xF403DB0u;
    static constexpr int kSlot_GetDebugInfo = 5;
    static constexpr ::std::uintptr_t kRva_get_RoomID = 0xF403E00u;
    static constexpr int kSlot_get_RoomID = 6;
    static constexpr ::std::uintptr_t kRva_get_RoomIndex = 0xF403E40u;
    static constexpr int kSlot_get_RoomIndex = 12;
    static constexpr ::std::uintptr_t kRva_get_RoomType = 0xF403E80u;
    static constexpr int kSlot_get_RoomType = 7;
    static constexpr ::std::uintptr_t kRva_get_MarkType = 0xF403ED0u;
    static constexpr int kSlot_get_MarkType = 13;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xF403F20u;
    static constexpr int kSlot_get_Status = 8;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF403F60u;
    static constexpr int kSlot_get_Name = 9;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF403FC0u;
    static constexpr int kSlot_get_IconPath = 10;
    static constexpr ::std::uintptr_t kRva_get_ToastIconPath = 0xF404010u;
    static constexpr int kSlot_get_ToastIconPath = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournClassicGameLevelRoomData_TypeDefinitionIndex = 70779u;
#pragma pack(push, 1)
class RogueTournClassicGameLevelRoomData : public ::Il2CppObject {
public:
    ::RPG::Client::RogueTournClassicRoomTypeData* m_RoomType; // 0x10
    ::System::UInt32 m_RoomID; // 0x18
    ::System::UInt32 m_RoomIndex; // 0x1C
    ::IIAOGEIADGA m_Status; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF403730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::ODNBCBEINNC*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF403C30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::ODNBCBEINNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODNBCBEINNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Sync(::ODNBCBEINNC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetDebugInfo = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDebugInfo { static constexpr ::std::uintptr_t rva = 0xF403DB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetDebugInfo"; using Fn = Fn_GetDebugInfo; };
    ::System::String* GetDebugInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_GETDEBUGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_GETDEBUGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetDebugInfo() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_RoomID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomID { static constexpr ::std::uintptr_t rva = 0xF403E00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_RoomID"; using Fn = Fn_get_RoomID; };
    ::System::UInt32 get_RoomID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_GET_ROOMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_GET_ROOMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RoomID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_RoomIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomIndex { static constexpr ::std::uintptr_t rva = 0xF403E40u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_RoomIndex"; using Fn = Fn_get_RoomIndex; };
    ::System::UInt32 get_RoomIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_GET_ROOMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_GET_ROOMINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RoomIndex() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_RoomType = ::RPG::GameCore::RogueTournRoomType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomType { static constexpr ::std::uintptr_t rva = 0xF403E80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_RoomType"; using Fn = Fn_get_RoomType; };
    ::RPG::GameCore::RogueTournRoomType get_RoomType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_GET_ROOMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournRoomType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_GET_ROOMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueTournRoomType CallVirtual_get_RoomType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueTournRoomType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_MarkType = ::RPG::GameCore::RogueTournMarkType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MarkType { static constexpr ::std::uintptr_t rva = 0xF403ED0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_MarkType"; using Fn = Fn_get_MarkType; };
    ::RPG::GameCore::RogueTournMarkType get_MarkType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_GET_MARKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournMarkType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_GET_MARKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueTournMarkType CallVirtual_get_MarkType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueTournMarkType>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_Status = ::IIAOGEIADGA (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xF403F20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::IIAOGEIADGA get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IIAOGEIADGA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IIAOGEIADGA CallVirtual_get_Status() {
        return ::unitysdk::invoke_virtual<::IIAOGEIADGA>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF403F60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF403FC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_ToastIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToastIconPath { static constexpr ::std::uintptr_t rva = 0xF404010u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ToastIconPath"; using Fn = Fn_get_ToastIconPath; };
    ::System::String* get_ToastIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_GET_TOASTICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMELEVELROOMDATA_GET_TOASTICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ToastIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournClassicGameLevelRoomData) == 0x28, "RogueTournClassicGameLevelRoomData size mismatch");
static_assert(offsetof(RogueTournClassicGameLevelRoomData, m_RoomType) == 0x10, "RogueTournClassicGameLevelRoomData.m_RoomType offset mismatch");
static_assert(offsetof(RogueTournClassicGameLevelRoomData, m_RoomID) == 0x18, "RogueTournClassicGameLevelRoomData.m_RoomID offset mismatch");
static_assert(offsetof(RogueTournClassicGameLevelRoomData, m_RoomIndex) == 0x1C, "RogueTournClassicGameLevelRoomData.m_RoomIndex offset mismatch");
static_assert(offsetof(RogueTournClassicGameLevelRoomData, m_Status) == 0x20, "RogueTournClassicGameLevelRoomData.m_Status offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
