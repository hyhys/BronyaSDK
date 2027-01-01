#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_U_DISPLAYCLASS141_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDA3A6E0)
#define RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_U_DISPLAYCLASS141_0_ONLEVELTURNULTRASKILLPREPAREEVENT_G_ONFRAMECAPTUREDONE_0_OFFSET UNITYSDK_OFFSET(0xDA3A6F0)
#define RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_U_DISPLAYCLASS141_0_ONLEVELTURNULTRASKILLPREPAREEVENT_B_1_OFFSET UNITYSDK_OFFSET(0xDA40160)

namespace RPG::Client {
namespace offsets {
struct BattleGamePhase__u_u_c_u_DisplayClass141_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63502u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pRealEvent = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_bHasPrepareAbility = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA3A6E0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnLevelTurnUltraSkillPrepareEvent_g_u_OnFrameCaptureDone_0 = 0xDA3A6F0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnLevelTurnUltraSkillPrepareEvent_b_u_1 = 0xDA40160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleGamePhase__u_u_c_u_DisplayClass141_0_TypeDefinitionIndex = 63502u;
#pragma pack(push, 1)
class BattleGamePhase__u_u_c_u_DisplayClass141_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::LevelTurnUltraSkillPrepare* pRealEvent; // 0x10
    ::RPG::Client::BattleGamePhase* u_u_4_u_this; // 0x18
    ::System::Boolean bHasPrepareAbility; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA3A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_U_DISPLAYCLASS141_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_U_DISPLAYCLASS141_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnLevelTurnUltraSkillPrepareEvent_g_u_OnFrameCaptureDone_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnLevelTurnUltraSkillPrepareEvent_g_u_OnFrameCaptureDone_0 { static constexpr ::std::uintptr_t rva = 0xDA3A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnLevelTurnUltraSkillPrepareEvent>g___OnFrameCaptureDone|0"; using Fn = Fn_u_u_OnLevelTurnUltraSkillPrepareEvent_g_u_OnFrameCaptureDone_0; };
    ::System::Void u_u_OnLevelTurnUltraSkillPrepareEvent_g_u_OnFrameCaptureDone_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_U_DISPLAYCLASS141_0_ONLEVELTURNULTRASKILLPREPAREEVENT_G_ONFRAMECAPTUREDONE_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_U_DISPLAYCLASS141_0_ONLEVELTURNULTRASKILLPREPAREEVENT_G_ONFRAMECAPTUREDONE_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnLevelTurnUltraSkillPrepareEvent_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnLevelTurnUltraSkillPrepareEvent_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDA40160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnLevelTurnUltraSkillPrepareEvent>b__1"; using Fn = Fn_u_u_OnLevelTurnUltraSkillPrepareEvent_b_u_1; };
    ::System::Void u_u_OnLevelTurnUltraSkillPrepareEvent_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_U_DISPLAYCLASS141_0_ONLEVELTURNULTRASKILLPREPAREEVENT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_U_DISPLAYCLASS141_0_ONLEVELTURNULTRASKILLPREPAREEVENT_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleGamePhase__u_u_c_u_DisplayClass141_0) == 0x28, "BattleGamePhase__u_u_c_u_DisplayClass141_0 size mismatch");
static_assert(offsetof(BattleGamePhase__u_u_c_u_DisplayClass141_0, pRealEvent) == 0x10, "BattleGamePhase__u_u_c_u_DisplayClass141_0.pRealEvent offset mismatch");
static_assert(offsetof(BattleGamePhase__u_u_c_u_DisplayClass141_0, u_u_4_u_this) == 0x18, "BattleGamePhase__u_u_c_u_DisplayClass141_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BattleGamePhase__u_u_c_u_DisplayClass141_0, bHasPrepareAbility) == 0x20, "BattleGamePhase__u_u_c_u_DisplayClass141_0.bHasPrepareAbility offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
