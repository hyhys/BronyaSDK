#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINFIREOUTCARDFLOWVIEW_U_U_C_U_DISPLAYCLASS4_1_CTOR_OFFSET UNITYSDK_OFFSET(0xE2D6F20)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINFIREOUTCARDFLOWVIEW_U_U_C_U_DISPLAYCLASS4_1_PLAYFIREOUTFLOW_B_1_OFFSET UNITYSDK_OFFSET(0xE2D6F70)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinFireOutCardFlowView__u_u_c_u_DisplayClass4_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85402u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_posCtrl = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2D6F20u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayFireOutFlow_b_u_1 = 0xE2D6F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinFireOutCardFlowView__u_u_c_u_DisplayClass4_1_TypeDefinitionIndex = 85402u;
#pragma pack(push, 1)
class FateRinFireOutCardFlowView__u_u_c_u_DisplayClass4_1 : public ::Il2CppObject {
public:
    ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* posCtrl; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2D6F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINFIREOUTCARDFLOWVIEW_U_U_C_U_DISPLAYCLASS4_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINFIREOUTCARDFLOWVIEW_U_U_C_U_DISPLAYCLASS4_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayFireOutFlow_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PlayFireOutFlow_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE2D6F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayFireOutFlow>b__1"; using Fn = Fn_u_u_PlayFireOutFlow_b_u_1; };
    ::System::Void u_u_PlayFireOutFlow_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINFIREOUTCARDFLOWVIEW_U_U_C_U_DISPLAYCLASS4_1_PLAYFIREOUTFLOW_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINFIREOUTCARDFLOWVIEW_U_U_C_U_DISPLAYCLASS4_1_PLAYFIREOUTFLOW_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinFireOutCardFlowView__u_u_c_u_DisplayClass4_1) == 0x18, "FateRinFireOutCardFlowView__u_u_c_u_DisplayClass4_1 size mismatch");
static_assert(offsetof(FateRinFireOutCardFlowView__u_u_c_u_DisplayClass4_1, posCtrl) == 0x10, "FateRinFireOutCardFlowView__u_u_c_u_DisplayClass4_1.posCtrl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
