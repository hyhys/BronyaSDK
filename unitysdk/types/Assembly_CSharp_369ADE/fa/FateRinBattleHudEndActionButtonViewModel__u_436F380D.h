#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE227E60)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_U_U_C_U_DISPLAYCLASS6_0_ENDPLAYERACTION_B_0_OFFSET UNITYSDK_OFFSET(0xE2282C0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_U_U_C_U_DISPLAYCLASS6_0_ENDPLAYERACTION_B_3_OFFSET UNITYSDK_OFFSET(0xE228320)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudEndActionButtonViewModel__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85612u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_notWarningToday = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE227E60u;
    static constexpr ::std::uintptr_t kRva_u_u_EndPlayerAction_b_u_0 = 0xE2282C0u;
    static constexpr ::std::uintptr_t kRva_u_u_EndPlayerAction_b_u_3 = 0xE228320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudEndActionButtonViewModel__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 85612u;
#pragma pack(push, 1)
class FateRinBattleHudEndActionButtonViewModel__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::RPG::Client::FateRin::Battle::FateRinBattleHudEndActionButtonViewModel* u_u_4_u_this; // 0x10
    ::System::Boolean notWarningToday; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE227E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_EndPlayerAction_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_EndPlayerAction_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE2282C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EndPlayerAction>b__0"; using Fn = Fn_u_u_EndPlayerAction_b_u_0; };
    ::System::Void u_u_EndPlayerAction_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_U_U_C_U_DISPLAYCLASS6_0_ENDPLAYERACTION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_U_U_C_U_DISPLAYCLASS6_0_ENDPLAYERACTION_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_EndPlayerAction_b_u_3 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_EndPlayerAction_b_u_3 { static constexpr ::std::uintptr_t rva = 0xE228320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EndPlayerAction>b__3"; using Fn = Fn_u_u_EndPlayerAction_b_u_3; };
    ::System::Void u_u_EndPlayerAction_b_u_3(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_U_U_C_U_DISPLAYCLASS6_0_ENDPLAYERACTION_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_U_U_C_U_DISPLAYCLASS6_0_ENDPLAYERACTION_B_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudEndActionButtonViewModel__u_u_c_u_DisplayClass6_0) == 0x20, "FateRinBattleHudEndActionButtonViewModel__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(FateRinBattleHudEndActionButtonViewModel__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x10, "FateRinBattleHudEndActionButtonViewModel__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FateRinBattleHudEndActionButtonViewModel__u_u_c_u_DisplayClass6_0, notWarningToday) == 0x18, "FateRinBattleHudEndActionButtonViewModel__u_u_c_u_DisplayClass6_0.notWarningToday offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
