#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETVIEWMODEL_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET UNITYSDK_OFFSET(0xE235B40)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETVIEWMODEL_U_U_C_U_DISPLAYCLASS3_1_REFRESHVIEWMODEL_B_1_OFFSET UNITYSDK_OFFSET(0xE235CF0)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudTargetViewModel__u_u_c_u_DisplayClass3_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85645u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enemyModel = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE235B40u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshViewModel_b_u_1 = 0xE235CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudTargetViewModel__u_u_c_u_DisplayClass3_1_TypeDefinitionIndex = 85645u;
#pragma pack(push, 1)
class FateRinBattleHudTargetViewModel__u_u_c_u_DisplayClass3_1 : public ::Il2CppObject {
public:
    ::ECNEEKNHIOE* enemyModel; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE235B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETVIEWMODEL_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETVIEWMODEL_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshViewModel_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudTargetSingleViewModel*, const ::MethodInfo*);
    struct Hook_u_u_RefreshViewModel_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE235CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshViewModel>b__1"; using Fn = Fn_u_u_RefreshViewModel_b_u_1; };
    ::System::Boolean u_u_RefreshViewModel_b_u_1(::RPG::Client::FateRin::Battle::FateRinBattleHudTargetSingleViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETVIEWMODEL_U_U_C_U_DISPLAYCLASS3_1_REFRESHVIEWMODEL_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudTargetSingleViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETVIEWMODEL_U_U_C_U_DISPLAYCLASS3_1_REFRESHVIEWMODEL_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudTargetViewModel__u_u_c_u_DisplayClass3_1) == 0x18, "FateRinBattleHudTargetViewModel__u_u_c_u_DisplayClass3_1 size mismatch");
static_assert(offsetof(FateRinBattleHudTargetViewModel__u_u_c_u_DisplayClass3_1, enemyModel) == 0x10, "FateRinBattleHudTargetViewModel__u_u_c_u_DisplayClass3_1.enemyModel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
