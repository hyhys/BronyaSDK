#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITUIDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEE40180)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITUIDINFO_GET_UID_OFFSET UNITYSDK_OFFSET(0xEE42150)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITUIDINFO_SET_UID_OFFSET UNITYSDK_OFFSET(0xEE42160)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITUIDINFO_GET_ENTERTIME_OFFSET UNITYSDK_OFFSET(0xEE42170)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITUIDINFO_SET_ENTERTIME_OFFSET UNITYSDK_OFFSET(0xEE42180)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITUIDINFO_GET_PLAYERINFO_OFFSET UNITYSDK_OFFSET(0xEE42190)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITUIDINFO_SET_PLAYERINFO_OFFSET UNITYSDK_OFFSET(0xEE421A0)

namespace RPG::Client {
namespace offsets {
struct OnlinePlayRoomModule__PendingVisitUIDInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69529u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayerInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Uid_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EnterTime_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE40180u;
    static constexpr ::std::uintptr_t kRva_get_Uid = 0xEE42150u;
    static constexpr ::std::uintptr_t kRva_set_Uid = 0xEE42160u;
    static constexpr ::std::uintptr_t kRva_get_EnterTime = 0xEE42170u;
    static constexpr ::std::uintptr_t kRva_set_EnterTime = 0xEE42180u;
    static constexpr ::std::uintptr_t kRva_get_PlayerInfo = 0xEE42190u;
    static constexpr ::std::uintptr_t kRva_set_PlayerInfo = 0xEE421A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OnlinePlayRoomModule__PendingVisitUIDInfo_TypeDefinitionIndex = 69529u;
#pragma pack(push, 1)
class OnlinePlayRoomModule__PendingVisitUIDInfo : public ::Il2CppObject {
public:
    ::JBJNJPAOCDA* m_PlayerInfo_k_u_BackingField; // 0x10
    ::System::UInt32 m_Uid_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::UInt64 m_EnterTime_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE40180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITUIDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITUIDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Uid = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Uid { static constexpr ::std::uintptr_t rva = 0xEE42150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Uid"; using Fn = Fn_get_Uid; };
    ::System::UInt32 get_Uid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITUIDINFO_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITUIDINFO_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Uid = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Uid { static constexpr ::std::uintptr_t rva = 0xEE42160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Uid"; using Fn = Fn_set_Uid; };
    ::System::Void set_Uid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITUIDINFO_SET_UID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITUIDINFO_SET_UID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnterTime = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnterTime { static constexpr ::std::uintptr_t rva = 0xEE42170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnterTime"; using Fn = Fn_get_EnterTime; };
    ::System::UInt64 get_EnterTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITUIDINFO_GET_ENTERTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITUIDINFO_GET_ENTERTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnterTime = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_EnterTime { static constexpr ::std::uintptr_t rva = 0xEE42180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnterTime"; using Fn = Fn_set_EnterTime; };
    ::System::Void set_EnterTime(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITUIDINFO_SET_ENTERTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITUIDINFO_SET_ENTERTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerInfo = ::JBJNJPAOCDA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerInfo { static constexpr ::std::uintptr_t rva = 0xEE42190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerInfo"; using Fn = Fn_get_PlayerInfo; };
    ::JBJNJPAOCDA* get_PlayerInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITUIDINFO_GET_PLAYERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBJNJPAOCDA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITUIDINFO_GET_PLAYERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerInfo = ::System::Void (*)(void*, ::JBJNJPAOCDA*, const ::MethodInfo*);
    struct Hook_set_PlayerInfo { static constexpr ::std::uintptr_t rva = 0xEE421A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerInfo"; using Fn = Fn_set_PlayerInfo; };
    ::System::Void set_PlayerInfo(::JBJNJPAOCDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITUIDINFO_SET_PLAYERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBJNJPAOCDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITUIDINFO_SET_PLAYERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OnlinePlayRoomModule__PendingVisitUIDInfo) == 0x28, "OnlinePlayRoomModule__PendingVisitUIDInfo size mismatch");
static_assert(offsetof(OnlinePlayRoomModule__PendingVisitUIDInfo, m_PlayerInfo_k_u_BackingField) == 0x10, "OnlinePlayRoomModule__PendingVisitUIDInfo.m_PlayerInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(OnlinePlayRoomModule__PendingVisitUIDInfo, m_Uid_k_u_BackingField) == 0x18, "OnlinePlayRoomModule__PendingVisitUIDInfo.m_Uid_k_u_BackingField offset mismatch");
static_assert(offsetof(OnlinePlayRoomModule__PendingVisitUIDInfo, m_EnterTime_k_u_BackingField) == 0x20, "OnlinePlayRoomModule__PendingVisitUIDInfo.m_EnterTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
