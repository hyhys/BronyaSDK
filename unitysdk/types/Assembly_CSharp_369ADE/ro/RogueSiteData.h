#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/kf/KFNIFOJPFCB.h"

#define RPG_CLIENT_ROGUESITEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF3D7C80)
#define RPG_CLIENT_ROGUESITEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3D7D60)
#define RPG_CLIENT_ROGUESITEDATA_REFRESHROOMS_OFFSET UNITYSDK_OFFSET(0xF3D7CF0)
#define RPG_CLIENT_ROGUESITEDATA_GETMAPPOSX_OFFSET UNITYSDK_OFFSET(0xF3D7DA0)
#define RPG_CLIENT_ROGUESITEDATA_GETMAPPOSY_OFFSET UNITYSDK_OFFSET(0xF3D7E90)
#define RPG_CLIENT_ROGUESITEDATA_GETNEXTSITEIDARRAY_OFFSET UNITYSDK_OFFSET(0xF3D7EF0)
#define RPG_CLIENT_ROGUESITEDATA_HASNEXTSITE_OFFSET UNITYSDK_OFFSET(0xF3D7F70)
#define RPG_CLIENT_ROGUESITEDATA_ISSTARTSITE_OFFSET UNITYSDK_OFFSET(0xF3D8030)
#define RPG_CLIENT_ROGUESITEDATA_TRYINITSITEROW_OFFSET UNITYSDK_OFFSET(0xF3D7E00)
#define RPG_CLIENT_ROGUESITEDATA_GETROGUEROOMTYPE_OFFSET UNITYSDK_OFFSET(0xF3D8090)
#define RPG_CLIENT_ROGUESITEDATA_INITROOMROW_OFFSET UNITYSDK_OFFSET(0xF3D8150)
#define RPG_CLIENT_ROGUESITEDATA_GETROGUEHIDDENROOMTYPE_OFFSET UNITYSDK_OFFSET(0xF3D81D0)
#define RPG_CLIENT_ROGUESITEDATA_GET_MAPID_OFFSET UNITYSDK_OFFSET(0xF3D8260)
#define RPG_CLIENT_ROGUESITEDATA_SET_MAPID_OFFSET UNITYSDK_OFFSET(0xF3D8270)
#define RPG_CLIENT_ROGUESITEDATA_GET_SITEID_OFFSET UNITYSDK_OFFSET(0xF3D8280)
#define RPG_CLIENT_ROGUESITEDATA_SET_SITEID_OFFSET UNITYSDK_OFFSET(0xF3D8290)
#define RPG_CLIENT_ROGUESITEDATA_GET_ROOMID_OFFSET UNITYSDK_OFFSET(0xF3D82A0)
#define RPG_CLIENT_ROGUESITEDATA_SET_ROOMID_OFFSET UNITYSDK_OFFSET(0xF3D82B0)
#define RPG_CLIENT_ROGUESITEDATA_GET_ROOMSTATUS_OFFSET UNITYSDK_OFFSET(0xF3D82C0)
#define RPG_CLIENT_ROGUESITEDATA_SET_ROOMSTATUS_OFFSET UNITYSDK_OFFSET(0xF3D82D0)
#define RPG_CLIENT_ROGUESITEDATA_GET_HIDDENROOMID_OFFSET UNITYSDK_OFFSET(0xF3D82E0)
#define RPG_CLIENT_ROGUESITEDATA_SET_HIDDENROOMID_OFFSET UNITYSDK_OFFSET(0xF3D82F0)
#define RPG_CLIENT_ROGUESITEDATA_GET_HIDDENROOMSTATUS_OFFSET UNITYSDK_OFFSET(0xF3D8300)
#define RPG_CLIENT_ROGUESITEDATA_SET_HIDDENROOMSTATUS_OFFSET UNITYSDK_OFFSET(0xF3D8310)
#define RPG_CLIENT_ROGUESITEDATA_GET_ROOMROW_OFFSET UNITYSDK_OFFSET(0xF3D8320)

namespace RPG::Client {
namespace offsets {
struct RogueSiteData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70607u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HiddenRoomRow = 0x10u;
    static constexpr ::std::size_t kField_m_SiteRow = 0x18u;
    static constexpr ::std::size_t kField_m_RoomRow = 0x20u;
    static constexpr ::std::size_t kField_m_SiteID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_HiddenRoomStatus_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_RoomStatus_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_HiddenRoomID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_RoomID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_MapID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3D7C80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3D7D60u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_RefreshRooms = 0xF3D7CF0u;
    static constexpr ::std::uintptr_t kRva_GetMapPosX = 0xF3D7DA0u;
    static constexpr ::std::uintptr_t kRva_GetMapPosY = 0xF3D7E90u;
    static constexpr ::std::uintptr_t kRva_GetNextSiteIDArray = 0xF3D7EF0u;
    static constexpr ::std::uintptr_t kRva_HasNextSite = 0xF3D7F70u;
    static constexpr ::std::uintptr_t kRva_IsStartSite = 0xF3D8030u;
    static constexpr ::std::uintptr_t kRva_m_TryInitSiteRow = 0xF3D7E00u;
    static constexpr ::std::uintptr_t kRva_GetRogueRoomType = 0xF3D8090u;
    static constexpr ::std::uintptr_t kRva_m_InitRoomRow = 0xF3D8150u;
    static constexpr ::std::uintptr_t kRva_GetRogueHiddenRoomType = 0xF3D81D0u;
    static constexpr ::std::uintptr_t kRva_get_MapID = 0xF3D8260u;
    static constexpr ::std::uintptr_t kRva_set_MapID = 0xF3D8270u;
    static constexpr ::std::uintptr_t kRva_get_SiteID = 0xF3D8280u;
    static constexpr ::std::uintptr_t kRva_set_SiteID = 0xF3D8290u;
    static constexpr ::std::uintptr_t kRva_get_RoomID = 0xF3D82A0u;
    static constexpr ::std::uintptr_t kRva_set_RoomID = 0xF3D82B0u;
    static constexpr ::std::uintptr_t kRva_get_RoomStatus = 0xF3D82C0u;
    static constexpr ::std::uintptr_t kRva_set_RoomStatus = 0xF3D82D0u;
    static constexpr ::std::uintptr_t kRva_get_HiddenRoomID = 0xF3D82E0u;
    static constexpr ::std::uintptr_t kRva_set_HiddenRoomID = 0xF3D82F0u;
    static constexpr ::std::uintptr_t kRva_get_HiddenRoomStatus = 0xF3D8300u;
    static constexpr ::std::uintptr_t kRva_set_HiddenRoomStatus = 0xF3D8310u;
    static constexpr ::std::uintptr_t kRva_get_RoomRow = 0xF3D8320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueSiteData_TypeDefinitionIndex = 70607u;
#pragma pack(push, 1)
class RogueSiteData : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueRoomRow* m_HiddenRoomRow; // 0x10
    ::RPG::GameCore::RogueMapRow* m_SiteRow; // 0x18
    ::RPG::GameCore::RogueRoomRow* m_RoomRow; // 0x20
    ::System::UInt32 m_SiteID_k_u_BackingField; // 0x28
    ::KFNIFOJPFCB m_HiddenRoomStatus_k_u_BackingField; // 0x2C
    ::KFNIFOJPFCB m_RoomStatus_k_u_BackingField; // 0x30
    ::System::UInt32 m_HiddenRoomID_k_u_BackingField; // 0x34
    ::System::UInt32 m_RoomID_k_u_BackingField; // 0x38
    ::System::UInt32 m_MapID_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::PAIJCBOKIFO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3D7C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::PAIJCBOKIFO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESITEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::PAIJCBOKIFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESITEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3D7D60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESITEDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESITEDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_RefreshRooms = ::System::Void (*)(void*, ::PAIJCBOKIFO*, const ::MethodInfo*);
    struct Hook_RefreshRooms { static constexpr ::std::uintptr_t rva = 0xF3D7CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshRooms"; using Fn = Fn_RefreshRooms; };
    ::System::Void RefreshRooms(::PAIJCBOKIFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESITEDATA_REFRESHROOMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAIJCBOKIFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESITEDATA_REFRESHROOMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMapPosX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetMapPosX { static constexpr ::std::uintptr_t rva = 0xF3D7DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapPosX"; using Fn = Fn_GetMapPosX; };
    ::System::Single GetMapPosX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESITEDATA_GETMAPPOSX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESITEDATA_GETMAPPOSX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMapPosY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetMapPosY { static constexpr ::std::uintptr_t rva = 0xF3D7E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapPosY"; using Fn = Fn_GetMapPosY; };
    ::System::Single GetMapPosY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESITEDATA_GETMAPPOSY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESITEDATA_GETMAPPOSY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextSiteIDArray = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextSiteIDArray { static constexpr ::std::uintptr_t rva = 0xF3D7EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextSiteIDArray"; using Fn = Fn_GetNextSiteIDArray; };
    ::Il2CppArray<::System::UInt32>* GetNextSiteIDArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESITEDATA_GETNEXTSITEIDARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESITEDATA_GETNEXTSITEIDARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasNextSite = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasNextSite { static constexpr ::std::uintptr_t rva = 0xF3D7F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNextSite"; using Fn = Fn_HasNextSite; };
    ::System::Boolean HasNextSite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESITEDATA_HASNEXTSITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESITEDATA_HASNEXTSITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsStartSite = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsStartSite { static constexpr ::std::uintptr_t rva = 0xF3D8030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStartSite"; using Fn = Fn_IsStartSite; };
    ::System::Boolean IsStartSite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESITEDATA_ISSTARTSITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESITEDATA_ISSTARTSITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryInitSiteRow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryInitSiteRow { static constexpr ::std::uintptr_t rva = 0xF3D7E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryInitSiteRow"; using Fn = Fn_m_TryInitSiteRow; };
    ::System::Void m_TryInitSiteRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESITEDATA_TRYINITSITEROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESITEDATA_TRYINITSITEROW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRogueRoomType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueRoomType { static constexpr ::std::uintptr_t rva = 0xF3D8090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueRoomType"; using Fn = Fn_GetRogueRoomType; };
    ::System::UInt32 GetRogueRoomType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESITEDATA_GETROGUEROOMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESITEDATA_GETROGUEROOMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRoomRow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRoomRow { static constexpr ::std::uintptr_t rva = 0xF3D8150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRoomRow"; using Fn = Fn_m_InitRoomRow; };
    ::System::Void m_InitRoomRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESITEDATA_INITROOMROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESITEDATA_INITROOMROW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRogueHiddenRoomType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueHiddenRoomType { static constexpr ::std::uintptr_t rva = 0xF3D81D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueHiddenRoomType"; using Fn = Fn_GetRogueHiddenRoomType; };
    ::System::UInt32 GetRogueHiddenRoomType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESITEDATA_GETROGUEHIDDENROOMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESITEDATA_GETROGUEHIDDENROOMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapID { static constexpr ::std::uintptr_t rva = 0xF3D8260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapID"; using Fn = Fn_get_MapID; };
    ::System::UInt32 get_MapID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESITEDATA_GET_MAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESITEDATA_GET_MAPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MapID { static constexpr ::std::uintptr_t rva = 0xF3D8270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapID"; using Fn = Fn_set_MapID; };
    ::System::Void set_MapID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESITEDATA_SET_MAPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESITEDATA_SET_MAPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SiteID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SiteID { static constexpr ::std::uintptr_t rva = 0xF3D8280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SiteID"; using Fn = Fn_get_SiteID; };
    ::System::UInt32 get_SiteID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESITEDATA_GET_SITEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESITEDATA_GET_SITEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SiteID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SiteID { static constexpr ::std::uintptr_t rva = 0xF3D8290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SiteID"; using Fn = Fn_set_SiteID; };
    ::System::Void set_SiteID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESITEDATA_SET_SITEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESITEDATA_SET_SITEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoomID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomID { static constexpr ::std::uintptr_t rva = 0xF3D82A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomID"; using Fn = Fn_get_RoomID; };
    ::System::UInt32 get_RoomID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESITEDATA_GET_ROOMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESITEDATA_GET_ROOMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoomID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RoomID { static constexpr ::std::uintptr_t rva = 0xF3D82B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoomID"; using Fn = Fn_set_RoomID; };
    ::System::Void set_RoomID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESITEDATA_SET_ROOMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESITEDATA_SET_ROOMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoomStatus = ::KFNIFOJPFCB (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomStatus { static constexpr ::std::uintptr_t rva = 0xF3D82C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomStatus"; using Fn = Fn_get_RoomStatus; };
    ::KFNIFOJPFCB get_RoomStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESITEDATA_GET_ROOMSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KFNIFOJPFCB (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESITEDATA_GET_ROOMSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoomStatus = ::System::Void (*)(void*, ::KFNIFOJPFCB, const ::MethodInfo*);
    struct Hook_set_RoomStatus { static constexpr ::std::uintptr_t rva = 0xF3D82D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoomStatus"; using Fn = Fn_set_RoomStatus; };
    ::System::Void set_RoomStatus(::KFNIFOJPFCB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESITEDATA_SET_ROOMSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFNIFOJPFCB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESITEDATA_SET_ROOMSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HiddenRoomID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HiddenRoomID { static constexpr ::std::uintptr_t rva = 0xF3D82E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HiddenRoomID"; using Fn = Fn_get_HiddenRoomID; };
    ::System::UInt32 get_HiddenRoomID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESITEDATA_GET_HIDDENROOMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESITEDATA_GET_HIDDENROOMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HiddenRoomID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HiddenRoomID { static constexpr ::std::uintptr_t rva = 0xF3D82F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HiddenRoomID"; using Fn = Fn_set_HiddenRoomID; };
    ::System::Void set_HiddenRoomID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESITEDATA_SET_HIDDENROOMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESITEDATA_SET_HIDDENROOMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HiddenRoomStatus = ::KFNIFOJPFCB (*)(void*, const ::MethodInfo*);
    struct Hook_get_HiddenRoomStatus { static constexpr ::std::uintptr_t rva = 0xF3D8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HiddenRoomStatus"; using Fn = Fn_get_HiddenRoomStatus; };
    ::KFNIFOJPFCB get_HiddenRoomStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESITEDATA_GET_HIDDENROOMSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KFNIFOJPFCB (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESITEDATA_GET_HIDDENROOMSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HiddenRoomStatus = ::System::Void (*)(void*, ::KFNIFOJPFCB, const ::MethodInfo*);
    struct Hook_set_HiddenRoomStatus { static constexpr ::std::uintptr_t rva = 0xF3D8310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HiddenRoomStatus"; using Fn = Fn_set_HiddenRoomStatus; };
    ::System::Void set_HiddenRoomStatus(::KFNIFOJPFCB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESITEDATA_SET_HIDDENROOMSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFNIFOJPFCB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESITEDATA_SET_HIDDENROOMSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoomRow = ::RPG::GameCore::RogueRoomRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomRow { static constexpr ::std::uintptr_t rva = 0xF3D8320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomRow"; using Fn = Fn_get_RoomRow; };
    ::RPG::GameCore::RogueRoomRow* get_RoomRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESITEDATA_GET_ROOMROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueRoomRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESITEDATA_GET_ROOMROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueSiteData) == 0x40, "RogueSiteData size mismatch");
static_assert(offsetof(RogueSiteData, m_HiddenRoomRow) == 0x10, "RogueSiteData.m_HiddenRoomRow offset mismatch");
static_assert(offsetof(RogueSiteData, m_SiteRow) == 0x18, "RogueSiteData.m_SiteRow offset mismatch");
static_assert(offsetof(RogueSiteData, m_RoomRow) == 0x20, "RogueSiteData.m_RoomRow offset mismatch");
static_assert(offsetof(RogueSiteData, m_SiteID_k_u_BackingField) == 0x28, "RogueSiteData.m_SiteID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueSiteData, m_HiddenRoomStatus_k_u_BackingField) == 0x2C, "RogueSiteData.m_HiddenRoomStatus_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueSiteData, m_RoomStatus_k_u_BackingField) == 0x30, "RogueSiteData.m_RoomStatus_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueSiteData, m_HiddenRoomID_k_u_BackingField) == 0x34, "RogueSiteData.m_HiddenRoomID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueSiteData, m_RoomID_k_u_BackingField) == 0x38, "RogueSiteData.m_RoomID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueSiteData, m_MapID_k_u_BackingField) == 0x3C, "RogueSiteData.m_MapID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
