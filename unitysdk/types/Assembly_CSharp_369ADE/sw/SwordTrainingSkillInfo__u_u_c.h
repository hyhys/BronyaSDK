#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sw/SwordTrainingSameRankSkill.h"

#define RPG_CLIENT_SWORDTRAININGSKILLINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF61EAC0)
#define RPG_CLIENT_SWORDTRAININGSKILLINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF61EB00)
#define RPG_CLIENT_SWORDTRAININGSKILLINFO_U_U_C_GETUNLOCKSKILLTYPEDATA_B_5_0_OFFSET UNITYSDK_OFFSET(0xF61EB10)
#define RPG_CLIENT_SWORDTRAININGSKILLINFO_U_U_C_FETCHSAMERANKSKILLLIST_B_15_0_OFFSET UNITYSDK_OFFSET(0xF61EB30)

namespace RPG::Client {
namespace offsets {
struct SwordTrainingSkillInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64563u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_0 = 0x1DB50u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1DB58u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x1DB60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF61EAC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF61EB00u;
    static constexpr ::std::uintptr_t kRva_m_GetUnlockSkillTypeData_b_u_5_0 = 0xF61EB10u;
    static constexpr ::std::uintptr_t kRva_m_FetchSameRankSkillList_b_u_15_0 = 0xF61EB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingSkillInfo__u_u_c_TypeDefinitionIndex = 64563u;
#pragma pack(push, 1)
class SwordTrainingSkillInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SwordTrainingSkillInfo__u_u_c_TypeDefinitionIndex, 0x1DB50u));
    }
    [[nodiscard]] static ::RPG::Client::SwordTrainingSkillInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::SwordTrainingSkillInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(SwordTrainingSkillInfo__u_u_c_TypeDefinitionIndex, 0x1DB58u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SwordTrainingSkillInfo__u_u_c_TypeDefinitionIndex, 0x1DB60u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF61EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF61EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUnlockSkillTypeData_b_u_5_0 = ::System::Boolean (*)(void*, ::RPG::Client::SwordTrainingSkillTypeData*, const ::MethodInfo*);
    struct Hook_m_GetUnlockSkillTypeData_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xF61EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetUnlockSkillTypeData>b__5_0"; using Fn = Fn_m_GetUnlockSkillTypeData_b_u_5_0; };
    ::System::Boolean m_GetUnlockSkillTypeData_b_u_5_0(::RPG::Client::SwordTrainingSkillTypeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLINFO_U_U_C_GETUNLOCKSKILLTYPEDATA_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::SwordTrainingSkillTypeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLINFO_U_U_C_GETUNLOCKSKILLTYPEDATA_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FetchSameRankSkillList_b_u_15_0 = ::System::Int32 (*)(void*, ::RPG::Client::SwordTrainingSameRankSkill, ::RPG::Client::SwordTrainingSameRankSkill, const ::MethodInfo*);
    struct Hook_m_FetchSameRankSkillList_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0xF61EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FetchSameRankSkillList>b__15_0"; using Fn = Fn_m_FetchSameRankSkillList_b_u_15_0; };
    ::System::Int32 m_FetchSameRankSkillList_b_u_15_0(::RPG::Client::SwordTrainingSameRankSkill a1, ::RPG::Client::SwordTrainingSameRankSkill a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLINFO_U_U_C_FETCHSAMERANKSKILLLIST_B_15_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::SwordTrainingSameRankSkill, ::RPG::Client::SwordTrainingSameRankSkill, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLINFO_U_U_C_FETCHSAMERANKSKILLLIST_B_15_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingSkillInfo__u_u_c) == 0x10, "SwordTrainingSkillInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
