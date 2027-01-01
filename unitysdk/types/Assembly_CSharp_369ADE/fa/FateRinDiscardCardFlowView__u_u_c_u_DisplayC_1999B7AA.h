#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE28D2C0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_U_U_C_U_DISPLAYCLASS7_0_PLAYDISCARDFLOW_B_0_OFFSET UNITYSDK_OFFSET(0xE28E2D0)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinDiscardCardFlowView__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85388u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_audioService = 0x10u;
    static constexpr ::std::size_t kField_posCtrls = 0x18u;
    static constexpr ::std::size_t kField_pending = 0x20u;
    static constexpr ::std::size_t kField_count = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE28D2C0u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayDiscardFlow_b_u_0 = 0xE28E2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinDiscardCardFlowView__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 85388u;
#pragma pack(push, 1)
class FateRinDiscardCardFlowView__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::MDBOGJINCFP* audioService; // 0x10
    ::Il2CppObject* posCtrls; // 0x18
    ::RPG::Client::Promises::IPendingPromise* pending; // 0x20
    ::System::Int32 count; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE28D2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayDiscardFlow_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_PlayDiscardFlow_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE28E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayDiscardFlow>b__0"; using Fn = Fn_u_u_PlayDiscardFlow_b_u_0; };
    ::System::Void u_u_PlayDiscardFlow_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_U_U_C_U_DISPLAYCLASS7_0_PLAYDISCARDFLOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINDISCARDCARDFLOWVIEW_U_U_C_U_DISPLAYCLASS7_0_PLAYDISCARDFLOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinDiscardCardFlowView__u_u_c_u_DisplayClass7_0) == 0x30, "FateRinDiscardCardFlowView__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(FateRinDiscardCardFlowView__u_u_c_u_DisplayClass7_0, audioService) == 0x10, "FateRinDiscardCardFlowView__u_u_c_u_DisplayClass7_0.audioService offset mismatch");
static_assert(offsetof(FateRinDiscardCardFlowView__u_u_c_u_DisplayClass7_0, posCtrls) == 0x18, "FateRinDiscardCardFlowView__u_u_c_u_DisplayClass7_0.posCtrls offset mismatch");
static_assert(offsetof(FateRinDiscardCardFlowView__u_u_c_u_DisplayClass7_0, pending) == 0x20, "FateRinDiscardCardFlowView__u_u_c_u_DisplayClass7_0.pending offset mismatch");
static_assert(offsetof(FateRinDiscardCardFlowView__u_u_c_u_DisplayClass7_0, count) == 0x28, "FateRinDiscardCardFlowView__u_u_c_u_DisplayClass7_0.count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
