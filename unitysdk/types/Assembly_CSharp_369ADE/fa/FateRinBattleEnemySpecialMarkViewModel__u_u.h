#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE216240)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_U_U_C_U_DISPLAYCLASS2_0_ONBATTLEENEMYSPECIALMARKSTATEMODELCHANGEMESSAGE_B_0_OFFSET UNITYSDK_OFFSET(0xE216570)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleEnemySpecialMarkViewModel__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85583u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_spMarkModel = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE216240u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBattleEnemySpecialMarkStateModelChangeMessage_b_u_0 = 0xE216570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleEnemySpecialMarkViewModel__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 85583u;
#pragma pack(push, 1)
class FateRinBattleEnemySpecialMarkViewModel__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::std::uint8_t spMarkModel[0x10]; // 0x10 (opaque: System.Collections.Generic.KeyValuePair<System.String, CPGHDGPPBJH>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE216240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnBattleEnemySpecialMarkStateModelChangeMessage_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleEnemySingleSpecialMarkViewModel*, const ::MethodInfo*);
    struct Hook_u_u_OnBattleEnemySpecialMarkStateModelChangeMessage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE216570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBattleEnemySpecialMarkStateModelChangeMessage>b__0"; using Fn = Fn_u_u_OnBattleEnemySpecialMarkStateModelChangeMessage_b_u_0; };
    ::System::Boolean u_u_OnBattleEnemySpecialMarkStateModelChangeMessage_b_u_0(::RPG::Client::FateRin::Battle::IFateRinBattleEnemySingleSpecialMarkViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_U_U_C_U_DISPLAYCLASS2_0_ONBATTLEENEMYSPECIALMARKSTATEMODELCHANGEMESSAGE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleEnemySingleSpecialMarkViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSPECIALMARKVIEWMODEL_U_U_C_U_DISPLAYCLASS2_0_ONBATTLEENEMYSPECIALMARKSTATEMODELCHANGEMESSAGE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleEnemySpecialMarkViewModel__u_u_c_u_DisplayClass2_0) == 0x20, "FateRinBattleEnemySpecialMarkViewModel__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(FateRinBattleEnemySpecialMarkViewModel__u_u_c_u_DisplayClass2_0, spMarkModel) == 0x10, "FateRinBattleEnemySpecialMarkViewModel__u_u_c_u_DisplayClass2_0.spMarkModel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
