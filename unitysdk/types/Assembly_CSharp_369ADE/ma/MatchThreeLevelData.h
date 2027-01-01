#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREELEVELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE9B2880)
#define RPG_CLIENT_MATCHTHREELEVELDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE9B2780)
#define RPG_CLIENT_MATCHTHREELEVELDATA_SYNCFINISHSTATE_OFFSET UNITYSDK_OFFSET(0xE9B2B90)
#define RPG_CLIENT_MATCHTHREELEVELDATA_ONFIRSTFINISH_OFFSET UNITYSDK_OFFSET(0xE9B2BE0)
#define RPG_CLIENT_MATCHTHREELEVELDATA_CREATEENVIRONMENTS_OFFSET UNITYSDK_OFFSET(0xE9B2A40)
#define RPG_CLIENT_MATCHTHREELEVELDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE9B2C20)
#define RPG_CLIENT_MATCHTHREELEVELDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xE9B2C30)
#define RPG_CLIENT_MATCHTHREELEVELDATA_GET_MODE_OFFSET UNITYSDK_OFFSET(0xE9B2C40)
#define RPG_CLIENT_MATCHTHREELEVELDATA_SET_MODE_OFFSET UNITYSDK_OFFSET(0xE9B2C50)
#define RPG_CLIENT_MATCHTHREELEVELDATA_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xE9B2C60)
#define RPG_CLIENT_MATCHTHREELEVELDATA_SET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xE9B2C70)
#define RPG_CLIENT_MATCHTHREELEVELDATA_GET_ISFIRSTFINISH_OFFSET UNITYSDK_OFFSET(0xE9B2C80)
#define RPG_CLIENT_MATCHTHREELEVELDATA_SET_ISFIRSTFINISH_OFFSET UNITYSDK_OFFSET(0xE9B2C90)
#define RPG_CLIENT_MATCHTHREELEVELDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xE9B2CA0)
#define RPG_CLIENT_MATCHTHREELEVELDATA_GET_SHOULDGOTOMISSION_OFFSET UNITYSDK_OFFSET(0xE9B2D50)
#define RPG_CLIENT_MATCHTHREELEVELDATA_GET_INPROGRESS_OFFSET UNITYSDK_OFFSET(0xE9B2E00)
#define RPG_CLIENT_MATCHTHREELEVELDATA_GET_TURNSTEP_OFFSET UNITYSDK_OFFSET(0xE9AA230)
#define RPG_CLIENT_MATCHTHREELEVELDATA_GET_HPMAX_OFFSET UNITYSDK_OFFSET(0xE9AA190)
#define RPG_CLIENT_MATCHTHREELEVELDATA_GET_PLAYERBIRDID_OFFSET UNITYSDK_OFFSET(0xE9B2F10)
#define RPG_CLIENT_MATCHTHREELEVELDATA_GET_ENVIRONMENTIDS_OFFSET UNITYSDK_OFFSET(0xE9AA2D0)
#define RPG_CLIENT_MATCHTHREELEVELDATA_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xE9B2FC0)
#define RPG_CLIENT_MATCHTHREELEVELDATA_GET_PLAYEROPPONENTID_OFFSET UNITYSDK_OFFSET(0xE9A9DF0)
#define RPG_CLIENT_MATCHTHREELEVELDATA_GET_TALKLIST_OFFSET UNITYSDK_OFFSET(0xE9B3060)
#define RPG_CLIENT_MATCHTHREELEVELDATA_GET_VICTORYDESC_OFFSET UNITYSDK_OFFSET(0xE9B3330)
#define RPG_CLIENT_MATCHTHREELEVELDATA_GET_LOSEDESC_OFFSET UNITYSDK_OFFSET(0xE9B3420)
#define RPG_CLIENT_MATCHTHREELEVELDATA_GET_OPPONENT_OFFSET UNITYSDK_OFFSET(0xE9B3510)
#define RPG_CLIENT_MATCHTHREELEVELDATA_SET_OPPONENT_OFFSET UNITYSDK_OFFSET(0xE9B3520)
#define RPG_CLIENT_MATCHTHREELEVELDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE9B28C0)
#define RPG_CLIENT_MATCHTHREELEVELDATA_GET_LEVELMISSION_OFFSET UNITYSDK_OFFSET(0xE9B2E70)
#define RPG_CLIENT_MATCHTHREELEVELDATA_GET_ENVIRONMENTS_OFFSET UNITYSDK_OFFSET(0xE9B3530)
#define RPG_CLIENT_MATCHTHREELEVELDATA_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xE9B3540)

namespace RPG::Client {
namespace offsets {
struct MatchThreeLevelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69096u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Environments_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Opponent_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Mode_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsFinish_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsFirstFinish_k_u_BackingField = 0x25u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9B2880u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9B2780u;
    static constexpr ::std::uintptr_t kRva_SyncFinishState = 0xE9B2B90u;
    static constexpr ::std::uintptr_t kRva_OnFirstFinish = 0xE9B2BE0u;
    static constexpr ::std::uintptr_t kRva_m_CreateEnvironments = 0xE9B2A40u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE9B2C20u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE9B2C30u;
    static constexpr ::std::uintptr_t kRva_get_Mode = 0xE9B2C40u;
    static constexpr ::std::uintptr_t kRva_set_Mode = 0xE9B2C50u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xE9B2C60u;
    static constexpr ::std::uintptr_t kRva_set_IsFinish = 0xE9B2C70u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstFinish = 0xE9B2C80u;
    static constexpr ::std::uintptr_t kRva_set_IsFirstFinish = 0xE9B2C90u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xE9B2CA0u;
    static constexpr ::std::uintptr_t kRva_get_ShouldGoToMission = 0xE9B2D50u;
    static constexpr ::std::uintptr_t kRva_get_InProgress = 0xE9B2E00u;
    static constexpr ::std::uintptr_t kRva_get_TurnStep = 0xE9AA230u;
    static constexpr ::std::uintptr_t kRva_get_HPMax = 0xE9AA190u;
    static constexpr ::std::uintptr_t kRva_get_PlayerBirdID = 0xE9B2F10u;
    static constexpr ::std::uintptr_t kRva_get_EnvironmentIDs = 0xE9AA2D0u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xE9B2FC0u;
    static constexpr ::std::uintptr_t kRva_get_PLayerOpponentID = 0xE9A9DF0u;
    static constexpr ::std::uintptr_t kRva_get_TalkList = 0xE9B3060u;
    static constexpr ::std::uintptr_t kRva_get_VictoryDesc = 0xE9B3330u;
    static constexpr ::std::uintptr_t kRva_get_LoseDesc = 0xE9B3420u;
    static constexpr ::std::uintptr_t kRva_get_Opponent = 0xE9B3510u;
    static constexpr ::std::uintptr_t kRva_set_Opponent = 0xE9B3520u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xE9B28C0u;
    static constexpr ::std::uintptr_t kRva_get_LevelMission = 0xE9B2E70u;
    static constexpr ::std::uintptr_t kRva_get_Environments = 0xE9B3530u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xE9B3540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeLevelData_TypeDefinitionIndex = 69096u;
#pragma pack(push, 1)
class MatchThreeLevelData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::MatchThreeEnvironmentData*>* m_Environments_k_u_BackingField; // 0x10
    ::RPG::Client::MatchThreeOpponentData* m_Opponent_k_u_BackingField; // 0x18
    ::System::UInt32 m_Mode_k_u_BackingField; // 0x20
    ::System::Boolean m_IsFinish_k_u_BackingField; // 0x24
    ::System::Boolean m_IsFirstFinish_k_u_BackingField; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::System::UInt32 m_ID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9B2880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreeLevelData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9B2780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeLevelData* Create(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeLevelData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SyncFinishState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncFinishState { static constexpr ::std::uintptr_t rva = 0xE9B2B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFinishState"; using Fn = Fn_SyncFinishState; };
    ::System::Void SyncFinishState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_SYNCFINISHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_SYNCFINISHSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnFirstFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnFirstFinish { static constexpr ::std::uintptr_t rva = 0xE9B2BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFirstFinish"; using Fn = Fn_OnFirstFinish; };
    ::System::Void OnFirstFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_ONFIRSTFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_ONFIRSTFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateEnvironments = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateEnvironments { static constexpr ::std::uintptr_t rva = 0xE9B2A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateEnvironments"; using Fn = Fn_m_CreateEnvironments; };
    ::System::Void m_CreateEnvironments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_CREATEENVIRONMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_CREATEENVIRONMENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE9B2C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE9B2C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Mode = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mode { static constexpr ::std::uintptr_t rva = 0xE9B2C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mode"; using Fn = Fn_get_Mode; };
    ::System::UInt32 get_Mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_GET_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Mode = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Mode { static constexpr ::std::uintptr_t rva = 0xE9B2C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Mode"; using Fn = Fn_set_Mode; };
    ::System::Void set_Mode(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_SET_MODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_SET_MODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xE9B2C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinish { static constexpr ::std::uintptr_t rva = 0xE9B2C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinish"; using Fn = Fn_set_IsFinish; };
    ::System::Void set_IsFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_SET_ISFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_SET_ISFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFirstFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstFinish { static constexpr ::std::uintptr_t rva = 0xE9B2C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstFinish"; using Fn = Fn_get_IsFirstFinish; };
    ::System::Boolean get_IsFirstFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_GET_ISFIRSTFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_GET_ISFIRSTFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFirstFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFirstFinish { static constexpr ::std::uintptr_t rva = 0xE9B2C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFirstFinish"; using Fn = Fn_set_IsFirstFinish; };
    ::System::Void set_IsFirstFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_SET_ISFIRSTFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_SET_ISFIRSTFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xE9B2CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShouldGoToMission = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldGoToMission { static constexpr ::std::uintptr_t rva = 0xE9B2D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldGoToMission"; using Fn = Fn_get_ShouldGoToMission; };
    ::System::Boolean get_ShouldGoToMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_GET_SHOULDGOTOMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_GET_SHOULDGOTOMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InProgress = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InProgress { static constexpr ::std::uintptr_t rva = 0xE9B2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InProgress"; using Fn = Fn_get_InProgress; };
    ::System::Boolean get_InProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_GET_INPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_GET_INPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TurnStep = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TurnStep { static constexpr ::std::uintptr_t rva = 0xE9AA230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TurnStep"; using Fn = Fn_get_TurnStep; };
    ::System::UInt32 get_TurnStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_GET_TURNSTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_GET_TURNSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HPMax = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HPMax { static constexpr ::std::uintptr_t rva = 0xE9AA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HPMax"; using Fn = Fn_get_HPMax; };
    ::System::UInt32 get_HPMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_GET_HPMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_GET_HPMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerBirdID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerBirdID { static constexpr ::std::uintptr_t rva = 0xE9B2F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerBirdID"; using Fn = Fn_get_PlayerBirdID; };
    ::System::UInt32 get_PlayerBirdID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_GET_PLAYERBIRDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_GET_PLAYERBIRDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnvironmentIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnvironmentIDs { static constexpr ::std::uintptr_t rva = 0xE9AA2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnvironmentIDs"; using Fn = Fn_get_EnvironmentIDs; };
    ::Il2CppArray<::System::UInt32>* get_EnvironmentIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_GET_ENVIRONMENTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_GET_ENVIRONMENTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xE9B2FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PLayerOpponentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PLayerOpponentID { static constexpr ::std::uintptr_t rva = 0xE9A9DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PLayerOpponentID"; using Fn = Fn_get_PLayerOpponentID; };
    ::System::UInt32 get_PLayerOpponentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_GET_PLAYEROPPONENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_GET_PLAYEROPPONENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalkList = ::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkList { static constexpr ::std::uintptr_t rva = 0xE9B3060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkList"; using Fn = Fn_get_TalkList; };
    ::Il2CppList<::Il2CppObject*>* get_TalkList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_GET_TALKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_GET_TALKLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VictoryDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VictoryDesc { static constexpr ::std::uintptr_t rva = 0xE9B3330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VictoryDesc"; using Fn = Fn_get_VictoryDesc; };
    ::System::String* get_VictoryDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_GET_VICTORYDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_GET_VICTORYDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoseDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoseDesc { static constexpr ::std::uintptr_t rva = 0xE9B3420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoseDesc"; using Fn = Fn_get_LoseDesc; };
    ::System::String* get_LoseDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_GET_LOSEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_GET_LOSEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Opponent = ::RPG::Client::MatchThreeOpponentData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Opponent { static constexpr ::std::uintptr_t rva = 0xE9B3510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Opponent"; using Fn = Fn_get_Opponent; };
    ::RPG::Client::MatchThreeOpponentData* get_Opponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_GET_OPPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeOpponentData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_GET_OPPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Opponent = ::System::Void (*)(void*, ::RPG::Client::MatchThreeOpponentData*, const ::MethodInfo*);
    struct Hook_set_Opponent { static constexpr ::std::uintptr_t rva = 0xE9B3520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Opponent"; using Fn = Fn_set_Opponent; };
    ::System::Void set_Opponent(::RPG::Client::MatchThreeOpponentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_SET_OPPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeOpponentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_SET_OPPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::MatchThreeLevelRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xE9B28C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::MatchThreeLevelRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MatchThreeLevelRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelMission = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelMission { static constexpr ::std::uintptr_t rva = 0xE9B2E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelMission"; using Fn = Fn_get_LevelMission; };
    ::System::UInt32 get_LevelMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_GET_LEVELMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_GET_LEVELMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Environments = ::Il2CppList<::RPG::Client::MatchThreeEnvironmentData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Environments { static constexpr ::std::uintptr_t rva = 0xE9B3530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Environments"; using Fn = Fn_get_Environments; };
    ::Il2CppList<::RPG::Client::MatchThreeEnvironmentData*>* get_Environments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_GET_ENVIRONMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MatchThreeEnvironmentData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_GET_ENVIRONMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xE9B3540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREELEVELDATA_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREELEVELDATA_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeLevelData) == 0x30, "MatchThreeLevelData size mismatch");
static_assert(offsetof(MatchThreeLevelData, m_Environments_k_u_BackingField) == 0x10, "MatchThreeLevelData.m_Environments_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeLevelData, m_Opponent_k_u_BackingField) == 0x18, "MatchThreeLevelData.m_Opponent_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeLevelData, m_Mode_k_u_BackingField) == 0x20, "MatchThreeLevelData.m_Mode_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeLevelData, m_IsFinish_k_u_BackingField) == 0x24, "MatchThreeLevelData.m_IsFinish_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeLevelData, m_IsFirstFinish_k_u_BackingField) == 0x25, "MatchThreeLevelData.m_IsFirstFinish_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeLevelData, m_ID_k_u_BackingField) == 0x28, "MatchThreeLevelData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
