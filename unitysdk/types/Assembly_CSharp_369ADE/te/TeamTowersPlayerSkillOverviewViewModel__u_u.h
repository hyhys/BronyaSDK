#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF6A25D0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF6A2610)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_U_U_C_INITPLAYERSKILLS_B_4_0_OFFSET UNITYSDK_OFFSET(0xF6A2620)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_U_U_C_INITPLAYERSKILLS_B_4_1_OFFSET UNITYSDK_OFFSET(0xF6A2630)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_U_U_C_GET_PLAYERSKILLGROUPS_B_7_0_OFFSET UNITYSDK_OFFSET(0xF6A2650)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersPlayerSkillOverviewViewModel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83766u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x286A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x286A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_1 = 0x286B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x286B8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF6A25D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6A2610u;
    static constexpr ::std::uintptr_t kRva_u_u_InitPlayerSkills_b_u_4_0 = 0xF6A2620u;
    static constexpr ::std::uintptr_t kRva_u_u_InitPlayerSkills_b_u_4_1 = 0xF6A2630u;
    static constexpr ::std::uintptr_t kRva__get_PlayerSkillGroups_b_u_7_0 = 0xF6A2650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersPlayerSkillOverviewViewModel__u_u_c_TypeDefinitionIndex = 83766u;
#pragma pack(push, 1)
class TeamTowersPlayerSkillOverviewViewModel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TeamTowersPlayerSkillOverviewViewModel__u_u_c_TypeDefinitionIndex, 0x286A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TeamTowersPlayerSkillOverviewViewModel__u_u_c_TypeDefinitionIndex, 0x286A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TeamTowersPlayerSkillOverviewViewModel__u_u_c_TypeDefinitionIndex, 0x286B0u));
    }
    [[nodiscard]] static ::RPG::Client::TeamTowers::TeamTowersPlayerSkillOverviewViewModel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::TeamTowers::TeamTowersPlayerSkillOverviewViewModel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(TeamTowersPlayerSkillOverviewViewModel__u_u_c_TypeDefinitionIndex, 0x286B8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF6A25D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6A2610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitPlayerSkills_b_u_4_0 = ::System::Boolean (*)(void*, ::RPG::Client::TeamTowers::TeamTowersPlayerSkillGroupViewModel*, const ::MethodInfo*);
    struct Hook_u_u_InitPlayerSkills_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xF6A2620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitPlayerSkills>b__4_0"; using Fn = Fn_u_u_InitPlayerSkills_b_u_4_0; };
    ::System::Boolean u_u_InitPlayerSkills_b_u_4_0(::RPG::Client::TeamTowers::TeamTowersPlayerSkillGroupViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_U_U_C_INITPLAYERSKILLS_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TeamTowers::TeamTowersPlayerSkillGroupViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_U_U_C_INITPLAYERSKILLS_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_InitPlayerSkills_b_u_4_1 = ::Il2CppObject* (*)(void*, ::RPG::Client::TeamTowers::TeamTowersPlayerSkillGroupViewModel*, const ::MethodInfo*);
    struct Hook_u_u_InitPlayerSkills_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xF6A2630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitPlayerSkills>b__4_1"; using Fn = Fn_u_u_InitPlayerSkills_b_u_4_1; };
    ::Il2CppObject* u_u_InitPlayerSkills_b_u_4_1(::RPG::Client::TeamTowers::TeamTowersPlayerSkillGroupViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_U_U_C_INITPLAYERSKILLS_B_4_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::TeamTowers::TeamTowersPlayerSkillGroupViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_U_U_C_INITPLAYERSKILLS_B_4_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_PlayerSkillGroups_b_u_7_0 = ::System::Boolean (*)(void*, ::RPG::Client::TeamTowers::TeamTowersPlayerSkillGroupViewModel*, const ::MethodInfo*);
    struct Hook__get_PlayerSkillGroups_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xF6A2650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_PlayerSkillGroups>b__7_0"; using Fn = Fn__get_PlayerSkillGroups_b_u_7_0; };
    ::System::Boolean _get_PlayerSkillGroups_b_u_7_0(::RPG::Client::TeamTowers::TeamTowersPlayerSkillGroupViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_U_U_C_GET_PLAYERSKILLGROUPS_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TeamTowers::TeamTowersPlayerSkillGroupViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_U_U_C_GET_PLAYERSKILLGROUPS_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersPlayerSkillOverviewViewModel__u_u_c) == 0x10, "TeamTowersPlayerSkillOverviewViewModel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
