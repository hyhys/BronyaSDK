#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/cb/CBPDACMBHGL.h"

#define RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEE3BF20)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITDISPLAYDATA_GET_PLAYERBRIEFDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xEE42110)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITDISPLAYDATA_SET_PLAYERBRIEFDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xEE42120)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITDISPLAYDATA_GET_ROOMTYPE_OFFSET UNITYSDK_OFFSET(0xEE42130)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITDISPLAYDATA_SET_ROOMTYPE_OFFSET UNITYSDK_OFFSET(0xEE42140)

namespace RPG::Client {
namespace offsets {
struct OnlinePlayRoomModule__PendingVisitDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69527u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayerBriefDisplayData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RoomType_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE3BF20u;
    static constexpr ::std::uintptr_t kRva_get_PlayerBriefDisplayData = 0xEE42110u;
    static constexpr ::std::uintptr_t kRva_set_PlayerBriefDisplayData = 0xEE42120u;
    static constexpr ::std::uintptr_t kRva_get_RoomType = 0xEE42130u;
    static constexpr ::std::uintptr_t kRva_set_RoomType = 0xEE42140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OnlinePlayRoomModule__PendingVisitDisplayData_TypeDefinitionIndex = 69527u;
#pragma pack(push, 1)
class OnlinePlayRoomModule__PendingVisitDisplayData : public ::Il2CppObject {
public:
    ::RPG::Client::PlayerBriefDisplayData* m_PlayerBriefDisplayData_k_u_BackingField; // 0x10
    ::CBPDACMBHGL m_RoomType_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PlayerBriefDisplayData*, ::CBPDACMBHGL, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE3BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PlayerBriefDisplayData* a1, ::CBPDACMBHGL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayerBriefDisplayData*, ::CBPDACMBHGL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_PlayerBriefDisplayData = ::RPG::Client::PlayerBriefDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerBriefDisplayData { static constexpr ::std::uintptr_t rva = 0xEE42110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerBriefDisplayData"; using Fn = Fn_get_PlayerBriefDisplayData; };
    ::RPG::Client::PlayerBriefDisplayData* get_PlayerBriefDisplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITDISPLAYDATA_GET_PLAYERBRIEFDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerBriefDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITDISPLAYDATA_GET_PLAYERBRIEFDISPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerBriefDisplayData = ::System::Void (*)(void*, ::RPG::Client::PlayerBriefDisplayData*, const ::MethodInfo*);
    struct Hook_set_PlayerBriefDisplayData { static constexpr ::std::uintptr_t rva = 0xEE42120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerBriefDisplayData"; using Fn = Fn_set_PlayerBriefDisplayData; };
    ::System::Void set_PlayerBriefDisplayData(::RPG::Client::PlayerBriefDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITDISPLAYDATA_SET_PLAYERBRIEFDISPLAYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayerBriefDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITDISPLAYDATA_SET_PLAYERBRIEFDISPLAYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoomType = ::CBPDACMBHGL (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomType { static constexpr ::std::uintptr_t rva = 0xEE42130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomType"; using Fn = Fn_get_RoomType; };
    ::CBPDACMBHGL get_RoomType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITDISPLAYDATA_GET_ROOMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CBPDACMBHGL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITDISPLAYDATA_GET_ROOMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoomType = ::System::Void (*)(void*, ::CBPDACMBHGL, const ::MethodInfo*);
    struct Hook_set_RoomType { static constexpr ::std::uintptr_t rva = 0xEE42140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoomType"; using Fn = Fn_set_RoomType; };
    ::System::Void set_RoomType(::CBPDACMBHGL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITDISPLAYDATA_SET_ROOMTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBPDACMBHGL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_PENDINGVISITDISPLAYDATA_SET_ROOMTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OnlinePlayRoomModule__PendingVisitDisplayData) == 0x20, "OnlinePlayRoomModule__PendingVisitDisplayData size mismatch");
static_assert(offsetof(OnlinePlayRoomModule__PendingVisitDisplayData, m_PlayerBriefDisplayData_k_u_BackingField) == 0x10, "OnlinePlayRoomModule__PendingVisitDisplayData.m_PlayerBriefDisplayData_k_u_BackingField offset mismatch");
static_assert(offsetof(OnlinePlayRoomModule__PendingVisitDisplayData, m_RoomType_k_u_BackingField) == 0x18, "OnlinePlayRoomModule__PendingVisitDisplayData.m_RoomType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
