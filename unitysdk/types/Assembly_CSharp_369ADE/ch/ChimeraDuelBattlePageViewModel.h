#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDDB6530)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_GET_GAME_OFFSET UNITYSDK_OFFSET(0xDDB64B0)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_SET_GAME_OFFSET UNITYSDK_OFFSET(0xDDB64C0)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_GET_ALLYTEAM_OFFSET UNITYSDK_OFFSET(0xDDB64D0)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_SET_ALLYTEAM_OFFSET UNITYSDK_OFFSET(0xDDB64E0)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_GET_ENEMYTEAM_OFFSET UNITYSDK_OFFSET(0xDDB64F0)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_SET_ENEMYTEAM_OFFSET UNITYSDK_OFFSET(0xDDB6500)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_GET_SETTLEHANDLER_OFFSET UNITYSDK_OFFSET(0xDDB6510)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_SET_SETTLEHANDLER_OFFSET UNITYSDK_OFFSET(0xDDB6520)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xDDB6540)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_CREATEFORSESSIONBATTLE_OFFSET UNITYSDK_OFFSET(0xDDB6CC0)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_CREATEFORCHALLENGEBATTLE_OFFSET UNITYSDK_OFFSET(0xDDB67F0)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_REPORTCHIMERADUELCHALLENGEBATTLESTART_OFFSET UNITYSDK_OFFSET(0xDDB72E0)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_REPORTCHIMERADUELCHALLENGEBATTLESETTLE_OFFSET UNITYSDK_OFFSET(0xDDB7F60)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_CREATEFORSHOWCASEBATTLE_OFFSET UNITYSDK_OFFSET(0xDDB6A20)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelBattlePageViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66018u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Game_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AllyTeam_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EnemyTeam_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SettleHandler_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDB6530u;
    static constexpr ::std::uintptr_t kRva_get_Game = 0xDDB64B0u;
    static constexpr ::std::uintptr_t kRva_set_Game = 0xDDB64C0u;
    static constexpr ::std::uintptr_t kRva_get_AllyTeam = 0xDDB64D0u;
    static constexpr ::std::uintptr_t kRva_set_AllyTeam = 0xDDB64E0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyTeam = 0xDDB64F0u;
    static constexpr ::std::uintptr_t kRva_set_EnemyTeam = 0xDDB6500u;
    static constexpr ::std::uintptr_t kRva_get_SettleHandler = 0xDDB6510u;
    static constexpr ::std::uintptr_t kRva_set_SettleHandler = 0xDDB6520u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDDB6540u;
    static constexpr ::std::uintptr_t kRva_m_CreateForSessionBattle = 0xDDB6CC0u;
    static constexpr ::std::uintptr_t kRva_m_CreateForChallengeBattle = 0xDDB67F0u;
    static constexpr ::std::uintptr_t kRva_m_ReportChimeraDuelChallengeBattleStart = 0xDDB72E0u;
    static constexpr ::std::uintptr_t kRva_m_ReportChimeraDuelChallengeBattleSettle = 0xDDB7F60u;
    static constexpr ::std::uintptr_t kRva_m_CreateForShowcaseBattle = 0xDDB6A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelBattlePageViewModel_TypeDefinitionIndex = 66018u;
#pragma pack(push, 1)
class ChimeraDuelBattlePageViewModel : public ::Il2CppObject {
public:
    using GameViewModel = ::RPG::Client::ChimeraDuelBattlePageViewModel__GameViewModel;
    using TeamViewModel = ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel;
    using u_u_c = ::RPG::Client::ChimeraDuelBattlePageViewModel__u_u_c;
    using u_u_c_u_DisplayClass21_0 = ::RPG::Client::ChimeraDuelBattlePageViewModel__u_u_c_u_DisplayClass21_0;
    ::RPG::Client::ChimeraDuelBattlePageViewModel__GameViewModel* m_Game_k_u_BackingField; // 0x10
    ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* m_AllyTeam_k_u_BackingField; // 0x18
    ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* m_EnemyTeam_k_u_BackingField; // 0x20
    ::Il2CppObject* m_SettleHandler_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDB6530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Game = ::RPG::Client::ChimeraDuelBattlePageViewModel__GameViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Game { static constexpr ::std::uintptr_t rva = 0xDDB64B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Game"; using Fn = Fn_get_Game; };
    ::RPG::Client::ChimeraDuelBattlePageViewModel__GameViewModel* get_Game(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_GET_GAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelBattlePageViewModel__GameViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_GET_GAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Game = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelBattlePageViewModel__GameViewModel*, const ::MethodInfo*);
    struct Hook_set_Game { static constexpr ::std::uintptr_t rva = 0xDDB64C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Game"; using Fn = Fn_set_Game; };
    ::System::Void set_Game(::RPG::Client::ChimeraDuelBattlePageViewModel__GameViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_SET_GAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelBattlePageViewModel__GameViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_SET_GAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllyTeam = ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllyTeam { static constexpr ::std::uintptr_t rva = 0xDDB64D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllyTeam"; using Fn = Fn_get_AllyTeam; };
    ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* get_AllyTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_GET_ALLYTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_GET_ALLYTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllyTeam = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel*, const ::MethodInfo*);
    struct Hook_set_AllyTeam { static constexpr ::std::uintptr_t rva = 0xDDB64E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllyTeam"; using Fn = Fn_set_AllyTeam; };
    ::System::Void set_AllyTeam(::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_SET_ALLYTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_SET_ALLYTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyTeam = ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyTeam { static constexpr ::std::uintptr_t rva = 0xDDB64F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyTeam"; using Fn = Fn_get_EnemyTeam; };
    ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* get_EnemyTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_GET_ENEMYTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_GET_ENEMYTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyTeam = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel*, const ::MethodInfo*);
    struct Hook_set_EnemyTeam { static constexpr ::std::uintptr_t rva = 0xDDB6500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyTeam"; using Fn = Fn_set_EnemyTeam; };
    ::System::Void set_EnemyTeam(::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_SET_ENEMYTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_SET_ENEMYTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SettleHandler = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SettleHandler { static constexpr ::std::uintptr_t rva = 0xDDB6510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SettleHandler"; using Fn = Fn_get_SettleHandler; };
    ::Il2CppObject* get_SettleHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_GET_SETTLEHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_GET_SETTLEHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SettleHandler = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SettleHandler { static constexpr ::std::uintptr_t rva = 0xDDB6520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SettleHandler"; using Fn = Fn_set_SettleHandler; };
    ::System::Void set_SettleHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_SET_SETTLEHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_SET_SETTLEHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChimeraDuelBattlePageViewModel* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDDB6540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChimeraDuelBattlePageViewModel* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelBattlePageViewModel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CreateForSessionBattle = ::RPG::Client::ChimeraDuelBattlePageViewModel* (*)(::RPG::Client::ChimeraDuelGameSession*, const ::MethodInfo*);
    struct Hook_m_CreateForSessionBattle { static constexpr ::std::uintptr_t rva = 0xDDB6CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateForSessionBattle"; using Fn = Fn_m_CreateForSessionBattle; };
    static ::RPG::Client::ChimeraDuelBattlePageViewModel* m_CreateForSessionBattle(::RPG::Client::ChimeraDuelGameSession* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_CREATEFORSESSIONBATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelBattlePageViewModel* (*)(::RPG::Client::ChimeraDuelGameSession*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_CREATEFORSESSIONBATTLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateForChallengeBattle = ::RPG::Client::ChimeraDuelBattlePageViewModel* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CreateForChallengeBattle { static constexpr ::std::uintptr_t rva = 0xDDB67F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateForChallengeBattle"; using Fn = Fn_m_CreateForChallengeBattle; };
    static ::RPG::Client::ChimeraDuelBattlePageViewModel* m_CreateForChallengeBattle(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_CREATEFORCHALLENGEBATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelBattlePageViewModel* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_CREATEFORCHALLENGEBATTLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ReportChimeraDuelChallengeBattleStart = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ReportChimeraDuelChallengeBattleStart { static constexpr ::std::uintptr_t rva = 0xDDB72E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReportChimeraDuelChallengeBattleStart"; using Fn = Fn_m_ReportChimeraDuelChallengeBattleStart; };
    static ::System::Void m_ReportChimeraDuelChallengeBattleStart(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_REPORTCHIMERADUELCHALLENGEBATTLESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_REPORTCHIMERADUELCHALLENGEBATTLESTART_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ReportChimeraDuelChallengeBattleSettle = ::System::Void (*)(::Il2CppObject*, ::DODPFANHNDG*, const ::MethodInfo*);
    struct Hook_m_ReportChimeraDuelChallengeBattleSettle { static constexpr ::std::uintptr_t rva = 0xDDB7F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReportChimeraDuelChallengeBattleSettle"; using Fn = Fn_m_ReportChimeraDuelChallengeBattleSettle; };
    static ::System::Void m_ReportChimeraDuelChallengeBattleSettle(::Il2CppObject* a1, ::DODPFANHNDG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_REPORTCHIMERADUELCHALLENGEBATTLESETTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::DODPFANHNDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_REPORTCHIMERADUELCHALLENGEBATTLESETTLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CreateForShowcaseBattle = ::RPG::Client::ChimeraDuelBattlePageViewModel* (*)(::RPG::Client::ChimeraDuelTools__ShowcaseBattleSetup*, const ::MethodInfo*);
    struct Hook_m_CreateForShowcaseBattle { static constexpr ::std::uintptr_t rva = 0xDDB6A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateForShowcaseBattle"; using Fn = Fn_m_CreateForShowcaseBattle; };
    static ::RPG::Client::ChimeraDuelBattlePageViewModel* m_CreateForShowcaseBattle(::RPG::Client::ChimeraDuelTools__ShowcaseBattleSetup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_CREATEFORSHOWCASEBATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelBattlePageViewModel* (*)(::RPG::Client::ChimeraDuelTools__ShowcaseBattleSetup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_CREATEFORSHOWCASEBATTLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelBattlePageViewModel) == 0x30, "ChimeraDuelBattlePageViewModel size mismatch");
static_assert(offsetof(ChimeraDuelBattlePageViewModel, m_Game_k_u_BackingField) == 0x10, "ChimeraDuelBattlePageViewModel.m_Game_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelBattlePageViewModel, m_AllyTeam_k_u_BackingField) == 0x18, "ChimeraDuelBattlePageViewModel.m_AllyTeam_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelBattlePageViewModel, m_EnemyTeam_k_u_BackingField) == 0x20, "ChimeraDuelBattlePageViewModel.m_EnemyTeam_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelBattlePageViewModel, m_SettleHandler_k_u_BackingField) == 0x28, "ChimeraDuelBattlePageViewModel.m_SettleHandler_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
