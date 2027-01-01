#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FightFestCoachType.h"

#define RPG_CLIENT_FIGHTFESTMODULE_U_U_C_U_DISPLAYCLASS148_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE308020)
#define RPG_CLIENT_FIGHTFESTMODULE_U_U_C_U_DISPLAYCLASS148_0_GETCOACHSKILLS_B_0_OFFSET UNITYSDK_OFFSET(0xE30AD60)

namespace RPG::Client {
namespace offsets {
struct FightFestModule__u_u_c_u_DisplayClass148_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66822u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_coachSkillType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE308020u;
    static constexpr ::std::uintptr_t kRva_m_GetCoachSkills_b_u_0 = 0xE30AD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestModule__u_u_c_u_DisplayClass148_0_TypeDefinitionIndex = 66822u;
#pragma pack(push, 1)
class FightFestModule__u_u_c_u_DisplayClass148_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::FightFestCoachType coachSkillType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE308020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_U_U_C_U_DISPLAYCLASS148_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_U_U_C_U_DISPLAYCLASS148_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCoachSkills_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::FightFestCoachSkill*, const ::MethodInfo*);
    struct Hook_m_GetCoachSkills_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE30AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCoachSkills>b__0"; using Fn = Fn_m_GetCoachSkills_b_u_0; };
    ::System::Boolean m_GetCoachSkills_b_u_0(::RPG::Client::FightFestCoachSkill* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_U_U_C_U_DISPLAYCLASS148_0_GETCOACHSKILLS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FightFestCoachSkill*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_U_U_C_U_DISPLAYCLASS148_0_GETCOACHSKILLS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestModule__u_u_c_u_DisplayClass148_0) == 0x18, "FightFestModule__u_u_c_u_DisplayClass148_0 size mismatch");
static_assert(offsetof(FightFestModule__u_u_c_u_DisplayClass148_0, coachSkillType) == 0x10, "FightFestModule__u_u_c_u_DisplayClass148_0.coachSkillType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
