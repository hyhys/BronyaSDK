#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE240860)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xE240980)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_RESTARTFIGHT_OFFSET UNITYSDK_OFFSET(0xE240A40)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_EXITANDGOTOCHALLENGEENTRANCE_OFFSET UNITYSDK_OFFSET(0xE240C50)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_ONBACKTOADVENTURETOPLAYPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xE2410A0)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_GET_ISWIN_OFFSET UNITYSDK_OFFSET(0xE240C00)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_GET_FIGHTNAME_OFFSET UNITYSDK_OFFSET(0xE241190)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_SET_FIGHTNAME_OFFSET UNITYSDK_OFFSET(0xE2411A0)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE2411B0)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_GET_ROUND_OFFSET UNITYSDK_OFFSET(0xE241200)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_GET_ISBEST_OFFSET UNITYSDK_OFFSET(0xE241250)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_GET_RESTARTFIGHT_OFFSET UNITYSDK_OFFSET(0xE2412A0)
#define RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_GET_EXITANDGOTOCHALLENGEENTRANCE_OFFSET UNITYSDK_OFFSET(0xE2412B0)

namespace RPG::Client::FateRin::BattleSettle {
namespace offsets {
struct FateRinChallengeSettleViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85349u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Result = 0x20u;
    static constexpr ::std::size_t kField_m_ChallengeService = 0x28u;
    static constexpr ::std::size_t kField_m_RestartFight_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ExitAndGotoChallengeEntrance_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_FightName_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE240860u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE240980u;
    static constexpr ::std::uintptr_t kRva_m_RestartFight = 0xE240A40u;
    static constexpr ::std::uintptr_t kRva_m_ExitAndGotoChallengeEntrance = 0xE240C50u;
    static constexpr ::std::uintptr_t kRva_m_OnBackToAdventureToPlayPerformance = 0xE2410A0u;
    static constexpr ::std::uintptr_t kRva_get_IsWin = 0xE240C00u;
    static constexpr ::std::uintptr_t kRva_get_FightName = 0xE241190u;
    static constexpr ::std::uintptr_t kRva_set_FightName = 0xE2411A0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xE2411B0u;
    static constexpr ::std::uintptr_t kRva_get_Round = 0xE241200u;
    static constexpr ::std::uintptr_t kRva_get_IsBest = 0xE241250u;
    static constexpr ::std::uintptr_t kRva_get_RestartFight = 0xE2412A0u;
    static constexpr ::std::uintptr_t kRva_get_ExitAndGotoChallengeEntrance = 0xE2412B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinChallengeSettleViewModel_TypeDefinitionIndex = 85349u;
#pragma pack(push, 1)
class FateRinChallengeSettleViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::BHOFLJKBALH* m_Result; // 0x20
    ::EBEHJBOGLII* m_ChallengeService; // 0x28
    ::CEEGMMCFCBG* m_RestartFight_k_u_BackingField; // 0x30
    ::CEEGMMCFCBG* m_ExitAndGotoChallengeEntrance_k_u_BackingField; // 0x38
    ::RPG::Client::TextID m_FightName_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EBEHJBOGLII*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE240860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EBEHJBOGLII* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBEHJBOGLII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::BHOFLJKBALH*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE240980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::BHOFLJKBALH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BHOFLJKBALH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RestartFight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RestartFight { static constexpr ::std::uintptr_t rva = 0xE240A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RestartFight"; using Fn = Fn_m_RestartFight; };
    ::System::Void m_RestartFight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_RESTARTFIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_RESTARTFIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExitAndGotoChallengeEntrance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExitAndGotoChallengeEntrance { static constexpr ::std::uintptr_t rva = 0xE240C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ExitAndGotoChallengeEntrance"; using Fn = Fn_m_ExitAndGotoChallengeEntrance; };
    ::System::Void m_ExitAndGotoChallengeEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_EXITANDGOTOCHALLENGEENTRANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_EXITANDGOTOCHALLENGEENTRANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBackToAdventureToPlayPerformance = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBackToAdventureToPlayPerformance { static constexpr ::std::uintptr_t rva = 0xE2410A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBackToAdventureToPlayPerformance"; using Fn = Fn_m_OnBackToAdventureToPlayPerformance; };
    ::System::Void m_OnBackToAdventureToPlayPerformance(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_ONBACKTOADVENTURETOPLAYPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_ONBACKTOADVENTURETOPLAYPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWin { static constexpr ::std::uintptr_t rva = 0xE240C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWin"; using Fn = Fn_get_IsWin; };
    ::System::Boolean get_IsWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_GET_ISWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_GET_ISWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FightName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_FightName { static constexpr ::std::uintptr_t rva = 0xE241190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FightName"; using Fn = Fn_get_FightName; };
    ::RPG::Client::TextID get_FightName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_GET_FIGHTNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_GET_FIGHTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FightName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_FightName { static constexpr ::std::uintptr_t rva = 0xE2411A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FightName"; using Fn = Fn_set_FightName; };
    ::System::Void set_FightName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_SET_FIGHTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_SET_FIGHTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xE2411B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Round = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Round { static constexpr ::std::uintptr_t rva = 0xE241200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Round"; using Fn = Fn_get_Round; };
    ::System::UInt32 get_Round(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_GET_ROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_GET_ROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBest = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBest { static constexpr ::std::uintptr_t rva = 0xE241250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBest"; using Fn = Fn_get_IsBest; };
    ::System::Boolean get_IsBest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_GET_ISBEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_GET_ISBEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RestartFight = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RestartFight { static constexpr ::std::uintptr_t rva = 0xE2412A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RestartFight"; using Fn = Fn_get_RestartFight; };
    ::CEEGMMCFCBG* get_RestartFight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_GET_RESTARTFIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_GET_RESTARTFIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExitAndGotoChallengeEntrance = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExitAndGotoChallengeEntrance { static constexpr ::std::uintptr_t rva = 0xE2412B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExitAndGotoChallengeEntrance"; using Fn = Fn_get_ExitAndGotoChallengeEntrance; };
    ::CEEGMMCFCBG* get_ExitAndGotoChallengeEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_GET_EXITANDGOTOCHALLENGEENTRANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLESETTLE_FATERINCHALLENGESETTLEVIEWMODEL_GET_EXITANDGOTOCHALLENGEENTRANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinChallengeSettleViewModel) == 0x50, "FateRinChallengeSettleViewModel size mismatch");
static_assert(offsetof(FateRinChallengeSettleViewModel, m_Result) == 0x20, "FateRinChallengeSettleViewModel.m_Result offset mismatch");
static_assert(offsetof(FateRinChallengeSettleViewModel, m_ChallengeService) == 0x28, "FateRinChallengeSettleViewModel.m_ChallengeService offset mismatch");
static_assert(offsetof(FateRinChallengeSettleViewModel, m_RestartFight_k_u_BackingField) == 0x30, "FateRinChallengeSettleViewModel.m_RestartFight_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinChallengeSettleViewModel, m_ExitAndGotoChallengeEntrance_k_u_BackingField) == 0x38, "FateRinChallengeSettleViewModel.m_ExitAndGotoChallengeEntrance_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinChallengeSettleViewModel, m_FightName_k_u_BackingField) == 0x40, "FateRinChallengeSettleViewModel.m_FightName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::BattleSettle
