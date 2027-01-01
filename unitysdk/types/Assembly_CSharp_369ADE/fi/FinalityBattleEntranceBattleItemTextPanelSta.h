#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xD612110)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_GET_ISEASYPASSED_OFFSET UNITYSDK_OFFSET(0xD611F70)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_SET_ISEASYPASSED_OFFSET UNITYSDK_OFFSET(0xD611F80)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_GET_ISHARDPASSED_OFFSET UNITYSDK_OFFSET(0xD611F90)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_SET_ISHARDPASSED_OFFSET UNITYSDK_OFFSET(0xD611FA0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_GET_RESULTRANK_OFFSET UNITYSDK_OFFSET(0xD611FB0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_SET_RESULTRANK_OFFSET UNITYSDK_OFFSET(0xD611FC0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_GET_REMAININGROUND_OFFSET UNITYSDK_OFFSET(0xD611FD0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_SET_REMAININGROUND_OFFSET UNITYSDK_OFFSET(0xD611FE0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_GET_ISPERFECT_OFFSET UNITYSDK_OFFSET(0xD611FF0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_CREATE_OFFSET UNITYSDK_OFFSET(0xD612040)

namespace RPG::Client::ActivityFinalityBattle::Entrance {
namespace offsets {
struct FinalityBattleEntranceBattleItemTextPanelState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87623u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RemainingRound_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ResultRank_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_IsEasyPassed_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsHardPassed_k_u_BackingField = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD612110u;
    static constexpr ::std::uintptr_t kRva_get_IsEasyPassed = 0xD611F70u;
    static constexpr ::std::uintptr_t kRva_set_IsEasyPassed = 0xD611F80u;
    static constexpr ::std::uintptr_t kRva_get_IsHardPassed = 0xD611F90u;
    static constexpr ::std::uintptr_t kRva_set_IsHardPassed = 0xD611FA0u;
    static constexpr ::std::uintptr_t kRva_get_ResultRank = 0xD611FB0u;
    static constexpr ::std::uintptr_t kRva_set_ResultRank = 0xD611FC0u;
    static constexpr ::std::uintptr_t kRva_get_RemainingRound = 0xD611FD0u;
    static constexpr ::std::uintptr_t kRva_set_RemainingRound = 0xD611FE0u;
    static constexpr ::std::uintptr_t kRva_get_IsPerfect = 0xD611FF0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD612040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FinalityBattleEntranceBattleItemTextPanelState_TypeDefinitionIndex = 87623u;
#pragma pack(push, 1)
class FinalityBattleEntranceBattleItemTextPanelState : public ::Il2CppObject {
public:
    ::System::UInt32 m_RemainingRound_k_u_BackingField; // 0x10
    ::System::Int32 m_ResultRank_k_u_BackingField; // 0x14
    ::System::Boolean m_IsEasyPassed_k_u_BackingField; // 0x18
    ::System::Boolean m_IsHardPassed_k_u_BackingField; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD612110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEasyPassed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEasyPassed { static constexpr ::std::uintptr_t rva = 0xD611F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEasyPassed"; using Fn = Fn_get_IsEasyPassed; };
    ::System::Boolean get_IsEasyPassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_GET_ISEASYPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_GET_ISEASYPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEasyPassed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEasyPassed { static constexpr ::std::uintptr_t rva = 0xD611F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEasyPassed"; using Fn = Fn_set_IsEasyPassed; };
    ::System::Void set_IsEasyPassed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_SET_ISEASYPASSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_SET_ISEASYPASSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsHardPassed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHardPassed { static constexpr ::std::uintptr_t rva = 0xD611F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHardPassed"; using Fn = Fn_get_IsHardPassed; };
    ::System::Boolean get_IsHardPassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_GET_ISHARDPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_GET_ISHARDPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsHardPassed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsHardPassed { static constexpr ::std::uintptr_t rva = 0xD611FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsHardPassed"; using Fn = Fn_set_IsHardPassed; };
    ::System::Void set_IsHardPassed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_SET_ISHARDPASSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_SET_ISHARDPASSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ResultRank = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultRank { static constexpr ::std::uintptr_t rva = 0xD611FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultRank"; using Fn = Fn_get_ResultRank; };
    ::System::Int32 get_ResultRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_GET_RESULTRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_GET_RESULTRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ResultRank = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ResultRank { static constexpr ::std::uintptr_t rva = 0xD611FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ResultRank"; using Fn = Fn_set_ResultRank; };
    ::System::Void set_ResultRank(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_SET_RESULTRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_SET_RESULTRANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RemainingRound = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainingRound { static constexpr ::std::uintptr_t rva = 0xD611FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainingRound"; using Fn = Fn_get_RemainingRound; };
    ::System::UInt32 get_RemainingRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_GET_REMAININGROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_GET_REMAININGROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RemainingRound = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RemainingRound { static constexpr ::std::uintptr_t rva = 0xD611FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RemainingRound"; using Fn = Fn_set_RemainingRound; };
    ::System::Void set_RemainingRound(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_SET_REMAININGROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_SET_REMAININGROUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPerfect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPerfect { static constexpr ::std::uintptr_t rva = 0xD611FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPerfect"; using Fn = Fn_get_IsPerfect; };
    ::System::Boolean get_IsPerfect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_GET_ISPERFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_GET_ISPERFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceBattleItemTextPanelState* (*)(::System::Boolean, ::System::Boolean, ::CAPKINMFNIL*, ::DMHHMEOEDAI*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD612040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceBattleItemTextPanelState* Create(::System::Boolean a1, ::System::Boolean a2, ::CAPKINMFNIL* a3, ::DMHHMEOEDAI* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityFinalityBattle::Entrance::FinalityBattleEntranceBattleItemTextPanelState* (*)(::System::Boolean, ::System::Boolean, ::CAPKINMFNIL*, ::DMHHMEOEDAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ENTRANCE_FINALITYBATTLEENTRANCEBATTLEITEMTEXTPANELSTATE_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FinalityBattleEntranceBattleItemTextPanelState) == 0x20, "FinalityBattleEntranceBattleItemTextPanelState size mismatch");
static_assert(offsetof(FinalityBattleEntranceBattleItemTextPanelState, m_RemainingRound_k_u_BackingField) == 0x10, "FinalityBattleEntranceBattleItemTextPanelState.m_RemainingRound_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleEntranceBattleItemTextPanelState, m_ResultRank_k_u_BackingField) == 0x14, "FinalityBattleEntranceBattleItemTextPanelState.m_ResultRank_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleEntranceBattleItemTextPanelState, m_IsEasyPassed_k_u_BackingField) == 0x18, "FinalityBattleEntranceBattleItemTextPanelState.m_IsEasyPassed_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleEntranceBattleItemTextPanelState, m_IsHardPassed_k_u_BackingField) == 0x19, "FinalityBattleEntranceBattleItemTextPanelState.m_IsHardPassed_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityFinalityBattle::Entrance
