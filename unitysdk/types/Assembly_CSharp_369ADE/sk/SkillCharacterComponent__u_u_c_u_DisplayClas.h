#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_U_U_C_U_DISPLAYCLASS67_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFC24DC0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_U_U_C_U_DISPLAYCLASS67_0_ADDSKILLFROMCOMMONSKILLPOOL_B_1_OFFSET UNITYSDK_OFFSET(0xFC2FE10)

namespace RPG::GameCore {
namespace offsets {
struct SkillCharacterComponent__u_u_c_u_DisplayClass67_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57166u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_commonSkill = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC24DC0u;
    static constexpr ::std::uintptr_t kRva_m_AddSkillFromCommonSkillPool_b_u_1 = 0xFC2FE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillCharacterComponent__u_u_c_u_DisplayClass67_0_TypeDefinitionIndex = 57166u;
#pragma pack(push, 1)
class SkillCharacterComponent__u_u_c_u_DisplayClass67_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::CommonSkill* commonSkill; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC24DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_U_U_C_U_DISPLAYCLASS67_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_U_U_C_U_DISPLAYCLASS67_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddSkillFromCommonSkillPool_b_u_1 = ::System::Boolean (*)(void*, ::RPG::GameCore::ICharacterSkillRowData*, const ::MethodInfo*);
    struct Hook_m_AddSkillFromCommonSkillPool_b_u_1 { static constexpr ::std::uintptr_t rva = 0xFC2FE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddSkillFromCommonSkillPool>b__1"; using Fn = Fn_m_AddSkillFromCommonSkillPool_b_u_1; };
    ::System::Boolean m_AddSkillFromCommonSkillPool_b_u_1(::RPG::GameCore::ICharacterSkillRowData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_U_U_C_U_DISPLAYCLASS67_0_ADDSKILLFROMCOMMONSKILLPOOL_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ICharacterSkillRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_U_U_C_U_DISPLAYCLASS67_0_ADDSKILLFROMCOMMONSKILLPOOL_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillCharacterComponent__u_u_c_u_DisplayClass67_0) == 0x18, "SkillCharacterComponent__u_u_c_u_DisplayClass67_0 size mismatch");
static_assert(offsetof(SkillCharacterComponent__u_u_c_u_DisplayClass67_0, commonSkill) == 0x10, "SkillCharacterComponent__u_u_c_u_DisplayClass67_0.commonSkill offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
