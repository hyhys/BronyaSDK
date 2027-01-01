#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF0D4D70)
#define RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_U_U_C_U_DISPLAYCLASS5_0_RUN_B_0_OFFSET UNITYSDK_OFFSET(0xF0D5C20)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraTransitionTeamManager__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83077u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_finishCallback = 0x10u;
    static constexpr ::std::size_t kField_id = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0D4D70u;
    static constexpr ::std::uintptr_t kRva_m_Run_b_u_0 = 0xF0D5C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraTransitionTeamManager__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 83077u;
#pragma pack(push, 1)
class ChimeraTransitionTeamManager__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::System::Action* finishCallback; // 0x10
    ::System::UInt32 id; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0D4D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Run_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Run_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF0D5C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Run>b__0"; using Fn = Fn_m_Run_b_u_0; };
    ::System::Void m_Run_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_U_U_C_U_DISPLAYCLASS5_0_RUN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERATRANSITIONTEAMMANAGER_U_U_C_U_DISPLAYCLASS5_0_RUN_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraTransitionTeamManager__u_u_c_u_DisplayClass5_0) == 0x20, "ChimeraTransitionTeamManager__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(ChimeraTransitionTeamManager__u_u_c_u_DisplayClass5_0, finishCallback) == 0x10, "ChimeraTransitionTeamManager__u_u_c_u_DisplayClass5_0.finishCallback offset mismatch");
static_assert(offsetof(ChimeraTransitionTeamManager__u_u_c_u_DisplayClass5_0, id) == 0x18, "ChimeraTransitionTeamManager__u_u_c_u_DisplayClass5_0.id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
