#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE21E300)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_U_U_C_U_DISPLAYCLASS26_0_RAISECARDCYCLEANIMATION_B_0_OFFSET UNITYSDK_OFFSET(0xE223E30)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudCardAreaViewModel__u_u_c_u_DisplayClass26_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85599u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_entry = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_affectedHandCardVMs = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE21E300u;
    static constexpr ::std::uintptr_t kRva_u_u_RaiseCardCycleAnimation_b_u_0 = 0xE223E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudCardAreaViewModel__u_u_c_u_DisplayClass26_0_TypeDefinitionIndex = 85599u;
#pragma pack(push, 1)
class FateRinBattleHudCardAreaViewModel__u_u_c_u_DisplayClass26_0 : public ::Il2CppObject {
public:
    ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardAnimationEntry* entry; // 0x10
    ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel* u_u_4_u_this; // 0x18
    ::Il2CppObject* affectedHandCardVMs; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE21E300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RaiseCardCycleAnimation_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RaiseCardCycleAnimation_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE223E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RaiseCardCycleAnimation>b__0"; using Fn = Fn_u_u_RaiseCardCycleAnimation_b_u_0; };
    ::System::Void u_u_RaiseCardCycleAnimation_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_U_U_C_U_DISPLAYCLASS26_0_RAISECARDCYCLEANIMATION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_U_U_C_U_DISPLAYCLASS26_0_RAISECARDCYCLEANIMATION_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudCardAreaViewModel__u_u_c_u_DisplayClass26_0) == 0x28, "FateRinBattleHudCardAreaViewModel__u_u_c_u_DisplayClass26_0 size mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel__u_u_c_u_DisplayClass26_0, entry) == 0x10, "FateRinBattleHudCardAreaViewModel__u_u_c_u_DisplayClass26_0.entry offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel__u_u_c_u_DisplayClass26_0, u_u_4_u_this) == 0x18, "FateRinBattleHudCardAreaViewModel__u_u_c_u_DisplayClass26_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel__u_u_c_u_DisplayClass26_0, affectedHandCardVMs) == 0x20, "FateRinBattleHudCardAreaViewModel__u_u_c_u_DisplayClass26_0.affectedHandCardVMs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
