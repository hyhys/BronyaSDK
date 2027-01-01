#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_U_DISPLAYCLASS59_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDA2AEA0)
#define RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_U_DISPLAYCLASS59_0_PRECESSRESTARTWITHEDITTEAM_B_0_OFFSET UNITYSDK_OFFSET(0xDA40220)

namespace RPG::Client {
namespace offsets {
struct BattleGamePhase__u_u_c_u_DisplayClass59_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63504u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA2AEA0u;
    static constexpr ::std::uintptr_t kRva_m_PrecessRestartWithEditTeam_b_u_0 = 0xDA40220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleGamePhase__u_u_c_u_DisplayClass59_0_TypeDefinitionIndex = 63504u;
#pragma pack(push, 1)
class BattleGamePhase__u_u_c_u_DisplayClass59_0 : public ::Il2CppObject {
public:
    ::System::Action* callback; // 0x10
    ::RPG::Client::BattleGamePhase* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA2AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_U_DISPLAYCLASS59_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_U_DISPLAYCLASS59_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrecessRestartWithEditTeam_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrecessRestartWithEditTeam_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDA40220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PrecessRestartWithEditTeam>b__0"; using Fn = Fn_m_PrecessRestartWithEditTeam_b_u_0; };
    ::System::Void m_PrecessRestartWithEditTeam_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_U_DISPLAYCLASS59_0_PRECESSRESTARTWITHEDITTEAM_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_U_DISPLAYCLASS59_0_PRECESSRESTARTWITHEDITTEAM_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleGamePhase__u_u_c_u_DisplayClass59_0) == 0x20, "BattleGamePhase__u_u_c_u_DisplayClass59_0 size mismatch");
static_assert(offsetof(BattleGamePhase__u_u_c_u_DisplayClass59_0, callback) == 0x10, "BattleGamePhase__u_u_c_u_DisplayClass59_0.callback offset mismatch");
static_assert(offsetof(BattleGamePhase__u_u_c_u_DisplayClass59_0, u_u_4_u_this) == 0x18, "BattleGamePhase__u_u_c_u_DisplayClass59_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
