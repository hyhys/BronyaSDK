#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE28DBF0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_U_U_C_U_DISPLAYCLASS8_0_CREATEPERCARDCOMMAND_B_0_OFFSET UNITYSDK_OFFSET(0xE28E340)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinDiscardCardFlowView__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85389u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cardPileBtnVm = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE28DBF0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreatePerCardCommand_b_u_0 = 0xE28E340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinDiscardCardFlowView__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 85389u;
#pragma pack(push, 1)
class FateRinDiscardCardFlowView__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel* cardPileBtnVm; // 0x10
    ::RPG::Client::FateRin::View::Battle::FateRinDiscardCardFlowView* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE28DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreatePerCardCommand_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CreatePerCardCommand_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE28E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreatePerCardCommand>b__0"; using Fn = Fn_u_u_CreatePerCardCommand_b_u_0; };
    ::System::Void u_u_CreatePerCardCommand_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_U_U_C_U_DISPLAYCLASS8_0_CREATEPERCARDCOMMAND_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_U_U_C_U_DISPLAYCLASS8_0_CREATEPERCARDCOMMAND_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinDiscardCardFlowView__u_u_c_u_DisplayClass8_0) == 0x20, "FateRinDiscardCardFlowView__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(FateRinDiscardCardFlowView__u_u_c_u_DisplayClass8_0, cardPileBtnVm) == 0x10, "FateRinDiscardCardFlowView__u_u_c_u_DisplayClass8_0.cardPileBtnVm offset mismatch");
static_assert(offsetof(FateRinDiscardCardFlowView__u_u_c_u_DisplayClass8_0, u_u_4_u_this) == 0x18, "FateRinDiscardCardFlowView__u_u_c_u_DisplayClass8_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
