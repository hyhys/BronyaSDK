#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE214AC0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_U_U_C_U_DISPLAYCLASS13_0_REFRESHVIEWMODEL_B_0_OFFSET UNITYSDK_OFFSET(0xE214D00)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleEnemyHudViewModel__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85575u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vm = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE214AC0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshViewModel_b_u_0 = 0xE214D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleEnemyHudViewModel__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 85575u;
#pragma pack(push, 1)
class FateRinBattleEnemyHudViewModel__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::RPG::Client::FateRin::Battle::FateRinBattleEnemyHudSingleViewModel* vm; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE214AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshViewModel_b_u_0 = ::System::Boolean (*)(void*, ::ECNEEKNHIOE*, const ::MethodInfo*);
    struct Hook_u_u_RefreshViewModel_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE214D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshViewModel>b__0"; using Fn = Fn_u_u_RefreshViewModel_b_u_0; };
    ::System::Boolean u_u_RefreshViewModel_b_u_0(::ECNEEKNHIOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_U_U_C_U_DISPLAYCLASS13_0_REFRESHVIEWMODEL_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ECNEEKNHIOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_U_U_C_U_DISPLAYCLASS13_0_REFRESHVIEWMODEL_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleEnemyHudViewModel__u_u_c_u_DisplayClass13_0) == 0x18, "FateRinBattleEnemyHudViewModel__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(FateRinBattleEnemyHudViewModel__u_u_c_u_DisplayClass13_0, vm) == 0x10, "FateRinBattleEnemyHudViewModel__u_u_c_u_DisplayClass13_0.vm offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
