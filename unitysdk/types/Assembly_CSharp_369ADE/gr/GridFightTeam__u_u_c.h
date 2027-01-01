#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE64CD60)
#define RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE64CDA0)
#define RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GET_ALLMEMBERS_B_28_0_OFFSET UNITYSDK_OFFSET(0xE64CDB0)
#define RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GET_ALLMEMBERS_B_28_1_OFFSET UNITYSDK_OFFSET(0xE64CDD0)
#define RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GETMEMBERSBYTRAITID_B_33_0_OFFSET UNITYSDK_OFFSET(0xE64CDE0)
#define RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GETFRONTROLES_B_63_0_OFFSET UNITYSDK_OFFSET(0xE64CE00)
#define RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GETBACKROLES_B_64_0_OFFSET UNITYSDK_OFFSET(0xE64CE60)
#define RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GETONBOARDROLES_B_65_0_OFFSET UNITYSDK_OFFSET(0xE64CEC0)
#define RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GETBENCHROLES_B_66_0_OFFSET UNITYSDK_OFFSET(0xE64CF20)
#define RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GETOVERCROWDROLES_B_67_0_OFFSET UNITYSDK_OFFSET(0xE64CF80)
#define RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GETONBOARDNPCS_B_70_0_OFFSET UNITYSDK_OFFSET(0xE64CFE0)
#define RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GET_BENCHMEMBERCOUNT_B_83_0_OFFSET UNITYSDK_OFFSET(0xE64D040)
#define RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GET_OVERCROWDMEMBERCOUNT_B_85_0_OFFSET UNITYSDK_OFFSET(0xE64D0A0)
#define RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GET_ALLMEMBERCOUNT_B_87_0_OFFSET UNITYSDK_OFFSET(0xE64D100)
#define RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GET_FRONTROLECOUNT_B_89_0_OFFSET UNITYSDK_OFFSET(0xE64D150)
#define RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GET_ISOVERCROWD_B_91_0_OFFSET UNITYSDK_OFFSET(0xE64D1B0)
#define RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GET_UNLOCKEXPERTROLES_B_99_0_OFFSET UNITYSDK_OFFSET(0xE64D220)

namespace RPG::Client {
namespace offsets {
struct GridFightTeam__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68055u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_33_0 = 0x1F150u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_65_0 = 0x1F158u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_83_0 = 0x1F160u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_89_0 = 0x1F168u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1F170u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_91_0 = 0x1F178u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_28_1 = 0x1F180u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_63_0 = 0x1F188u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_99_0 = 0x1F190u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_66_0 = 0x1F198u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_67_0 = 0x1F1A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_85_0 = 0x1F1A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_87_0 = 0x1F1B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_70_0 = 0x1F1B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_64_0 = 0x1F1C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_28_0 = 0x1F1C8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE64CD60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE64CDA0u;
    static constexpr ::std::uintptr_t kRva__get_AllMembers_b_u_28_0 = 0xE64CDB0u;
    static constexpr ::std::uintptr_t kRva__get_AllMembers_b_u_28_1 = 0xE64CDD0u;
    static constexpr ::std::uintptr_t kRva_m_GetMembersByTraitID_b_u_33_0 = 0xE64CDE0u;
    static constexpr ::std::uintptr_t kRva_m_GetFrontRoles_b_u_63_0 = 0xE64CE00u;
    static constexpr ::std::uintptr_t kRva_m_GetBackRoles_b_u_64_0 = 0xE64CE60u;
    static constexpr ::std::uintptr_t kRva_m_GetOnBoardRoles_b_u_65_0 = 0xE64CEC0u;
    static constexpr ::std::uintptr_t kRva_m_GetBenchRoles_b_u_66_0 = 0xE64CF20u;
    static constexpr ::std::uintptr_t kRva_m_GetOvercrowdRoles_b_u_67_0 = 0xE64CF80u;
    static constexpr ::std::uintptr_t kRva_m_GetOnBoardNPCs_b_u_70_0 = 0xE64CFE0u;
    static constexpr ::std::uintptr_t kRva__get_BenchMemberCount_b_u_83_0 = 0xE64D040u;
    static constexpr ::std::uintptr_t kRva__get_OvercrowdMemberCount_b_u_85_0 = 0xE64D0A0u;
    static constexpr ::std::uintptr_t kRva__get_AllMemberCount_b_u_87_0 = 0xE64D100u;
    static constexpr ::std::uintptr_t kRva__get_FrontRoleCount_b_u_89_0 = 0xE64D150u;
    static constexpr ::std::uintptr_t kRva__get_IsOvercrowd_b_u_91_0 = 0xE64D1B0u;
    static constexpr ::std::uintptr_t kRva__get_UnlockExpertRoles_b_u_99_0 = 0xE64D220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTeam__u_u_c_TypeDefinitionIndex = 68055u;
#pragma pack(push, 1)
class GridFightTeam__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_33_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTeam__u_u_c_TypeDefinitionIndex, 0x1F150u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_65_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTeam__u_u_c_TypeDefinitionIndex, 0x1F158u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_83_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTeam__u_u_c_TypeDefinitionIndex, 0x1F160u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_89_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTeam__u_u_c_TypeDefinitionIndex, 0x1F168u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightTeam__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightTeam__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTeam__u_u_c_TypeDefinitionIndex, 0x1F170u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_91_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTeam__u_u_c_TypeDefinitionIndex, 0x1F178u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_28_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTeam__u_u_c_TypeDefinitionIndex, 0x1F180u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_63_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTeam__u_u_c_TypeDefinitionIndex, 0x1F188u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_99_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTeam__u_u_c_TypeDefinitionIndex, 0x1F190u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_66_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTeam__u_u_c_TypeDefinitionIndex, 0x1F198u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_67_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTeam__u_u_c_TypeDefinitionIndex, 0x1F1A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_85_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTeam__u_u_c_TypeDefinitionIndex, 0x1F1A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_87_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTeam__u_u_c_TypeDefinitionIndex, 0x1F1B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_70_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTeam__u_u_c_TypeDefinitionIndex, 0x1F1B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_64_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTeam__u_u_c_TypeDefinitionIndex, 0x1F1C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_28_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTeam__u_u_c_TypeDefinitionIndex, 0x1F1C8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE64CD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE64CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_AllMembers_b_u_28_0 = ::RPG::Client::GridFightGridMember* (*)(void*, ::RPG::Client::GridFightGridData*, const ::MethodInfo*);
    struct Hook__get_AllMembers_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0xE64CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_AllMembers>b__28_0"; using Fn = Fn__get_AllMembers_b_u_28_0; };
    ::RPG::Client::GridFightGridMember* _get_AllMembers_b_u_28_0(::RPG::Client::GridFightGridData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GET_ALLMEMBERS_B_28_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGridMember* (*)(void*, ::RPG::Client::GridFightGridData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GET_ALLMEMBERS_B_28_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_AllMembers_b_u_28_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*);
    struct Hook__get_AllMembers_b_u_28_1 { static constexpr ::std::uintptr_t rva = 0xE64CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_AllMembers>b__28_1"; using Fn = Fn__get_AllMembers_b_u_28_1; };
    ::System::Boolean _get_AllMembers_b_u_28_1(::RPG::Client::GridFightGridMember* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GET_ALLMEMBERS_B_28_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GET_ALLMEMBERS_B_28_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMembersByTraitID_b_u_33_0 = ::RPG::Client::GridFightGridMember* (*)(void*, ::RPG::Client::GridFightGridData*, const ::MethodInfo*);
    struct Hook_m_GetMembersByTraitID_b_u_33_0 { static constexpr ::std::uintptr_t rva = 0xE64CDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMembersByTraitID>b__33_0"; using Fn = Fn_m_GetMembersByTraitID_b_u_33_0; };
    ::RPG::Client::GridFightGridMember* m_GetMembersByTraitID_b_u_33_0(::RPG::Client::GridFightGridData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GETMEMBERSBYTRAITID_B_33_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGridMember* (*)(void*, ::RPG::Client::GridFightGridData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GETMEMBERSBYTRAITID_B_33_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFrontRoles_b_u_63_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetFrontRoles_b_u_63_0 { static constexpr ::std::uintptr_t rva = 0xE64CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFrontRoles>b__63_0"; using Fn = Fn_m_GetFrontRoles_b_u_63_0; };
    ::System::Boolean m_GetFrontRoles_b_u_63_0(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GETFRONTROLES_B_63_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GETFRONTROLES_B_63_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetBackRoles_b_u_64_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetBackRoles_b_u_64_0 { static constexpr ::std::uintptr_t rva = 0xE64CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetBackRoles>b__64_0"; using Fn = Fn_m_GetBackRoles_b_u_64_0; };
    ::System::Boolean m_GetBackRoles_b_u_64_0(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GETBACKROLES_B_64_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GETBACKROLES_B_64_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetOnBoardRoles_b_u_65_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetOnBoardRoles_b_u_65_0 { static constexpr ::std::uintptr_t rva = 0xE64CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetOnBoardRoles>b__65_0"; using Fn = Fn_m_GetOnBoardRoles_b_u_65_0; };
    ::System::Boolean m_GetOnBoardRoles_b_u_65_0(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GETONBOARDROLES_B_65_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GETONBOARDROLES_B_65_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetBenchRoles_b_u_66_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetBenchRoles_b_u_66_0 { static constexpr ::std::uintptr_t rva = 0xE64CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetBenchRoles>b__66_0"; using Fn = Fn_m_GetBenchRoles_b_u_66_0; };
    ::System::Boolean m_GetBenchRoles_b_u_66_0(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GETBENCHROLES_B_66_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GETBENCHROLES_B_66_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetOvercrowdRoles_b_u_67_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetOvercrowdRoles_b_u_67_0 { static constexpr ::std::uintptr_t rva = 0xE64CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetOvercrowdRoles>b__67_0"; using Fn = Fn_m_GetOvercrowdRoles_b_u_67_0; };
    ::System::Boolean m_GetOvercrowdRoles_b_u_67_0(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GETOVERCROWDROLES_B_67_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GETOVERCROWDROLES_B_67_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetOnBoardNPCs_b_u_70_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightNPC*, const ::MethodInfo*);
    struct Hook_m_GetOnBoardNPCs_b_u_70_0 { static constexpr ::std::uintptr_t rva = 0xE64CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetOnBoardNPCs>b__70_0"; using Fn = Fn_m_GetOnBoardNPCs_b_u_70_0; };
    ::System::Boolean m_GetOnBoardNPCs_b_u_70_0(::RPG::Client::GridFightNPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GETONBOARDNPCS_B_70_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightNPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GETONBOARDNPCS_B_70_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_BenchMemberCount_b_u_83_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGridData*, const ::MethodInfo*);
    struct Hook__get_BenchMemberCount_b_u_83_0 { static constexpr ::std::uintptr_t rva = 0xE64D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_BenchMemberCount>b__83_0"; using Fn = Fn__get_BenchMemberCount_b_u_83_0; };
    ::System::Boolean _get_BenchMemberCount_b_u_83_0(::RPG::Client::GridFightGridData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GET_BENCHMEMBERCOUNT_B_83_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGridData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GET_BENCHMEMBERCOUNT_B_83_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_OvercrowdMemberCount_b_u_85_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGridData*, const ::MethodInfo*);
    struct Hook__get_OvercrowdMemberCount_b_u_85_0 { static constexpr ::std::uintptr_t rva = 0xE64D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_OvercrowdMemberCount>b__85_0"; using Fn = Fn__get_OvercrowdMemberCount_b_u_85_0; };
    ::System::Boolean _get_OvercrowdMemberCount_b_u_85_0(::RPG::Client::GridFightGridData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GET_OVERCROWDMEMBERCOUNT_B_85_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGridData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GET_OVERCROWDMEMBERCOUNT_B_85_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_AllMemberCount_b_u_87_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGridData*, const ::MethodInfo*);
    struct Hook__get_AllMemberCount_b_u_87_0 { static constexpr ::std::uintptr_t rva = 0xE64D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_AllMemberCount>b__87_0"; using Fn = Fn__get_AllMemberCount_b_u_87_0; };
    ::System::Boolean _get_AllMemberCount_b_u_87_0(::RPG::Client::GridFightGridData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GET_ALLMEMBERCOUNT_B_87_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGridData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GET_ALLMEMBERCOUNT_B_87_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_FrontRoleCount_b_u_89_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGridData*, const ::MethodInfo*);
    struct Hook__get_FrontRoleCount_b_u_89_0 { static constexpr ::std::uintptr_t rva = 0xE64D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_FrontRoleCount>b__89_0"; using Fn = Fn__get_FrontRoleCount_b_u_89_0; };
    ::System::Boolean _get_FrontRoleCount_b_u_89_0(::RPG::Client::GridFightGridData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GET_FRONTROLECOUNT_B_89_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGridData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GET_FRONTROLECOUNT_B_89_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_IsOvercrowd_b_u_91_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGridData*, const ::MethodInfo*);
    struct Hook__get_IsOvercrowd_b_u_91_0 { static constexpr ::std::uintptr_t rva = 0xE64D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsOvercrowd>b__91_0"; using Fn = Fn__get_IsOvercrowd_b_u_91_0; };
    ::System::Boolean _get_IsOvercrowd_b_u_91_0(::RPG::Client::GridFightGridData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GET_ISOVERCROWD_B_91_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGridData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GET_ISOVERCROWD_B_91_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_UnlockExpertRoles_b_u_99_0 = ::RPG::Client::GridFightRole* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__get_UnlockExpertRoles_b_u_99_0 { static constexpr ::std::uintptr_t rva = 0xE64D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_UnlockExpertRoles>b__99_0"; using Fn = Fn__get_UnlockExpertRoles_b_u_99_0; };
    ::RPG::Client::GridFightRole* _get_UnlockExpertRoles_b_u_99_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GET_UNLOCKEXPERTROLES_B_99_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_U_U_C_GET_UNLOCKEXPERTROLES_B_99_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTeam__u_u_c) == 0x10, "GridFightTeam__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
