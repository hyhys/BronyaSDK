#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/cb/CBPDACMBHGL.h"

#define RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGOUTGOINGVISITINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEE42100)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGOUTGOINGVISITINFO_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0xEE42080)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGOUTGOINGVISITINFO_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0xEE42090)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGOUTGOINGVISITINFO_GET_ENTRYID_OFFSET UNITYSDK_OFFSET(0xEE420A0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGOUTGOINGVISITINFO_SET_ENTRYID_OFFSET UNITYSDK_OFFSET(0xEE420B0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGOUTGOINGVISITINFO_GET_REASON_OFFSET UNITYSDK_OFFSET(0xEE420C0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGOUTGOINGVISITINFO_SET_REASON_OFFSET UNITYSDK_OFFSET(0xEE420D0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGOUTGOINGVISITINFO_GET_ROOMTYPE_OFFSET UNITYSDK_OFFSET(0xEE420E0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGOUTGOINGVISITINFO_SET_ROOMTYPE_OFFSET UNITYSDK_OFFSET(0xEE420F0)

namespace RPG::Client {
namespace offsets {
struct OnlinePlayRoomModule__PendingOutgoingVisitInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69528u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EntryId_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TargetUid_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_RoomType_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Reason_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE42100u;
    static constexpr ::std::uintptr_t kRva_get_TargetUid = 0xEE42080u;
    static constexpr ::std::uintptr_t kRva_set_TargetUid = 0xEE42090u;
    static constexpr ::std::uintptr_t kRva_get_EntryId = 0xEE420A0u;
    static constexpr ::std::uintptr_t kRva_set_EntryId = 0xEE420B0u;
    static constexpr ::std::uintptr_t kRva_get_Reason = 0xEE420C0u;
    static constexpr ::std::uintptr_t kRva_set_Reason = 0xEE420D0u;
    static constexpr ::std::uintptr_t kRva_get_RoomType = 0xEE420E0u;
    static constexpr ::std::uintptr_t kRva_set_RoomType = 0xEE420F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OnlinePlayRoomModule__PendingOutgoingVisitInfo_TypeDefinitionIndex = 69528u;
#pragma pack(push, 1)
class OnlinePlayRoomModule__PendingOutgoingVisitInfo : public ::Il2CppObject {
public:
    ::System::UInt32 m_EntryId_k_u_BackingField; // 0x10
    ::System::UInt32 m_TargetUid_k_u_BackingField; // 0x14
    ::CBPDACMBHGL m_RoomType_k_u_BackingField; // 0x18
    ::System::UInt32 m_Reason_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE42100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGOUTGOINGVISITINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGOUTGOINGVISITINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetUid = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetUid { static constexpr ::std::uintptr_t rva = 0xEE42080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetUid"; using Fn = Fn_get_TargetUid; };
    ::System::UInt32 get_TargetUid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGOUTGOINGVISITINFO_GET_TARGETUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGOUTGOINGVISITINFO_GET_TARGETUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetUid = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TargetUid { static constexpr ::std::uintptr_t rva = 0xEE42090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetUid"; using Fn = Fn_set_TargetUid; };
    ::System::Void set_TargetUid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGOUTGOINGVISITINFO_SET_TARGETUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGOUTGOINGVISITINFO_SET_TARGETUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EntryId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntryId { static constexpr ::std::uintptr_t rva = 0xEE420A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntryId"; using Fn = Fn_get_EntryId; };
    ::System::UInt32 get_EntryId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGOUTGOINGVISITINFO_GET_ENTRYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGOUTGOINGVISITINFO_GET_ENTRYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EntryId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EntryId { static constexpr ::std::uintptr_t rva = 0xEE420B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntryId"; using Fn = Fn_set_EntryId; };
    ::System::Void set_EntryId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGOUTGOINGVISITINFO_SET_ENTRYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGOUTGOINGVISITINFO_SET_ENTRYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Reason = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Reason { static constexpr ::std::uintptr_t rva = 0xEE420C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Reason"; using Fn = Fn_get_Reason; };
    ::System::UInt32 get_Reason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGOUTGOINGVISITINFO_GET_REASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGOUTGOINGVISITINFO_GET_REASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Reason = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Reason { static constexpr ::std::uintptr_t rva = 0xEE420D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Reason"; using Fn = Fn_set_Reason; };
    ::System::Void set_Reason(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGOUTGOINGVISITINFO_SET_REASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGOUTGOINGVISITINFO_SET_REASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoomType = ::CBPDACMBHGL (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomType { static constexpr ::std::uintptr_t rva = 0xEE420E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomType"; using Fn = Fn_get_RoomType; };
    ::CBPDACMBHGL get_RoomType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGOUTGOINGVISITINFO_GET_ROOMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CBPDACMBHGL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGOUTGOINGVISITINFO_GET_ROOMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoomType = ::System::Void (*)(void*, ::CBPDACMBHGL, const ::MethodInfo*);
    struct Hook_set_RoomType { static constexpr ::std::uintptr_t rva = 0xEE420F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoomType"; using Fn = Fn_set_RoomType; };
    ::System::Void set_RoomType(::CBPDACMBHGL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGOUTGOINGVISITINFO_SET_ROOMTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBPDACMBHGL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGOUTGOINGVISITINFO_SET_ROOMTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OnlinePlayRoomModule__PendingOutgoingVisitInfo) == 0x20, "OnlinePlayRoomModule__PendingOutgoingVisitInfo size mismatch");
static_assert(offsetof(OnlinePlayRoomModule__PendingOutgoingVisitInfo, m_EntryId_k_u_BackingField) == 0x10, "OnlinePlayRoomModule__PendingOutgoingVisitInfo.m_EntryId_k_u_BackingField offset mismatch");
static_assert(offsetof(OnlinePlayRoomModule__PendingOutgoingVisitInfo, m_TargetUid_k_u_BackingField) == 0x14, "OnlinePlayRoomModule__PendingOutgoingVisitInfo.m_TargetUid_k_u_BackingField offset mismatch");
static_assert(offsetof(OnlinePlayRoomModule__PendingOutgoingVisitInfo, m_RoomType_k_u_BackingField) == 0x18, "OnlinePlayRoomModule__PendingOutgoingVisitInfo.m_RoomType_k_u_BackingField offset mismatch");
static_assert(offsetof(OnlinePlayRoomModule__PendingOutgoingVisitInfo, m_Reason_k_u_BackingField) == 0x1C, "OnlinePlayRoomModule__PendingOutgoingVisitInfo.m_Reason_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
