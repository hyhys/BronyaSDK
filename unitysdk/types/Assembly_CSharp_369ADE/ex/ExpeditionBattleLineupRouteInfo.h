#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE1A9AE0)
#define RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_GET_ROUTEID_OFFSET UNITYSDK_OFFSET(0xE1A9A40)
#define RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_SET_ROUTEID_OFFSET UNITYSDK_OFFSET(0xE1A9A50)
#define RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_GET_PASSEDLEVEL_OFFSET UNITYSDK_OFFSET(0xE1A9A60)
#define RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_SET_PASSEDLEVEL_OFFSET UNITYSDK_OFFSET(0xE1A9A70)
#define RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_GET_LASTLEVELPERCENT_OFFSET UNITYSDK_OFFSET(0xE1A9A80)
#define RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_SET_LASTLEVELPERCENT_OFFSET UNITYSDK_OFFSET(0xE1A9A90)
#define RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_GET_COMPLETIONROUND_OFFSET UNITYSDK_OFFSET(0xE1A9AA0)
#define RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_SET_COMPLETIONROUND_OFFSET UNITYSDK_OFFSET(0xE1A9AB0)
#define RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_GET_AVATARLIST_OFFSET UNITYSDK_OFFSET(0xE1A9AC0)
#define RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_SET_AVATARLIST_OFFSET UNITYSDK_OFFSET(0xE1A9AD0)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleLineupRouteInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66575u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CompletionRound_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RouteId_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_PassedLevel_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LastLevelPercent_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1A9AE0u;
    static constexpr ::std::uintptr_t kRva_get_RouteId = 0xE1A9A40u;
    static constexpr ::std::uintptr_t kRva_set_RouteId = 0xE1A9A50u;
    static constexpr ::std::uintptr_t kRva_get_PassedLevel = 0xE1A9A60u;
    static constexpr ::std::uintptr_t kRva_set_PassedLevel = 0xE1A9A70u;
    static constexpr ::std::uintptr_t kRva_get_LastLevelPercent = 0xE1A9A80u;
    static constexpr ::std::uintptr_t kRva_set_LastLevelPercent = 0xE1A9A90u;
    static constexpr ::std::uintptr_t kRva_get_CompletionRound = 0xE1A9AA0u;
    static constexpr ::std::uintptr_t kRva_set_CompletionRound = 0xE1A9AB0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarList = 0xE1A9AC0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarList = 0xE1A9AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleLineupRouteInfo_TypeDefinitionIndex = 66575u;
#pragma pack(push, 1)
class ExpeditionBattleLineupRouteInfo : public ::Il2CppObject {
public:
    ::Il2CppObject* m_AvatarList_k_u_BackingField; // 0x10
    ::System::UInt32 m_CompletionRound_k_u_BackingField; // 0x18
    ::System::UInt32 m_RouteId_k_u_BackingField; // 0x1C
    ::System::UInt32 m_PassedLevel_k_u_BackingField; // 0x20
    ::System::UInt32 m_LastLevelPercent_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1A9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RouteId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteId { static constexpr ::std::uintptr_t rva = 0xE1A9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteId"; using Fn = Fn_get_RouteId; };
    ::System::UInt32 get_RouteId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_GET_ROUTEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_GET_ROUTEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RouteId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RouteId { static constexpr ::std::uintptr_t rva = 0xE1A9A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RouteId"; using Fn = Fn_set_RouteId; };
    ::System::Void set_RouteId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_SET_ROUTEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_SET_ROUTEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PassedLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassedLevel { static constexpr ::std::uintptr_t rva = 0xE1A9A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassedLevel"; using Fn = Fn_get_PassedLevel; };
    ::System::UInt32 get_PassedLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_GET_PASSEDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_GET_PASSEDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PassedLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PassedLevel { static constexpr ::std::uintptr_t rva = 0xE1A9A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PassedLevel"; using Fn = Fn_set_PassedLevel; };
    ::System::Void set_PassedLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_SET_PASSEDLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_SET_PASSEDLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastLevelPercent = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastLevelPercent { static constexpr ::std::uintptr_t rva = 0xE1A9A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastLevelPercent"; using Fn = Fn_get_LastLevelPercent; };
    ::System::UInt32 get_LastLevelPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_GET_LASTLEVELPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_GET_LASTLEVELPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastLevelPercent = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastLevelPercent { static constexpr ::std::uintptr_t rva = 0xE1A9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastLevelPercent"; using Fn = Fn_set_LastLevelPercent; };
    ::System::Void set_LastLevelPercent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_SET_LASTLEVELPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_SET_LASTLEVELPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CompletionRound = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompletionRound { static constexpr ::std::uintptr_t rva = 0xE1A9AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CompletionRound"; using Fn = Fn_get_CompletionRound; };
    ::System::UInt32 get_CompletionRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_GET_COMPLETIONROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_GET_COMPLETIONROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CompletionRound = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CompletionRound { static constexpr ::std::uintptr_t rva = 0xE1A9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CompletionRound"; using Fn = Fn_set_CompletionRound; };
    ::System::Void set_CompletionRound(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_SET_COMPLETIONROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_SET_COMPLETIONROUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarList { static constexpr ::std::uintptr_t rva = 0xE1A9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarList"; using Fn = Fn_get_AvatarList; };
    ::Il2CppObject* get_AvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_GET_AVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_GET_AVATARLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AvatarList { static constexpr ::std::uintptr_t rva = 0xE1A9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarList"; using Fn = Fn_set_AvatarList; };
    ::System::Void set_AvatarList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_SET_AVATARLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLELINEUPROUTEINFO_SET_AVATARLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleLineupRouteInfo) == 0x28, "ExpeditionBattleLineupRouteInfo size mismatch");
static_assert(offsetof(ExpeditionBattleLineupRouteInfo, m_AvatarList_k_u_BackingField) == 0x10, "ExpeditionBattleLineupRouteInfo.m_AvatarList_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleLineupRouteInfo, m_CompletionRound_k_u_BackingField) == 0x18, "ExpeditionBattleLineupRouteInfo.m_CompletionRound_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleLineupRouteInfo, m_RouteId_k_u_BackingField) == 0x1C, "ExpeditionBattleLineupRouteInfo.m_RouteId_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleLineupRouteInfo, m_PassedLevel_k_u_BackingField) == 0x20, "ExpeditionBattleLineupRouteInfo.m_PassedLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleLineupRouteInfo, m_LastLevelPercent_k_u_BackingField) == 0x24, "ExpeditionBattleLineupRouteInfo.m_LastLevelPercent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
