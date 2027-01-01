#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDDB72D0)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_U_U_C_U_DISPLAYCLASS21_0_CREATEFORCHALLENGEBATTLE_B_0_OFFSET UNITYSDK_OFFSET(0xDDB8870)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelBattlePageViewModel__u_u_c_u_DisplayClass21_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66023u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_allyTeam = 0x10u;
    static constexpr ::std::size_t kField_enemyTeam = 0x18u;
    static constexpr ::std::size_t kField_info = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDB72D0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateForChallengeBattle_b_u_0 = 0xDDB8870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelBattlePageViewModel__u_u_c_u_DisplayClass21_0_TypeDefinitionIndex = 66023u;
#pragma pack(push, 1)
class ChimeraDuelBattlePageViewModel__u_u_c_u_DisplayClass21_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* allyTeam; // 0x10
    ::RPG::Client::ChimeraDuelBattlePageViewModel__TeamViewModel* enemyTeam; // 0x18
    ::Il2CppObject* info; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDB72D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateForChallengeBattle_b_u_0 = ::System::Void (*)(void*, ::DODPFANHNDG*, const ::MethodInfo*);
    struct Hook_u_u_CreateForChallengeBattle_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDDB8870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateForChallengeBattle>b__0"; using Fn = Fn_u_u_CreateForChallengeBattle_b_u_0; };
    ::System::Void u_u_CreateForChallengeBattle_b_u_0(::DODPFANHNDG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_U_U_C_U_DISPLAYCLASS21_0_CREATEFORCHALLENGEBATTLE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DODPFANHNDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_U_U_C_U_DISPLAYCLASS21_0_CREATEFORCHALLENGEBATTLE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelBattlePageViewModel__u_u_c_u_DisplayClass21_0) == 0x28, "ChimeraDuelBattlePageViewModel__u_u_c_u_DisplayClass21_0 size mismatch");
static_assert(offsetof(ChimeraDuelBattlePageViewModel__u_u_c_u_DisplayClass21_0, allyTeam) == 0x10, "ChimeraDuelBattlePageViewModel__u_u_c_u_DisplayClass21_0.allyTeam offset mismatch");
static_assert(offsetof(ChimeraDuelBattlePageViewModel__u_u_c_u_DisplayClass21_0, enemyTeam) == 0x18, "ChimeraDuelBattlePageViewModel__u_u_c_u_DisplayClass21_0.enemyTeam offset mismatch");
static_assert(offsetof(ChimeraDuelBattlePageViewModel__u_u_c_u_DisplayClass21_0, info) == 0x20, "ChimeraDuelBattlePageViewModel__u_u_c_u_DisplayClass21_0.info offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
