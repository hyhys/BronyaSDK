#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE213A50)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE213A90)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_U_U_C_GET_ISHAVEBLOCKSHIELD_B_57_0_OFFSET UNITYSDK_OFFSET(0xE213AA0)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleEnemyHudSingleViewModel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85571u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x5B530u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_57_0 = 0x5B538u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE213A50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE213A90u;
    static constexpr ::std::uintptr_t kRva__get_IsHaveBlockShield_b_u_57_0 = 0xE213AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleEnemyHudSingleViewModel__u_u_c_TypeDefinitionIndex = 85571u;
#pragma pack(push, 1)
class FateRinBattleEnemyHudSingleViewModel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::FateRin::Battle::FateRinBattleEnemyHudSingleViewModel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::FateRin::Battle::FateRinBattleEnemyHudSingleViewModel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinBattleEnemyHudSingleViewModel__u_u_c_TypeDefinitionIndex, 0x5B530u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_57_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinBattleEnemyHudSingleViewModel__u_u_c_TypeDefinitionIndex, 0x5B538u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE213A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE213A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_IsHaveBlockShield_b_u_57_0 = ::System::Boolean (*)(void*, ::AOFHFKPKKJI*, const ::MethodInfo*);
    struct Hook__get_IsHaveBlockShield_b_u_57_0 { static constexpr ::std::uintptr_t rva = 0xE213AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsHaveBlockShield>b__57_0"; using Fn = Fn__get_IsHaveBlockShield_b_u_57_0; };
    ::System::Boolean _get_IsHaveBlockShield_b_u_57_0(::AOFHFKPKKJI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_U_U_C_GET_ISHAVEBLOCKSHIELD_B_57_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOFHFKPKKJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_U_U_C_GET_ISHAVEBLOCKSHIELD_B_57_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleEnemyHudSingleViewModel__u_u_c) == 0x10, "FateRinBattleEnemyHudSingleViewModel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
