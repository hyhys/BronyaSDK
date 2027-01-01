#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ma/MatchThreeOpponentLiveState.h"

#define RPG_CLIENT_MATCHTHREEGAMEOPPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE9B1B20)
#define RPG_CLIENT_MATCHTHREEGAMEOPPONENT_CREATE_OFFSET UNITYSDK_OFFSET(0xE9A6600)
#define RPG_CLIENT_MATCHTHREEGAMEOPPONENT_INITPROPS_OFFSET UNITYSDK_OFFSET(0xE9B1B30)
#define RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISALIVE_OFFSET UNITYSDK_OFFSET(0xE9B0BA0)
#define RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISDYING_OFFSET UNITYSDK_OFFSET(0xE9B0BF0)
#define RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISDEAD_OFFSET UNITYSDK_OFFSET(0xE9B1DD0)
#define RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISLEAVE_OFFSET UNITYSDK_OFFSET(0xE9B1E20)
#define RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISALIVEPREV_OFFSET UNITYSDK_OFFSET(0xE9B1E70)
#define RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISDYINGPREV_OFFSET UNITYSDK_OFFSET(0xE9B1EC0)
#define RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISDEADPREV_OFFSET UNITYSDK_OFFSET(0xE9B1F10)
#define RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISLEAVEPREV_OFFSET UNITYSDK_OFFSET(0xE9B1F60)
#define RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISFRESHELIMINATED_OFFSET UNITYSDK_OFFSET(0xE9B1FB0)
#define RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISFRESHDYING_OFFSET UNITYSDK_OFFSET(0xE9B2060)
#define RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISALIVEAFTERFIGHT_OFFSET UNITYSDK_OFFSET(0xE9B20D0)
#define RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISDYINGAFTERFIGHT_OFFSET UNITYSDK_OFFSET(0xE9B2120)
#define RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISDEADAFTERFIGHT_OFFSET UNITYSDK_OFFSET(0xE9B2170)
#define RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_REMAINSTEP_OFFSET UNITYSDK_OFFSET(0xE9B21C0)
#define RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_PROPINFOS_OFFSET UNITYSDK_OFFSET(0xE9B2210)
#define RPG_CLIENT_MATCHTHREEGAMEOPPONENT_SET_PROPINFOS_OFFSET UNITYSDK_OFFSET(0xE9B2220)
#define RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_OPPONENTDATA_OFFSET UNITYSDK_OFFSET(0xE9B2230)
#define RPG_CLIENT_MATCHTHREEGAMEOPPONENT_SET_OPPONENTDATA_OFFSET UNITYSDK_OFFSET(0xE9B2240)

namespace RPG::Client {
namespace offsets {
struct MatchThreeGameOpponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69074u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OpponentData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PropInfos_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_PrevRank = 0x20u;
    static constexpr ::std::size_t kField_LiveStateBeforeFight = 0x24u;
    static constexpr ::std::size_t kField_BattleShowDamage = 0x28u;
    static constexpr ::std::size_t kField_LiveState = 0x2Cu;
    static constexpr ::std::size_t kField_LiveStateAfterFight = 0x30u;
    static constexpr ::std::size_t kField_IsRobot = 0x34u;
    static constexpr ::std::size_t kField_FightWithMirror = 0x35u;
    static constexpr ::std::size_t kField_CurrentStepPower = 0x38u;
    static constexpr ::std::size_t kField_MaxHP = 0x3Cu;
    static constexpr ::std::size_t kField_SkillEnergy = 0x40u;
    static constexpr ::std::size_t kField_SkillCastCount = 0x44u;
    static constexpr ::std::size_t kField_PrevLiveState = 0x48u;
    static constexpr ::std::size_t kField_Power = 0x4Cu;
    static constexpr ::std::size_t kField_HP = 0x50u;
    static constexpr ::std::size_t kField_Rank = 0x54u;
    static constexpr ::std::size_t kField_MaxStep = 0x58u;
    static constexpr ::std::size_t kField_CurrentStep = 0x5Cu;
    static constexpr ::std::size_t kField_Round = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9B1B20u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9A6600u;
    static constexpr ::std::uintptr_t kRva_m_InitProps = 0xE9B1B30u;
    static constexpr ::std::uintptr_t kRva_get_IsAlive = 0xE9B0BA0u;
    static constexpr ::std::uintptr_t kRva_get_IsDying = 0xE9B0BF0u;
    static constexpr ::std::uintptr_t kRva_get_IsDead = 0xE9B1DD0u;
    static constexpr ::std::uintptr_t kRva_get_IsLeave = 0xE9B1E20u;
    static constexpr ::std::uintptr_t kRva_get_IsAlivePrev = 0xE9B1E70u;
    static constexpr ::std::uintptr_t kRva_get_IsDyingPrev = 0xE9B1EC0u;
    static constexpr ::std::uintptr_t kRva_get_IsDeadPrev = 0xE9B1F10u;
    static constexpr ::std::uintptr_t kRva_get_IsLeavePrev = 0xE9B1F60u;
    static constexpr ::std::uintptr_t kRva_get_IsFreshEliminated = 0xE9B1FB0u;
    static constexpr ::std::uintptr_t kRva_get_IsFreshDying = 0xE9B2060u;
    static constexpr ::std::uintptr_t kRva_get_IsAliveAfterFight = 0xE9B20D0u;
    static constexpr ::std::uintptr_t kRva_get_IsDyingAfterFight = 0xE9B2120u;
    static constexpr ::std::uintptr_t kRva_get_IsDeadAfterFight = 0xE9B2170u;
    static constexpr ::std::uintptr_t kRva_get_RemainStep = 0xE9B21C0u;
    static constexpr ::std::uintptr_t kRva_get_PropInfos = 0xE9B2210u;
    static constexpr ::std::uintptr_t kRva_set_PropInfos = 0xE9B2220u;
    static constexpr ::std::uintptr_t kRva_get_OpponentData = 0xE9B2230u;
    static constexpr ::std::uintptr_t kRva_set_OpponentData = 0xE9B2240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeGameOpponent_TypeDefinitionIndex = 69074u;
#pragma pack(push, 1)
class MatchThreeGameOpponent : public ::Il2CppObject {
public:
    ::RPG::Client::MatchThreeOpponentData* m_OpponentData_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::MatchThreeGameProp*>* m_PropInfos_k_u_BackingField; // 0x18
    ::System::UInt32 PrevRank; // 0x20
    ::RPG::Client::LittleGame::Match3::MatchThreeOpponentLiveState LiveStateBeforeFight; // 0x24
    ::System::Int32 BattleShowDamage; // 0x28
    ::RPG::Client::LittleGame::Match3::MatchThreeOpponentLiveState LiveState; // 0x2C
    ::RPG::Client::LittleGame::Match3::MatchThreeOpponentLiveState LiveStateAfterFight; // 0x30
    ::System::Boolean IsRobot; // 0x34
    ::System::Boolean FightWithMirror; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::System::Int32 CurrentStepPower; // 0x38
    ::System::Int32 MaxHP; // 0x3C
    ::System::UInt32 SkillEnergy; // 0x40
    ::System::UInt32 SkillCastCount; // 0x44
    ::RPG::Client::LittleGame::Match3::MatchThreeOpponentLiveState PrevLiveState; // 0x48
    ::System::Int32 Power; // 0x4C
    ::System::Int32 HP; // 0x50
    ::System::UInt32 Rank; // 0x54
    ::System::UInt32 MaxStep; // 0x58
    ::System::UInt32 CurrentStep; // 0x5C
    ::System::Int32 Round; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9B1B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEOPPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEOPPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreeGameOpponent* (*)(::RPG::Client::MatchThreeOpponentData*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9A6600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeGameOpponent* Create(::RPG::Client::MatchThreeOpponentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEOPPONENT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeGameOpponent* (*)(::RPG::Client::MatchThreeOpponentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEOPPONENT_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InitProps = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IMatchThreePropData*>*, const ::MethodInfo*);
    struct Hook_m_InitProps { static constexpr ::std::uintptr_t rva = 0xE9B1B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitProps"; using Fn = Fn_m_InitProps; };
    ::System::Void m_InitProps(::Il2CppList<::RPG::Client::IMatchThreePropData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEOPPONENT_INITPROPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IMatchThreePropData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEOPPONENT_INITPROPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAlive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAlive { static constexpr ::std::uintptr_t rva = 0xE9B0BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAlive"; using Fn = Fn_get_IsAlive; };
    ::System::Boolean get_IsAlive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISALIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISALIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDying = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDying { static constexpr ::std::uintptr_t rva = 0xE9B0BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDying"; using Fn = Fn_get_IsDying; };
    ::System::Boolean get_IsDying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISDYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISDYING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDead { static constexpr ::std::uintptr_t rva = 0xE9B1DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDead"; using Fn = Fn_get_IsDead; };
    ::System::Boolean get_IsDead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISDEAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISDEAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLeave = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLeave { static constexpr ::std::uintptr_t rva = 0xE9B1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLeave"; using Fn = Fn_get_IsLeave; };
    ::System::Boolean get_IsLeave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISLEAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISLEAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAlivePrev = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAlivePrev { static constexpr ::std::uintptr_t rva = 0xE9B1E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAlivePrev"; using Fn = Fn_get_IsAlivePrev; };
    ::System::Boolean get_IsAlivePrev(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISALIVEPREV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISALIVEPREV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDyingPrev = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDyingPrev { static constexpr ::std::uintptr_t rva = 0xE9B1EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDyingPrev"; using Fn = Fn_get_IsDyingPrev; };
    ::System::Boolean get_IsDyingPrev(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISDYINGPREV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISDYINGPREV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDeadPrev = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDeadPrev { static constexpr ::std::uintptr_t rva = 0xE9B1F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDeadPrev"; using Fn = Fn_get_IsDeadPrev; };
    ::System::Boolean get_IsDeadPrev(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISDEADPREV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISDEADPREV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLeavePrev = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLeavePrev { static constexpr ::std::uintptr_t rva = 0xE9B1F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLeavePrev"; using Fn = Fn_get_IsLeavePrev; };
    ::System::Boolean get_IsLeavePrev(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISLEAVEPREV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISLEAVEPREV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFreshEliminated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFreshEliminated { static constexpr ::std::uintptr_t rva = 0xE9B1FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFreshEliminated"; using Fn = Fn_get_IsFreshEliminated; };
    ::System::Boolean get_IsFreshEliminated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISFRESHELIMINATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISFRESHELIMINATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFreshDying = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFreshDying { static constexpr ::std::uintptr_t rva = 0xE9B2060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFreshDying"; using Fn = Fn_get_IsFreshDying; };
    ::System::Boolean get_IsFreshDying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISFRESHDYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISFRESHDYING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAliveAfterFight = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAliveAfterFight { static constexpr ::std::uintptr_t rva = 0xE9B20D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAliveAfterFight"; using Fn = Fn_get_IsAliveAfterFight; };
    ::System::Boolean get_IsAliveAfterFight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISALIVEAFTERFIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISALIVEAFTERFIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDyingAfterFight = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDyingAfterFight { static constexpr ::std::uintptr_t rva = 0xE9B2120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDyingAfterFight"; using Fn = Fn_get_IsDyingAfterFight; };
    ::System::Boolean get_IsDyingAfterFight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISDYINGAFTERFIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISDYINGAFTERFIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDeadAfterFight = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDeadAfterFight { static constexpr ::std::uintptr_t rva = 0xE9B2170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDeadAfterFight"; using Fn = Fn_get_IsDeadAfterFight; };
    ::System::Boolean get_IsDeadAfterFight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISDEADAFTERFIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_ISDEADAFTERFIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemainStep = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainStep { static constexpr ::std::uintptr_t rva = 0xE9B21C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainStep"; using Fn = Fn_get_RemainStep; };
    ::System::UInt32 get_RemainStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_REMAINSTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_REMAINSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropInfos = ::Il2CppList<::RPG::Client::MatchThreeGameProp*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropInfos { static constexpr ::std::uintptr_t rva = 0xE9B2210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropInfos"; using Fn = Fn_get_PropInfos; };
    ::Il2CppList<::RPG::Client::MatchThreeGameProp*>* get_PropInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_PROPINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MatchThreeGameProp*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_PROPINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropInfos = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MatchThreeGameProp*>*, const ::MethodInfo*);
    struct Hook_set_PropInfos { static constexpr ::std::uintptr_t rva = 0xE9B2220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropInfos"; using Fn = Fn_set_PropInfos; };
    ::System::Void set_PropInfos(::Il2CppList<::RPG::Client::MatchThreeGameProp*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEOPPONENT_SET_PROPINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MatchThreeGameProp*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEOPPONENT_SET_PROPINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OpponentData = ::RPG::Client::MatchThreeOpponentData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpponentData { static constexpr ::std::uintptr_t rva = 0xE9B2230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpponentData"; using Fn = Fn_get_OpponentData; };
    ::RPG::Client::MatchThreeOpponentData* get_OpponentData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_OPPONENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeOpponentData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEOPPONENT_GET_OPPONENTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpponentData = ::System::Void (*)(void*, ::RPG::Client::MatchThreeOpponentData*, const ::MethodInfo*);
    struct Hook_set_OpponentData { static constexpr ::std::uintptr_t rva = 0xE9B2240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpponentData"; using Fn = Fn_set_OpponentData; };
    ::System::Void set_OpponentData(::RPG::Client::MatchThreeOpponentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEOPPONENT_SET_OPPONENTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeOpponentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEOPPONENT_SET_OPPONENTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeGameOpponent) == 0x68, "MatchThreeGameOpponent size mismatch");
static_assert(offsetof(MatchThreeGameOpponent, m_OpponentData_k_u_BackingField) == 0x10, "MatchThreeGameOpponent.m_OpponentData_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeGameOpponent, m_PropInfos_k_u_BackingField) == 0x18, "MatchThreeGameOpponent.m_PropInfos_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeGameOpponent, PrevRank) == 0x20, "MatchThreeGameOpponent.PrevRank offset mismatch");
static_assert(offsetof(MatchThreeGameOpponent, LiveStateBeforeFight) == 0x24, "MatchThreeGameOpponent.LiveStateBeforeFight offset mismatch");
static_assert(offsetof(MatchThreeGameOpponent, BattleShowDamage) == 0x28, "MatchThreeGameOpponent.BattleShowDamage offset mismatch");
static_assert(offsetof(MatchThreeGameOpponent, LiveState) == 0x2C, "MatchThreeGameOpponent.LiveState offset mismatch");
static_assert(offsetof(MatchThreeGameOpponent, LiveStateAfterFight) == 0x30, "MatchThreeGameOpponent.LiveStateAfterFight offset mismatch");
static_assert(offsetof(MatchThreeGameOpponent, IsRobot) == 0x34, "MatchThreeGameOpponent.IsRobot offset mismatch");
static_assert(offsetof(MatchThreeGameOpponent, FightWithMirror) == 0x35, "MatchThreeGameOpponent.FightWithMirror offset mismatch");
static_assert(offsetof(MatchThreeGameOpponent, CurrentStepPower) == 0x38, "MatchThreeGameOpponent.CurrentStepPower offset mismatch");
static_assert(offsetof(MatchThreeGameOpponent, MaxHP) == 0x3C, "MatchThreeGameOpponent.MaxHP offset mismatch");
static_assert(offsetof(MatchThreeGameOpponent, SkillEnergy) == 0x40, "MatchThreeGameOpponent.SkillEnergy offset mismatch");
static_assert(offsetof(MatchThreeGameOpponent, SkillCastCount) == 0x44, "MatchThreeGameOpponent.SkillCastCount offset mismatch");
static_assert(offsetof(MatchThreeGameOpponent, PrevLiveState) == 0x48, "MatchThreeGameOpponent.PrevLiveState offset mismatch");
static_assert(offsetof(MatchThreeGameOpponent, Power) == 0x4C, "MatchThreeGameOpponent.Power offset mismatch");
static_assert(offsetof(MatchThreeGameOpponent, HP) == 0x50, "MatchThreeGameOpponent.HP offset mismatch");
static_assert(offsetof(MatchThreeGameOpponent, Rank) == 0x54, "MatchThreeGameOpponent.Rank offset mismatch");
static_assert(offsetof(MatchThreeGameOpponent, MaxStep) == 0x58, "MatchThreeGameOpponent.MaxStep offset mismatch");
static_assert(offsetof(MatchThreeGameOpponent, CurrentStep) == 0x5C, "MatchThreeGameOpponent.CurrentStep offset mismatch");
static_assert(offsetof(MatchThreeGameOpponent, Round) == 0x60, "MatchThreeGameOpponent.Round offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
