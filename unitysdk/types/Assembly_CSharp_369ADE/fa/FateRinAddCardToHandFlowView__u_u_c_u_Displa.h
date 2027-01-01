#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE27AC10)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_U_U_C_U_DISPLAYCLASS10_0_CREATECARDANIMATORPLAYACTIONCOMMAND_B_0_OFFSET UNITYSDK_OFFSET(0xE27AC70)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinAddCardToHandFlowView__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85358u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_effectController = 0x10u;
    static constexpr ::std::size_t kField_negativeEffectOwner = 0x18u;
    static constexpr ::std::size_t kField_spawnWorldPositions = 0x20u;
    static constexpr ::std::size_t kField_posCtrls = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE27AC10u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateCardAnimatorPlayActionCommand_b_u_0 = 0xE27AC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinAddCardToHandFlowView__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 85358u;
#pragma pack(push, 1)
class FateRinAddCardToHandFlowView__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::RPG::Client::FateRin::View::Battle::FateRinEffectController* effectController; // 0x10
    ::Il2CppObject* negativeEffectOwner; // 0x18
    ::Il2CppObject* spawnWorldPositions; // 0x20
    ::Il2CppObject* posCtrls; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE27AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateCardAnimatorPlayActionCommand_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CreateCardAnimatorPlayActionCommand_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE27AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateCardAnimatorPlayActionCommand>b__0"; using Fn = Fn_u_u_CreateCardAnimatorPlayActionCommand_b_u_0; };
    ::System::Void u_u_CreateCardAnimatorPlayActionCommand_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_U_U_C_U_DISPLAYCLASS10_0_CREATECARDANIMATORPLAYACTIONCOMMAND_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOHANDFLOWVIEW_U_U_C_U_DISPLAYCLASS10_0_CREATECARDANIMATORPLAYACTIONCOMMAND_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinAddCardToHandFlowView__u_u_c_u_DisplayClass10_0) == 0x30, "FateRinAddCardToHandFlowView__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(FateRinAddCardToHandFlowView__u_u_c_u_DisplayClass10_0, effectController) == 0x10, "FateRinAddCardToHandFlowView__u_u_c_u_DisplayClass10_0.effectController offset mismatch");
static_assert(offsetof(FateRinAddCardToHandFlowView__u_u_c_u_DisplayClass10_0, negativeEffectOwner) == 0x18, "FateRinAddCardToHandFlowView__u_u_c_u_DisplayClass10_0.negativeEffectOwner offset mismatch");
static_assert(offsetof(FateRinAddCardToHandFlowView__u_u_c_u_DisplayClass10_0, spawnWorldPositions) == 0x20, "FateRinAddCardToHandFlowView__u_u_c_u_DisplayClass10_0.spawnWorldPositions offset mismatch");
static_assert(offsetof(FateRinAddCardToHandFlowView__u_u_c_u_DisplayClass10_0, posCtrls) == 0x28, "FateRinAddCardToHandFlowView__u_u_c_u_DisplayClass10_0.posCtrls offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
