#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE27E4A0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_U_U_C_U_DISPLAYCLASS13_0_CREATEPERCARDCOMMAND_B_0_OFFSET UNITYSDK_OFFSET(0xE27EE40)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85366u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_targetAnimation = 0x10u;
    static constexpr ::std::size_t kField_targetAnimationClipName = 0x18u;
    static constexpr ::std::size_t kField_cardPileBtnVm = 0x20u;
    static constexpr ::std::size_t kField_isDrawPile = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE27E4A0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreatePerCardCommand_b_u_0 = 0xE27EE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 85366u;
#pragma pack(push, 1)
class FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Animation* targetAnimation; // 0x10
    ::System::String* targetAnimationClipName; // 0x18
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel* cardPileBtnVm; // 0x20
    ::System::Boolean isDrawPile; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE27E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreatePerCardCommand_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CreatePerCardCommand_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE27EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreatePerCardCommand>b__0"; using Fn = Fn_u_u_CreatePerCardCommand_b_u_0; };
    ::System::Void u_u_CreatePerCardCommand_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_U_U_C_U_DISPLAYCLASS13_0_CREATEPERCARDCOMMAND_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_U_U_C_U_DISPLAYCLASS13_0_CREATEPERCARDCOMMAND_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass13_0) == 0x30, "FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass13_0, targetAnimation) == 0x10, "FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass13_0.targetAnimation offset mismatch");
static_assert(offsetof(FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass13_0, targetAnimationClipName) == 0x18, "FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass13_0.targetAnimationClipName offset mismatch");
static_assert(offsetof(FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass13_0, cardPileBtnVm) == 0x20, "FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass13_0.cardPileBtnVm offset mismatch");
static_assert(offsetof(FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass13_0, isDrawPile) == 0x28, "FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass13_0.isDrawPile offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
