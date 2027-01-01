#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MarbleMatchContext.h"

#define RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xEEF2E20)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_CREATE_OFFSET UNITYSDK_OFFSET(0xEEF1560)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_SETCOOPPLAYER_OFFSET UNITYSDK_OFFSET(0xEEF31E0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_SETPVEOPPONENTPLAYER_OFFSET UNITYSDK_OFFSET(0xEEF14D0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_GETMARBLEBALL_OFFSET UNITYSDK_OFFSET(0xEEEEE70)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_CREATEBALL_OFFSET UNITYSDK_OFFSET(0xEEF3490)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_SETTUTORIALLEVELINFO_OFFSET UNITYSDK_OFFSET(0xEEF3560)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_STARTBATTLE_OFFSET UNITYSDK_OFFSET(0xEEF35B0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_ONLOADLEVELCONFIG_OFFSET UNITYSDK_OFFSET(0xEEF3810)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_CREATEBALL_OFFSET_2 UNITYSDK_OFFSET(0xEEF38F0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_GET_COOPPLAYER_OFFSET UNITYSDK_OFFSET(0xEEF3A70)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_SET_COOPPLAYER_OFFSET UNITYSDK_OFFSET(0xEEF3A80)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_GET_ENEMYID_OFFSET UNITYSDK_OFFSET(0xEEF3A90)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_SET_ENEMYID_OFFSET UNITYSDK_OFFSET(0xEEF3AA0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_GET_AIRANK_OFFSET UNITYSDK_OFFSET(0xEEF3AB0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_SET_AIRANK_OFFSET UNITYSDK_OFFSET(0xEEF3AC0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_GET_PLAYERFIRST_OFFSET UNITYSDK_OFFSET(0xEEF3AD0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_SET_PLAYERFIRST_OFFSET UNITYSDK_OFFSET(0xEEF3AE0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_GET_LEVELMODE_OFFSET UNITYSDK_OFFSET(0xEEF3AF0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_SET_LEVELMODE_OFFSET UNITYSDK_OFFSET(0xEEF3B00)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_GET_TUTORIALLEVELINFO_OFFSET UNITYSDK_OFFSET(0xEEF3B10)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_SET_TUTORIALLEVELINFO_OFFSET UNITYSDK_OFFSET(0xEEF3B20)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_GET_ISTUTORIALLEVEL_OFFSET UNITYSDK_OFFSET(0xEEF0CE0)

namespace RPG::Client::PetMarble {
namespace offsets {
struct PetMarblePVEMatchContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78091u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TutorialLevelInfo_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_LevelMode_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_CoopPlayer_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_BallInfoDict = 0x88u;
    static constexpr ::std::size_t kField_m_EnemyId_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_PlayerFirst_k_u_BackingField = 0x94u;
    static constexpr ::std::size_t kField_m_AiRank_k_u_BackingField = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEF2E20u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEEF1560u;
    static constexpr ::std::uintptr_t kRva_SetCoopPlayer = 0xEEF31E0u;
    static constexpr ::std::uintptr_t kRva_SetPVEOpponentPlayer = 0xEEF14D0u;
    static constexpr ::std::uintptr_t kRva_GetMarbleBall = 0xEEEEE70u;
    static constexpr ::std::uintptr_t kRva_CreateBall = 0xEEF3490u;
    static constexpr ::std::uintptr_t kRva_SetTutorialLevelInfo = 0xEEF3560u;
    static constexpr ::std::uintptr_t kRva_StartBattle = 0xEEF35B0u;
    static constexpr int kSlot_StartBattle = 4;
    static constexpr ::std::uintptr_t kRva_OnLoadLevelConfig = 0xEEF3810u;
    static constexpr int kSlot_OnLoadLevelConfig = 6;
    static constexpr ::std::uintptr_t kRva_CreateBall_2 = 0xEEF38F0u;
    static constexpr int kSlot_CreateBall_2 = 7;
    static constexpr ::std::uintptr_t kRva_get_CoopPlayer = 0xEEF3A70u;
    static constexpr ::std::uintptr_t kRva_set_CoopPlayer = 0xEEF3A80u;
    static constexpr ::std::uintptr_t kRva_get_EnemyId = 0xEEF3A90u;
    static constexpr ::std::uintptr_t kRva_set_EnemyId = 0xEEF3AA0u;
    static constexpr ::std::uintptr_t kRva_get_AiRank = 0xEEF3AB0u;
    static constexpr ::std::uintptr_t kRva_set_AiRank = 0xEEF3AC0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerFirst = 0xEEF3AD0u;
    static constexpr ::std::uintptr_t kRva_set_PlayerFirst = 0xEEF3AE0u;
    static constexpr ::std::uintptr_t kRva_get_LevelMode = 0xEEF3AF0u;
    static constexpr ::std::uintptr_t kRva_set_LevelMode = 0xEEF3B00u;
    static constexpr ::std::uintptr_t kRva_get_TutorialLevelInfo = 0xEEF3B10u;
    static constexpr ::std::uintptr_t kRva_set_TutorialLevelInfo = 0xEEF3B20u;
    static constexpr ::std::uintptr_t kRva_get_IsTutorialLevel = 0xEEF0CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarblePVEMatchContext_TypeDefinitionIndex = 78091u;
#pragma pack(push, 1)
class PetMarblePVEMatchContext : public ::RPG::Client::ActivityMarble::MarbleMatchContext {
public:
    ::CCHGIFFBECE* m_TutorialLevelInfo_k_u_BackingField; // 0x70
    ::RPG::Client::PetMarble::Level::IPetMarbleLevelMode* m_LevelMode_k_u_BackingField; // 0x78
    ::RPG::Client::PetMarble::PetMarblePlayer* m_CoopPlayer_k_u_BackingField; // 0x80
    ::Il2CppDictionary<::Il2CppObject*, ::RPG::Client::MarbleBall*>* m_BallInfoDict; // 0x88
    ::System::UInt32 m_EnemyId_k_u_BackingField; // 0x90
    ::System::Boolean m_PlayerFirst_k_u_BackingField; // 0x94
    ::std::uint8_t _pad_0x95[0x3];
    ::System::UInt32 m_AiRank_k_u_BackingField; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEF2E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PetMarble::PetMarblePVEMatchContext* (*)(::System::UInt32, ::RPG::Client::PetMarble::Level::IPetMarbleLevelMode*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEEF1560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PetMarble::PetMarblePVEMatchContext* Create(::System::UInt32 a1, ::RPG::Client::PetMarble::Level::IPetMarbleLevelMode* a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarblePVEMatchContext* (*)(::System::UInt32, ::RPG::Client::PetMarble::Level::IPetMarbleLevelMode*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetCoopPlayer = ::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarblePlayer*, const ::MethodInfo*);
    struct Hook_SetCoopPlayer { static constexpr ::std::uintptr_t rva = 0xEEF31E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCoopPlayer"; using Fn = Fn_SetCoopPlayer; };
    ::System::Void SetCoopPlayer(::RPG::Client::PetMarble::PetMarblePlayer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_SETCOOPPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarblePlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_SETCOOPPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPVEOpponentPlayer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetPVEOpponentPlayer { static constexpr ::std::uintptr_t rva = 0xEEF14D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPVEOpponentPlayer"; using Fn = Fn_SetPVEOpponentPlayer; };
    ::System::Void SetPVEOpponentPlayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_SETPVEOPPONENTPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_SETPVEOPPONENTPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMarbleBall = ::RPG::Client::MarbleBall* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMarbleBall { static constexpr ::std::uintptr_t rva = 0xEEEEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMarbleBall"; using Fn = Fn_GetMarbleBall; };
    ::RPG::Client::MarbleBall* GetMarbleBall(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_GETMARBLEBALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MarbleBall* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_GETMARBLEBALL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateBall = ::RPG::Client::MarbleBall* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateBall { static constexpr ::std::uintptr_t rva = 0xEEF3490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBall"; using Fn = Fn_CreateBall; };
    ::RPG::Client::MarbleBall* CreateBall(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_CREATEBALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MarbleBall* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_CREATEBALL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTutorialLevelInfo = ::System::Void (*)(void*, ::CCHGIFFBECE*, const ::MethodInfo*);
    struct Hook_SetTutorialLevelInfo { static constexpr ::std::uintptr_t rva = 0xEEF3560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTutorialLevelInfo"; using Fn = Fn_SetTutorialLevelInfo; };
    ::System::Void SetTutorialLevelInfo(::CCHGIFFBECE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_SETTUTORIALLEVELINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCHGIFFBECE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_SETTUTORIALLEVELINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartBattle { static constexpr ::std::uintptr_t rva = 0xEEF35B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "StartBattle"; using Fn = Fn_StartBattle; };
    ::System::Void StartBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_STARTBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_STARTBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartBattle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnLoadLevelConfig = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnLoadLevelConfig { static constexpr ::std::uintptr_t rva = 0xEEF3810u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnLoadLevelConfig"; using Fn = Fn_OnLoadLevelConfig; };
    ::System::Void OnLoadLevelConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_ONLOADLEVELCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_ONLOADLEVELCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLoadLevelConfig(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CreateBall_2 = ::RPG::Client::MarbleBall* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateBall_2 { static constexpr ::std::uintptr_t rva = 0xEEF38F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CreateBall"; using Fn = Fn_CreateBall_2; };
    ::RPG::Client::MarbleBall* CreateBall_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_CREATEBALL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MarbleBall* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_CREATEBALL_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::MarbleBall* CallVirtual_CreateBall_2(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::MarbleBall*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_CoopPlayer = ::RPG::Client::PetMarble::PetMarblePlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoopPlayer { static constexpr ::std::uintptr_t rva = 0xEEF3A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoopPlayer"; using Fn = Fn_get_CoopPlayer; };
    ::RPG::Client::PetMarble::PetMarblePlayer* get_CoopPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_GET_COOPPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarblePlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_GET_COOPPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoopPlayer = ::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarblePlayer*, const ::MethodInfo*);
    struct Hook_set_CoopPlayer { static constexpr ::std::uintptr_t rva = 0xEEF3A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoopPlayer"; using Fn = Fn_set_CoopPlayer; };
    ::System::Void set_CoopPlayer(::RPG::Client::PetMarble::PetMarblePlayer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_SET_COOPPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarblePlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_SET_COOPPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyId { static constexpr ::std::uintptr_t rva = 0xEEF3A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyId"; using Fn = Fn_get_EnemyId; };
    ::System::UInt32 get_EnemyId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_GET_ENEMYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_GET_ENEMYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EnemyId { static constexpr ::std::uintptr_t rva = 0xEEF3AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyId"; using Fn = Fn_set_EnemyId; };
    ::System::Void set_EnemyId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_SET_ENEMYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_SET_ENEMYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AiRank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AiRank { static constexpr ::std::uintptr_t rva = 0xEEF3AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AiRank"; using Fn = Fn_get_AiRank; };
    ::System::UInt32 get_AiRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_GET_AIRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_GET_AIRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AiRank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AiRank { static constexpr ::std::uintptr_t rva = 0xEEF3AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AiRank"; using Fn = Fn_set_AiRank; };
    ::System::Void set_AiRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_SET_AIRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_SET_AIRANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerFirst = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerFirst { static constexpr ::std::uintptr_t rva = 0xEEF3AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerFirst"; using Fn = Fn_get_PlayerFirst; };
    ::System::Boolean get_PlayerFirst(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_GET_PLAYERFIRST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_GET_PLAYERFIRST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerFirst = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PlayerFirst { static constexpr ::std::uintptr_t rva = 0xEEF3AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerFirst"; using Fn = Fn_set_PlayerFirst; };
    ::System::Void set_PlayerFirst(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_SET_PLAYERFIRST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_SET_PLAYERFIRST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelMode = ::RPG::Client::PetMarble::Level::IPetMarbleLevelMode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelMode { static constexpr ::std::uintptr_t rva = 0xEEF3AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelMode"; using Fn = Fn_get_LevelMode; };
    ::RPG::Client::PetMarble::Level::IPetMarbleLevelMode* get_LevelMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_GET_LEVELMODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::Level::IPetMarbleLevelMode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_GET_LEVELMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelMode = ::System::Void (*)(void*, ::RPG::Client::PetMarble::Level::IPetMarbleLevelMode*, const ::MethodInfo*);
    struct Hook_set_LevelMode { static constexpr ::std::uintptr_t rva = 0xEEF3B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelMode"; using Fn = Fn_set_LevelMode; };
    ::System::Void set_LevelMode(::RPG::Client::PetMarble::Level::IPetMarbleLevelMode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_SET_LEVELMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetMarble::Level::IPetMarbleLevelMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_SET_LEVELMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TutorialLevelInfo = ::CCHGIFFBECE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialLevelInfo { static constexpr ::std::uintptr_t rva = 0xEEF3B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialLevelInfo"; using Fn = Fn_get_TutorialLevelInfo; };
    ::CCHGIFFBECE* get_TutorialLevelInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_GET_TUTORIALLEVELINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CCHGIFFBECE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_GET_TUTORIALLEVELINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TutorialLevelInfo = ::System::Void (*)(void*, ::CCHGIFFBECE*, const ::MethodInfo*);
    struct Hook_set_TutorialLevelInfo { static constexpr ::std::uintptr_t rva = 0xEEF3B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TutorialLevelInfo"; using Fn = Fn_set_TutorialLevelInfo; };
    ::System::Void set_TutorialLevelInfo(::CCHGIFFBECE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_SET_TUTORIALLEVELINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCHGIFFBECE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_SET_TUTORIALLEVELINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTutorialLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTutorialLevel { static constexpr ::std::uintptr_t rva = 0xEEF0CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTutorialLevel"; using Fn = Fn_get_IsTutorialLevel; };
    ::System::Boolean get_IsTutorialLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_GET_ISTUTORIALLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPVEMATCHCONTEXT_GET_ISTUTORIALLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarblePVEMatchContext) == 0xA0, "PetMarblePVEMatchContext size mismatch");
static_assert(offsetof(PetMarblePVEMatchContext, m_TutorialLevelInfo_k_u_BackingField) == 0x70, "PetMarblePVEMatchContext.m_TutorialLevelInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(PetMarblePVEMatchContext, m_LevelMode_k_u_BackingField) == 0x78, "PetMarblePVEMatchContext.m_LevelMode_k_u_BackingField offset mismatch");
static_assert(offsetof(PetMarblePVEMatchContext, m_CoopPlayer_k_u_BackingField) == 0x80, "PetMarblePVEMatchContext.m_CoopPlayer_k_u_BackingField offset mismatch");
static_assert(offsetof(PetMarblePVEMatchContext, m_BallInfoDict) == 0x88, "PetMarblePVEMatchContext.m_BallInfoDict offset mismatch");
static_assert(offsetof(PetMarblePVEMatchContext, m_EnemyId_k_u_BackingField) == 0x90, "PetMarblePVEMatchContext.m_EnemyId_k_u_BackingField offset mismatch");
static_assert(offsetof(PetMarblePVEMatchContext, m_PlayerFirst_k_u_BackingField) == 0x94, "PetMarblePVEMatchContext.m_PlayerFirst_k_u_BackingField offset mismatch");
static_assert(offsetof(PetMarblePVEMatchContext, m_AiRank_k_u_BackingField) == 0x98, "PetMarblePVEMatchContext.m_AiRank_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetMarble
