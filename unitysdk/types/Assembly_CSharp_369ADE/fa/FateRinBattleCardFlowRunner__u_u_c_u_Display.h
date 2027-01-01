#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE280FF0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_U_U_C_U_DISPLAYCLASS15_0_PLAYPROJECTIONREPLICATEFLOW_B_0_OFFSET UNITYSDK_OFFSET(0xE281EB0)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinBattleCardFlowRunner__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85373u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onComplete = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE280FF0u;
    static constexpr ::std::uintptr_t kRva_m_PlayProjectionReplicateFlow_b_u_0 = 0xE281EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleCardFlowRunner__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 85373u;
#pragma pack(push, 1)
class FateRinBattleCardFlowRunner__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::System::Action* onComplete; // 0x10
    ::RPG::Client::FateRin::View::Battle::FateRinBattleCardFlowRunner* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE280FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayProjectionReplicateFlow_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayProjectionReplicateFlow_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE281EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayProjectionReplicateFlow>b__0"; using Fn = Fn_m_PlayProjectionReplicateFlow_b_u_0; };
    ::System::Void m_PlayProjectionReplicateFlow_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_U_U_C_U_DISPLAYCLASS15_0_PLAYPROJECTIONREPLICATEFLOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLECARDFLOWRUNNER_U_U_C_U_DISPLAYCLASS15_0_PLAYPROJECTIONREPLICATEFLOW_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleCardFlowRunner__u_u_c_u_DisplayClass15_0) == 0x20, "FateRinBattleCardFlowRunner__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(FateRinBattleCardFlowRunner__u_u_c_u_DisplayClass15_0, onComplete) == 0x10, "FateRinBattleCardFlowRunner__u_u_c_u_DisplayClass15_0.onComplete offset mismatch");
static_assert(offsetof(FateRinBattleCardFlowRunner__u_u_c_u_DisplayClass15_0, u_u_4_u_this) == 0x18, "FateRinBattleCardFlowRunner__u_u_c_u_DisplayClass15_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
