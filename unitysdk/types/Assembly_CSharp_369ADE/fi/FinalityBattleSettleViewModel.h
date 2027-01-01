#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD61BE80)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xD61BF60)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_EXIT_OFFSET UNITYSDK_OFFSET(0xD61CC10)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_RESTART_OFFSET UNITYSDK_OFFSET(0xD61CD70)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_GET_EXIT_OFFSET UNITYSDK_OFFSET(0xD61CEE0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_GET_RESTART_OFFSET UNITYSDK_OFFSET(0xD61CEF0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_GET_ISHARD_OFFSET UNITYSDK_OFFSET(0xD61CF00)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_SET_ISHARD_OFFSET UNITYSDK_OFFSET(0xD61CF10)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_GET_RESULTRANK_OFFSET UNITYSDK_OFFSET(0xD61CF20)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_SET_RESULTRANK_OFFSET UNITYSDK_OFFSET(0xD61CF30)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_GET_COMPLETEDWAVE_OFFSET UNITYSDK_OFFSET(0xD61CF40)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_GET_REMAININGROUND_OFFSET UNITYSDK_OFFSET(0xD61CF90)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_GET_ISPERFECT_OFFSET UNITYSDK_OFFSET(0xD61CFE0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_GET_ISBEST_OFFSET UNITYSDK_OFFSET(0xD61D030)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_SET_ISBEST_OFFSET UNITYSDK_OFFSET(0xD61D040)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_GET_BATTLETARGETS_OFFSET UNITYSDK_OFFSET(0xD61D050)

namespace RPG::Client::ActivityFinalityBattle::Settle {
namespace offsets {
struct FinalityBattleSettleViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87621u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Exit_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_WindowService = 0x18u;
    static constexpr ::std::size_t kField_m_Restart_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RecordModel = 0x28u;
    static constexpr ::std::size_t kField_m_RecordService = 0x30u;
    static constexpr ::std::size_t kField_m_LevelService = 0x38u;
    static constexpr ::std::size_t kField_m_LevelRepository = 0x40u;
    static constexpr ::std::size_t kField_m_BattleTargets = 0x48u;
    static constexpr ::std::size_t kField_m_IsBest_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_IsHard_k_u_BackingField = 0x51u;
    static constexpr ::std::size_t kField_m_ResultRank_k_u_BackingField = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD61BE80u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD61BF60u;
    static constexpr ::std::uintptr_t kRva_m_Exit = 0xD61CC10u;
    static constexpr ::std::uintptr_t kRva_m_Restart = 0xD61CD70u;
    static constexpr ::std::uintptr_t kRva_get_Exit = 0xD61CEE0u;
    static constexpr ::std::uintptr_t kRva_get_Restart = 0xD61CEF0u;
    static constexpr ::std::uintptr_t kRva_get_IsHard = 0xD61CF00u;
    static constexpr ::std::uintptr_t kRva_set_IsHard = 0xD61CF10u;
    static constexpr ::std::uintptr_t kRva_get_ResultRank = 0xD61CF20u;
    static constexpr ::std::uintptr_t kRva_set_ResultRank = 0xD61CF30u;
    static constexpr ::std::uintptr_t kRva_get_CompletedWave = 0xD61CF40u;
    static constexpr ::std::uintptr_t kRva_get_RemainingRound = 0xD61CF90u;
    static constexpr ::std::uintptr_t kRva_get_IsPerfect = 0xD61CFE0u;
    static constexpr ::std::uintptr_t kRva_get_IsBest = 0xD61D030u;
    static constexpr ::std::uintptr_t kRva_set_IsBest = 0xD61D040u;
    static constexpr ::std::uintptr_t kRva_get_BattleTargets = 0xD61D050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FinalityBattleSettleViewModel_TypeDefinitionIndex = 87621u;
#pragma pack(push, 1)
class FinalityBattleSettleViewModel : public ::Il2CppObject {
public:
    ::Sofa::Core::SimpleCommand* m_Exit_k_u_BackingField; // 0x10
    ::BIOAHMPNJCH* m_WindowService; // 0x18
    ::Sofa::Core::SimpleCommand* m_Restart_k_u_BackingField; // 0x20
    ::CAPKINMFNIL* m_RecordModel; // 0x28
    ::DMHHMEOEDAI* m_RecordService; // 0x30
    ::HNJNCGPBEJB* m_LevelService; // 0x38
    ::COPMGEHDGNP* m_LevelRepository; // 0x40
    ::Il2CppList<::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleBattleTargetItem*>* m_BattleTargets; // 0x48
    ::System::Boolean m_IsBest_k_u_BackingField; // 0x50
    ::System::Boolean m_IsHard_k_u_BackingField; // 0x51
    ::std::uint8_t _pad_0x52[0x2];
    ::System::Int32 m_ResultRank_k_u_BackingField; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD61BE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::CAPKINMFNIL*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD61BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::CAPKINMFNIL* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAPKINMFNIL*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Exit { static constexpr ::std::uintptr_t rva = 0xD61CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Exit"; using Fn = Fn_m_Exit; };
    ::System::Void m_Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Restart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Restart { static constexpr ::std::uintptr_t rva = 0xD61CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Restart"; using Fn = Fn_m_Restart; };
    ::System::Void m_Restart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_RESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_RESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Exit = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Exit { static constexpr ::std::uintptr_t rva = 0xD61CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Exit"; using Fn = Fn_get_Exit; };
    ::Sofa::Core::SimpleCommand* get_Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_GET_EXIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_GET_EXIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Restart = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Restart { static constexpr ::std::uintptr_t rva = 0xD61CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Restart"; using Fn = Fn_get_Restart; };
    ::Sofa::Core::SimpleCommand* get_Restart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_GET_RESTART_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_GET_RESTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHard { static constexpr ::std::uintptr_t rva = 0xD61CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHard"; using Fn = Fn_get_IsHard; };
    ::System::Boolean get_IsHard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_GET_ISHARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_GET_ISHARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsHard = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsHard { static constexpr ::std::uintptr_t rva = 0xD61CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsHard"; using Fn = Fn_set_IsHard; };
    ::System::Void set_IsHard(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_SET_ISHARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_SET_ISHARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ResultRank = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultRank { static constexpr ::std::uintptr_t rva = 0xD61CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultRank"; using Fn = Fn_get_ResultRank; };
    ::System::Int32 get_ResultRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_GET_RESULTRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_GET_RESULTRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ResultRank = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ResultRank { static constexpr ::std::uintptr_t rva = 0xD61CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ResultRank"; using Fn = Fn_set_ResultRank; };
    ::System::Void set_ResultRank(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_SET_RESULTRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_SET_RESULTRANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CompletedWave = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompletedWave { static constexpr ::std::uintptr_t rva = 0xD61CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CompletedWave"; using Fn = Fn_get_CompletedWave; };
    ::System::UInt32 get_CompletedWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_GET_COMPLETEDWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_GET_COMPLETEDWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemainingRound = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainingRound { static constexpr ::std::uintptr_t rva = 0xD61CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainingRound"; using Fn = Fn_get_RemainingRound; };
    ::System::UInt32 get_RemainingRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_GET_REMAININGROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_GET_REMAININGROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPerfect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPerfect { static constexpr ::std::uintptr_t rva = 0xD61CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPerfect"; using Fn = Fn_get_IsPerfect; };
    ::System::Boolean get_IsPerfect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_GET_ISPERFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_GET_ISPERFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBest = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBest { static constexpr ::std::uintptr_t rva = 0xD61D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBest"; using Fn = Fn_get_IsBest; };
    ::System::Boolean get_IsBest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_GET_ISBEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_GET_ISBEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBest = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBest { static constexpr ::std::uintptr_t rva = 0xD61D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBest"; using Fn = Fn_set_IsBest; };
    ::System::Void set_IsBest(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_SET_ISBEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_SET_ISBEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleTargets = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleTargets { static constexpr ::std::uintptr_t rva = 0xD61D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleTargets"; using Fn = Fn_get_BattleTargets; };
    ::Il2CppObject* get_BattleTargets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_GET_BATTLETARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_SETTLE_FINALITYBATTLESETTLEVIEWMODEL_GET_BATTLETARGETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FinalityBattleSettleViewModel) == 0x58, "FinalityBattleSettleViewModel size mismatch");
static_assert(offsetof(FinalityBattleSettleViewModel, m_Exit_k_u_BackingField) == 0x10, "FinalityBattleSettleViewModel.m_Exit_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleSettleViewModel, m_WindowService) == 0x18, "FinalityBattleSettleViewModel.m_WindowService offset mismatch");
static_assert(offsetof(FinalityBattleSettleViewModel, m_Restart_k_u_BackingField) == 0x20, "FinalityBattleSettleViewModel.m_Restart_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleSettleViewModel, m_RecordModel) == 0x28, "FinalityBattleSettleViewModel.m_RecordModel offset mismatch");
static_assert(offsetof(FinalityBattleSettleViewModel, m_RecordService) == 0x30, "FinalityBattleSettleViewModel.m_RecordService offset mismatch");
static_assert(offsetof(FinalityBattleSettleViewModel, m_LevelService) == 0x38, "FinalityBattleSettleViewModel.m_LevelService offset mismatch");
static_assert(offsetof(FinalityBattleSettleViewModel, m_LevelRepository) == 0x40, "FinalityBattleSettleViewModel.m_LevelRepository offset mismatch");
static_assert(offsetof(FinalityBattleSettleViewModel, m_BattleTargets) == 0x48, "FinalityBattleSettleViewModel.m_BattleTargets offset mismatch");
static_assert(offsetof(FinalityBattleSettleViewModel, m_IsBest_k_u_BackingField) == 0x50, "FinalityBattleSettleViewModel.m_IsBest_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleSettleViewModel, m_IsHard_k_u_BackingField) == 0x51, "FinalityBattleSettleViewModel.m_IsHard_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleSettleViewModel, m_ResultRank_k_u_BackingField) == 0x54, "FinalityBattleSettleViewModel.m_ResultRank_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityFinalityBattle::Settle
