#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE27D490)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_U_U_C_U_DISPLAYCLASS9_0_PLAYPROJECTIONREPLICATEFLOW_B_0_OFFSET UNITYSDK_OFFSET(0xE27FC80)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85370u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onComplete = 0x10u;
    static constexpr ::std::size_t kField_temporaryCardRoots = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE27D490u;
    static constexpr ::std::uintptr_t kRva_m_PlayProjectionReplicateFlow_b_u_0 = 0xE27FC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 85370u;
#pragma pack(push, 1)
class FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::System::Action* onComplete; // 0x10
    ::Il2CppObject* temporaryCardRoots; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE27D490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayProjectionReplicateFlow_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_PlayProjectionReplicateFlow_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE27FC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayProjectionReplicateFlow>b__0"; using Fn = Fn_m_PlayProjectionReplicateFlow_b_u_0; };
    ::System::Void m_PlayProjectionReplicateFlow_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_U_U_C_U_DISPLAYCLASS9_0_PLAYPROJECTIONREPLICATEFLOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINADDCARDTOPILEFLOWVIEW_U_U_C_U_DISPLAYCLASS9_0_PLAYPROJECTIONREPLICATEFLOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass9_0) == 0x20, "FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass9_0, onComplete) == 0x10, "FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass9_0.onComplete offset mismatch");
static_assert(offsetof(FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass9_0, temporaryCardRoots) == 0x18, "FateRinAddCardToPileFlowView__u_u_c_u_DisplayClass9_0.temporaryCardRoots offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
