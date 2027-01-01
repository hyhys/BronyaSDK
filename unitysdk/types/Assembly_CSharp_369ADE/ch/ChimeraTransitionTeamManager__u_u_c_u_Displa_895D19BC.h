#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF0D4BB0)
#define RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_U_U_C_U_DISPLAYCLASS4_0_TRANSITIONTO_B_0_OFFSET UNITYSDK_OFFSET(0xF0D5820)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraTransitionTeamManager__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83076u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_transitionFinishCallback = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_fromIndex = 0x20u;
    static constexpr ::std::size_t kField_toIndex = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0D4BB0u;
    static constexpr ::std::uintptr_t kRva_m_TransitionTo_b_u_0 = 0xF0D5820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraTransitionTeamManager__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 83076u;
#pragma pack(push, 1)
class ChimeraTransitionTeamManager__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::System::Action* transitionFinishCallback; // 0x10
    ::RPG::Client::Prop::ChimeraTransitionTeamManager* u_u_4_u_this; // 0x18
    ::System::Int32 fromIndex; // 0x20
    ::System::Int32 toIndex; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0D4BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TransitionTo_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TransitionTo_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF0D5820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TransitionTo>b__0"; using Fn = Fn_m_TransitionTo_b_u_0; };
    ::System::Void m_TransitionTo_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_U_U_C_U_DISPLAYCLASS4_0_TRANSITIONTO_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_U_U_C_U_DISPLAYCLASS4_0_TRANSITIONTO_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraTransitionTeamManager__u_u_c_u_DisplayClass4_0) == 0x28, "ChimeraTransitionTeamManager__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(ChimeraTransitionTeamManager__u_u_c_u_DisplayClass4_0, transitionFinishCallback) == 0x10, "ChimeraTransitionTeamManager__u_u_c_u_DisplayClass4_0.transitionFinishCallback offset mismatch");
static_assert(offsetof(ChimeraTransitionTeamManager__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x18, "ChimeraTransitionTeamManager__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ChimeraTransitionTeamManager__u_u_c_u_DisplayClass4_0, fromIndex) == 0x20, "ChimeraTransitionTeamManager__u_u_c_u_DisplayClass4_0.fromIndex offset mismatch");
static_assert(offsetof(ChimeraTransitionTeamManager__u_u_c_u_DisplayClass4_0, toIndex) == 0x24, "ChimeraTransitionTeamManager__u_u_c_u_DisplayClass4_0.toIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
