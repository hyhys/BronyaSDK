#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_PARKOURGAMEPLAYERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEE8D510)
#define RPG_CLIENT_PARKOURGAMEPLAYERINFO_GET_RANK_OFFSET UNITYSDK_OFFSET(0xEE90380)
#define RPG_CLIENT_PARKOURGAMEPLAYERINFO_SET_RANK_OFFSET UNITYSDK_OFFSET(0xEE90390)
#define RPG_CLIENT_PARKOURGAMEPLAYERINFO_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xEE903A0)
#define RPG_CLIENT_PARKOURGAMEPLAYERINFO_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xEE903B0)
#define RPG_CLIENT_PARKOURGAMEPLAYERINFO_GET_MINIMAPPOSITION_OFFSET UNITYSDK_OFFSET(0xEE903C0)
#define RPG_CLIENT_PARKOURGAMEPLAYERINFO_SET_MINIMAPPOSITION_OFFSET UNITYSDK_OFFSET(0xEE903D0)
#define RPG_CLIENT_PARKOURGAMEPLAYERINFO_GET_SPEED_OFFSET UNITYSDK_OFFSET(0xEE903E0)
#define RPG_CLIENT_PARKOURGAMEPLAYERINFO_SET_SPEED_OFFSET UNITYSDK_OFFSET(0xEE903F0)
#define RPG_CLIENT_PARKOURGAMEPLAYERINFO_GET_SPEEDPERCENT_OFFSET UNITYSDK_OFFSET(0xEE90400)
#define RPG_CLIENT_PARKOURGAMEPLAYERINFO_SET_SPEEDPERCENT_OFFSET UNITYSDK_OFFSET(0xEE90410)
#define RPG_CLIENT_PARKOURGAMEPLAYERINFO_GET_SPEEDUP_OFFSET UNITYSDK_OFFSET(0xEE90420)
#define RPG_CLIENT_PARKOURGAMEPLAYERINFO_GET_SKILL_OFFSET UNITYSDK_OFFSET(0xEE90430)
#define RPG_CLIENT_PARKOURGAMEPLAYERINFO_GET_LOCKTARGET_OFFSET UNITYSDK_OFFSET(0xEE90440)
#define RPG_CLIENT_PARKOURGAMEPLAYERINFO_UPDATE_OFFSET UNITYSDK_OFFSET(0xEE90450)
#define RPG_CLIENT_PARKOURGAMEPLAYERINFO_UPDATEMINIMAP_OFFSET UNITYSDK_OFFSET(0xEE904B0)
#define RPG_CLIENT_PARKOURGAMEPLAYERINFO_UPDATESPEED_OFFSET UNITYSDK_OFFSET(0xEE90500)

namespace RPG::Client {
namespace offsets {
struct ParkourGamePlayerInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64432u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LockTarget_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SpeedUp_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Skill_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Rank_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Speed_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_SpeedPercent_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_MiniMapPosition_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE8D510u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xEE90380u;
    static constexpr ::std::uintptr_t kRva_set_Rank = 0xEE90390u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xEE903A0u;
    static constexpr ::std::uintptr_t kRva_set_Position = 0xEE903B0u;
    static constexpr ::std::uintptr_t kRva_get_MiniMapPosition = 0xEE903C0u;
    static constexpr ::std::uintptr_t kRva_set_MiniMapPosition = 0xEE903D0u;
    static constexpr ::std::uintptr_t kRva_get_Speed = 0xEE903E0u;
    static constexpr ::std::uintptr_t kRva_set_Speed = 0xEE903F0u;
    static constexpr ::std::uintptr_t kRva_get_SpeedPercent = 0xEE90400u;
    static constexpr ::std::uintptr_t kRva_set_SpeedPercent = 0xEE90410u;
    static constexpr ::std::uintptr_t kRva_get_SpeedUp = 0xEE90420u;
    static constexpr ::std::uintptr_t kRva_get_Skill = 0xEE90430u;
    static constexpr ::std::uintptr_t kRva_get_LockTarget = 0xEE90440u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEE90450u;
    static constexpr ::std::uintptr_t kRva_UpdateMinimap = 0xEE904B0u;
    static constexpr ::std::uintptr_t kRva_UpdateSpeed = 0xEE90500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourGamePlayerInfo_TypeDefinitionIndex = 64432u;
#pragma pack(push, 1)
class ParkourGamePlayerInfo : public ::Il2CppObject {
public:
    ::RPG::Client::ParkourGameLockTargetInfo* m_LockTarget_k_u_BackingField; // 0x10
    ::RPG::Client::ParkourGameFunctionInfo* m_SpeedUp_k_u_BackingField; // 0x18
    ::RPG::Client::ParkourGameSkillInfo* m_Skill_k_u_BackingField; // 0x20
    ::UnityEngine::Vector2 m_Position_k_u_BackingField; // 0x28
    ::System::Int32 m_Rank_k_u_BackingField; // 0x30
    ::System::Single m_Speed_k_u_BackingField; // 0x34
    ::System::Single m_SpeedPercent_k_u_BackingField; // 0x38
    ::UnityEngine::Vector2 m_MiniMapPosition_k_u_BackingField; // 0x3C
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE8D510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEPLAYERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEPLAYERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rank = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xEE90380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::Int32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEPLAYERINFO_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEPLAYERINFO_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rank = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Rank { static constexpr ::std::uintptr_t rva = 0xEE90390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rank"; using Fn = Fn_set_Rank; };
    ::System::Void set_Rank(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEPLAYERINFO_SET_RANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEPLAYERINFO_SET_RANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xEE903A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector2 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEPLAYERINFO_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEPLAYERINFO_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0xEE903B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEPLAYERINFO_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEPLAYERINFO_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiniMapPosition = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiniMapPosition { static constexpr ::std::uintptr_t rva = 0xEE903C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiniMapPosition"; using Fn = Fn_get_MiniMapPosition; };
    ::UnityEngine::Vector2 get_MiniMapPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEPLAYERINFO_GET_MINIMAPPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEPLAYERINFO_GET_MINIMAPPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MiniMapPosition = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_MiniMapPosition { static constexpr ::std::uintptr_t rva = 0xEE903D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiniMapPosition"; using Fn = Fn_set_MiniMapPosition; };
    ::System::Void set_MiniMapPosition(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEPLAYERINFO_SET_MINIMAPPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEPLAYERINFO_SET_MINIMAPPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Speed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Speed { static constexpr ::std::uintptr_t rva = 0xEE903E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Speed"; using Fn = Fn_get_Speed; };
    ::System::Single get_Speed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEPLAYERINFO_GET_SPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEPLAYERINFO_GET_SPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Speed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Speed { static constexpr ::std::uintptr_t rva = 0xEE903F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Speed"; using Fn = Fn_set_Speed; };
    ::System::Void set_Speed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEPLAYERINFO_SET_SPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEPLAYERINFO_SET_SPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpeedPercent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpeedPercent { static constexpr ::std::uintptr_t rva = 0xEE90400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpeedPercent"; using Fn = Fn_get_SpeedPercent; };
    ::System::Single get_SpeedPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEPLAYERINFO_GET_SPEEDPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEPLAYERINFO_GET_SPEEDPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpeedPercent = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_SpeedPercent { static constexpr ::std::uintptr_t rva = 0xEE90410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpeedPercent"; using Fn = Fn_set_SpeedPercent; };
    ::System::Void set_SpeedPercent(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEPLAYERINFO_SET_SPEEDPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEPLAYERINFO_SET_SPEEDPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpeedUp = ::RPG::Client::ParkourGameFunctionInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpeedUp { static constexpr ::std::uintptr_t rva = 0xEE90420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpeedUp"; using Fn = Fn_get_SpeedUp; };
    ::RPG::Client::ParkourGameFunctionInfo* get_SpeedUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEPLAYERINFO_GET_SPEEDUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGameFunctionInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEPLAYERINFO_GET_SPEEDUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Skill = ::RPG::Client::ParkourGameSkillInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Skill { static constexpr ::std::uintptr_t rva = 0xEE90430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Skill"; using Fn = Fn_get_Skill; };
    ::RPG::Client::ParkourGameSkillInfo* get_Skill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEPLAYERINFO_GET_SKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGameSkillInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEPLAYERINFO_GET_SKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockTarget = ::RPG::Client::ParkourGameLockTargetInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockTarget { static constexpr ::std::uintptr_t rva = 0xEE90440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockTarget"; using Fn = Fn_get_LockTarget; };
    ::RPG::Client::ParkourGameLockTargetInfo* get_LockTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEPLAYERINFO_GET_LOCKTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGameLockTargetInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEPLAYERINFO_GET_LOCKTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEE90450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::Int32 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEPLAYERINFO_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEPLAYERINFO_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateMinimap = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_UpdateMinimap { static constexpr ::std::uintptr_t rva = 0xEE904B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMinimap"; using Fn = Fn_UpdateMinimap; };
    ::System::Void UpdateMinimap(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEPLAYERINFO_UPDATEMINIMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEPLAYERINFO_UPDATEMINIMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateSpeed = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateSpeed { static constexpr ::std::uintptr_t rva = 0xEE90500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSpeed"; using Fn = Fn_UpdateSpeed; };
    ::System::Void UpdateSpeed(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEPLAYERINFO_UPDATESPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEPLAYERINFO_UPDATESPEED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourGamePlayerInfo) == 0x48, "ParkourGamePlayerInfo size mismatch");
static_assert(offsetof(ParkourGamePlayerInfo, m_LockTarget_k_u_BackingField) == 0x10, "ParkourGamePlayerInfo.m_LockTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGamePlayerInfo, m_SpeedUp_k_u_BackingField) == 0x18, "ParkourGamePlayerInfo.m_SpeedUp_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGamePlayerInfo, m_Skill_k_u_BackingField) == 0x20, "ParkourGamePlayerInfo.m_Skill_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGamePlayerInfo, m_Position_k_u_BackingField) == 0x28, "ParkourGamePlayerInfo.m_Position_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGamePlayerInfo, m_Rank_k_u_BackingField) == 0x30, "ParkourGamePlayerInfo.m_Rank_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGamePlayerInfo, m_Speed_k_u_BackingField) == 0x34, "ParkourGamePlayerInfo.m_Speed_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGamePlayerInfo, m_SpeedPercent_k_u_BackingField) == 0x38, "ParkourGamePlayerInfo.m_SpeedPercent_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGamePlayerInfo, m_MiniMapPosition_k_u_BackingField) == 0x3C, "ParkourGamePlayerInfo.m_MiniMapPosition_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
