#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDA4DC70)
#define RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDA4DCB0)
#define RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_U_U_C_SORTSKILLS_B_2_0_OFFSET UNITYSDK_OFFSET(0xDA4DCC0)
#define RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_U_U_C_SORTSKILLS_B_2_1_OFFSET UNITYSDK_OFFSET(0xDA4DCF0)
#define RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_U_U_C_SORTSKILLS_B_2_2_OFFSET UNITYSDK_OFFSET(0xDA4DD60)

namespace RPG::Client {
namespace offsets {
struct BattleMonsterTeamDetailSkillData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75279u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x69B00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_1 = 0x69B08u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_2 = 0x69B10u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x69B18u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDA4DC70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA4DCB0u;
    static constexpr ::std::uintptr_t kRva_u_u_SortSkills_b_u_2_0 = 0xDA4DCC0u;
    static constexpr ::std::uintptr_t kRva_u_u_SortSkills_b_u_2_1 = 0xDA4DCF0u;
    static constexpr ::std::uintptr_t kRva_u_u_SortSkills_b_u_2_2 = 0xDA4DD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleMonsterTeamDetailSkillData__u_u_c_TypeDefinitionIndex = 75279u;
#pragma pack(push, 1)
class BattleMonsterTeamDetailSkillData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::BattleMonsterTeamDetailSkillData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::BattleMonsterTeamDetailSkillData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BattleMonsterTeamDetailSkillData__u_u_c_TypeDefinitionIndex, 0x69B00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BattleMonsterTeamDetailSkillData__u_u_c_TypeDefinitionIndex, 0x69B08u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BattleMonsterTeamDetailSkillData__u_u_c_TypeDefinitionIndex, 0x69B10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BattleMonsterTeamDetailSkillData__u_u_c_TypeDefinitionIndex, 0x69B18u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDA4DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA4DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SortSkills_b_u_2_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::MonsterSkillRowData*, const ::MethodInfo*);
    struct Hook_u_u_SortSkills_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xDA4DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SortSkills>b__2_0"; using Fn = Fn_u_u_SortSkills_b_u_2_0; };
    ::System::Boolean u_u_SortSkills_b_u_2_0(::RPG::GameCore::MonsterSkillRowData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_U_U_C_SORTSKILLS_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MonsterSkillRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_U_U_C_SORTSKILLS_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SortSkills_b_u_2_1 = ::System::UInt32 (*)(void*, ::RPG::GameCore::MonsterSkillRowData*, const ::MethodInfo*);
    struct Hook_u_u_SortSkills_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0xDA4DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SortSkills>b__2_1"; using Fn = Fn_u_u_SortSkills_b_u_2_1; };
    ::System::UInt32 u_u_SortSkills_b_u_2_1(::RPG::GameCore::MonsterSkillRowData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_U_U_C_SORTSKILLS_B_2_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::MonsterSkillRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_U_U_C_SORTSKILLS_B_2_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SortSkills_b_u_2_2 = ::System::UInt32 (*)(void*, ::RPG::GameCore::MonsterSkillRowData*, const ::MethodInfo*);
    struct Hook_u_u_SortSkills_b_u_2_2 { static constexpr ::std::uintptr_t rva = 0xDA4DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SortSkills>b__2_2"; using Fn = Fn_u_u_SortSkills_b_u_2_2; };
    ::System::UInt32 u_u_SortSkills_b_u_2_2(::RPG::GameCore::MonsterSkillRowData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_U_U_C_SORTSKILLS_B_2_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::MonsterSkillRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_U_U_C_SORTSKILLS_B_2_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleMonsterTeamDetailSkillData__u_u_c) == 0x10, "BattleMonsterTeamDetailSkillData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
