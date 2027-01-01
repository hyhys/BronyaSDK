#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightSkillType.h"

#define RPG_CLIENT_GRIDFIGHTROLESKILL_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE6033C0)
#define RPG_CLIENT_GRIDFIGHTROLESKILL_U_U_C_U_DISPLAYCLASS21_0_GET_SKILLREMARK_B_1_OFFSET UNITYSDK_OFFSET(0xE6037F0)

namespace RPG::Client {
namespace offsets {
struct GridFightRoleSkill__u_u_c_u_DisplayClass21_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68024u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skillIDs = 0x10u;
    static constexpr ::std::size_t kField_needType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6033C0u;
    static constexpr ::std::uintptr_t kRva__get_SkillRemark_b_u_1 = 0xE6037F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleSkill__u_u_c_u_DisplayClass21_0_TypeDefinitionIndex = 68024u;
#pragma pack(push, 1)
class GridFightRoleSkill__u_u_c_u_DisplayClass21_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* skillIDs; // 0x10
    ::RPG::GameCore::GridFightSkillType needType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6033C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILL_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILL_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_SkillRemark_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRoleSkillRemark*, const ::MethodInfo*);
    struct Hook__get_SkillRemark_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE6037F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_SkillRemark>b__1"; using Fn = Fn__get_SkillRemark_b_u_1; };
    ::System::Boolean _get_SkillRemark_b_u_1(::RPG::Client::GridFightRoleSkillRemark* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILL_U_U_C_U_DISPLAYCLASS21_0_GET_SKILLREMARK_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRoleSkillRemark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILL_U_U_C_U_DISPLAYCLASS21_0_GET_SKILLREMARK_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleSkill__u_u_c_u_DisplayClass21_0) == 0x20, "GridFightRoleSkill__u_u_c_u_DisplayClass21_0 size mismatch");
static_assert(offsetof(GridFightRoleSkill__u_u_c_u_DisplayClass21_0, skillIDs) == 0x10, "GridFightRoleSkill__u_u_c_u_DisplayClass21_0.skillIDs offset mismatch");
static_assert(offsetof(GridFightRoleSkill__u_u_c_u_DisplayClass21_0, needType) == 0x18, "GridFightRoleSkill__u_u_c_u_DisplayClass21_0.needType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
