#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE28F0E0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_U_U_C_U_DISPLAYCLASS15_0_CREATEADDDRAWINFLIGHTACTIONCOMMAND_B_0_OFFSET UNITYSDK_OFFSET(0xE28F390)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinDrawCardFlowView__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85394u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vm = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE28F0E0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateAddDrawInFlightActionCommand_b_u_0 = 0xE28F390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinDrawCardFlowView__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 85394u;
#pragma pack(push, 1)
class FateRinDrawCardFlowView__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardPileBtnViewModel* vm; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE28F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateAddDrawInFlightActionCommand_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CreateAddDrawInFlightActionCommand_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE28F390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateAddDrawInFlightActionCommand>b__0"; using Fn = Fn_u_u_CreateAddDrawInFlightActionCommand_b_u_0; };
    ::System::Void u_u_CreateAddDrawInFlightActionCommand_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_U_U_C_U_DISPLAYCLASS15_0_CREATEADDDRAWINFLIGHTACTIONCOMMAND_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDRAWCARDFLOWVIEW_U_U_C_U_DISPLAYCLASS15_0_CREATEADDDRAWINFLIGHTACTIONCOMMAND_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinDrawCardFlowView__u_u_c_u_DisplayClass15_0) == 0x18, "FateRinDrawCardFlowView__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(FateRinDrawCardFlowView__u_u_c_u_DisplayClass15_0, vm) == 0x10, "FateRinDrawCardFlowView__u_u_c_u_DisplayClass15_0.vm offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
