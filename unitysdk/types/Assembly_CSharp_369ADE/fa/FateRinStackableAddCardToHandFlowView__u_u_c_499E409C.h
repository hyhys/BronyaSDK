#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE2D8A20)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_U_U_C_U_DISPLAYCLASS3_0_PLAYSTACKABLEADDCARDTOHANDFLOW_B_0_OFFSET UNITYSDK_OFFSET(0xE2D9CE0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_U_U_C_U_DISPLAYCLASS3_0_PLAYSTACKABLEADDCARDTOHANDFLOW_B_1_OFFSET UNITYSDK_OFFSET(0xE2D9F20)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85409u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pending = 0x10u;
    static constexpr ::std::size_t kField_targetPosCtrl = 0x18u;
    static constexpr ::std::size_t kField_cardAreaVm = 0x20u;
    static constexpr ::std::size_t kField_temporaryCardRoots = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2D8A20u;
    static constexpr ::std::uintptr_t kRva_m_PlayStackableAddCardToHandFlow_b_u_0 = 0xE2D9CE0u;
    static constexpr ::std::uintptr_t kRva_m_PlayStackableAddCardToHandFlow_b_u_1 = 0xE2D9F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 85409u;
#pragma pack(push, 1)
class FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::IPendingPromise* pending; // 0x10
    ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* targetPosCtrl; // 0x18
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel* cardAreaVm; // 0x20
    ::Il2CppObject* temporaryCardRoots; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2D8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayStackableAddCardToHandFlow_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayStackableAddCardToHandFlow_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE2D9CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayStackableAddCardToHandFlow>b__0"; using Fn = Fn_m_PlayStackableAddCardToHandFlow_b_u_0; };
    ::System::Void m_PlayStackableAddCardToHandFlow_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_U_U_C_U_DISPLAYCLASS3_0_PLAYSTACKABLEADDCARDTOHANDFLOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_U_U_C_U_DISPLAYCLASS3_0_PLAYSTACKABLEADDCARDTOHANDFLOW_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayStackableAddCardToHandFlow_b_u_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_PlayStackableAddCardToHandFlow_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE2D9F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayStackableAddCardToHandFlow>b__1"; using Fn = Fn_m_PlayStackableAddCardToHandFlow_b_u_1; };
    ::System::Void m_PlayStackableAddCardToHandFlow_b_u_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_U_U_C_U_DISPLAYCLASS3_0_PLAYSTACKABLEADDCARDTOHANDFLOW_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_U_U_C_U_DISPLAYCLASS3_0_PLAYSTACKABLEADDCARDTOHANDFLOW_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass3_0) == 0x30, "FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass3_0, pending) == 0x10, "FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass3_0.pending offset mismatch");
static_assert(offsetof(FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass3_0, targetPosCtrl) == 0x18, "FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass3_0.targetPosCtrl offset mismatch");
static_assert(offsetof(FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass3_0, cardAreaVm) == 0x20, "FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass3_0.cardAreaVm offset mismatch");
static_assert(offsetof(FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass3_0, temporaryCardRoots) == 0x28, "FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass3_0.temporaryCardRoots offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
