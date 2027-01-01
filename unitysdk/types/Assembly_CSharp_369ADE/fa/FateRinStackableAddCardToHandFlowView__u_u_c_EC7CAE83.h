#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE2D9600)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_U_U_C_U_DISPLAYCLASS4_0_CREATECLEARSKIPLAYOUTCOMMAND_B_0_OFFSET UNITYSDK_OFFSET(0xE2D9FF0)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85410u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_posCtrl = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2D9600u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateClearSkipLayoutCommand_b_u_0 = 0xE2D9FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 85410u;
#pragma pack(push, 1)
class FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* posCtrl; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2D9600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateClearSkipLayoutCommand_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CreateClearSkipLayoutCommand_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE2D9FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateClearSkipLayoutCommand>b__0"; using Fn = Fn_u_u_CreateClearSkipLayoutCommand_b_u_0; };
    ::System::Void u_u_CreateClearSkipLayoutCommand_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_U_U_C_U_DISPLAYCLASS4_0_CREATECLEARSKIPLAYOUTCOMMAND_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_U_U_C_U_DISPLAYCLASS4_0_CREATECLEARSKIPLAYOUTCOMMAND_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass4_0) == 0x18, "FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass4_0, posCtrl) == 0x10, "FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass4_0.posCtrl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
