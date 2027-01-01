#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE228210)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE228250)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_U_U_C_ENDPLAYERACTION_B_6_1_OFFSET UNITYSDK_OFFSET(0xE228260)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_U_U_C_ENDPLAYERACTION_B_6_2_OFFSET UNITYSDK_OFFSET(0xE228290)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudEndActionButtonViewModel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85611u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0x5BF00u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x5BF08u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_2 = 0x5BF10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE228210u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE228250u;
    static constexpr ::std::uintptr_t kRva_u_u_EndPlayerAction_b_u_6_1 = 0xE228260u;
    static constexpr ::std::uintptr_t kRva_u_u_EndPlayerAction_b_u_6_2 = 0xE228290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudEndActionButtonViewModel__u_u_c_TypeDefinitionIndex = 85611u;
#pragma pack(push, 1)
class FateRinBattleHudEndActionButtonViewModel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinBattleHudEndActionButtonViewModel__u_u_c_TypeDefinitionIndex, 0x5BF00u));
    }
    [[nodiscard]] static ::RPG::Client::FateRin::Battle::FateRinBattleHudEndActionButtonViewModel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::FateRin::Battle::FateRinBattleHudEndActionButtonViewModel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinBattleHudEndActionButtonViewModel__u_u_c_TypeDefinitionIndex, 0x5BF08u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_6_2() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinBattleHudEndActionButtonViewModel__u_u_c_TypeDefinitionIndex, 0x5BF10u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE228210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE228250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_EndPlayerAction_b_u_6_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_EndPlayerAction_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xE228260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EndPlayerAction>b__6_1"; using Fn = Fn_u_u_EndPlayerAction_b_u_6_1; };
    ::System::Void u_u_EndPlayerAction_b_u_6_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_U_U_C_ENDPLAYERACTION_B_6_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_U_U_C_ENDPLAYERACTION_B_6_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_EndPlayerAction_b_u_6_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_EndPlayerAction_b_u_6_2 { static constexpr ::std::uintptr_t rva = 0xE228290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EndPlayerAction>b__6_2"; using Fn = Fn_u_u_EndPlayerAction_b_u_6_2; };
    ::System::Void u_u_EndPlayerAction_b_u_6_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_U_U_C_ENDPLAYERACTION_B_6_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_U_U_C_ENDPLAYERACTION_B_6_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudEndActionButtonViewModel__u_u_c) == 0x10, "FateRinBattleHudEndActionButtonViewModel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
