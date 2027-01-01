#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE6FD840)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE6FD880)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_U_U_C_LOADALL_B_27_0_OFFSET UNITYSDK_OFFSET(0xE6FD890)

namespace RPG::Client::HimekoNovaSpecialSkill {
namespace offsets {
struct HimekoNovaSpecialSkillData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85172u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_0 = 0x2A390u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2A398u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE6FD840u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6FD880u;
    static constexpr ::std::uintptr_t kRva_m_LoadAll_b_u_27_0 = 0xE6FD890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HimekoNovaSpecialSkillData__u_u_c_TypeDefinitionIndex = 85172u;
#pragma pack(push, 1)
class HimekoNovaSpecialSkillData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HimekoNovaSpecialSkillData__u_u_c_TypeDefinitionIndex, 0x2A390u));
    }
    [[nodiscard]] static ::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HimekoNovaSpecialSkillData__u_u_c_TypeDefinitionIndex, 0x2A398u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE6FD840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6FD880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadAll_b_u_27_0 = ::System::Int32 (*)(void*, ::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillData*, ::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillData*, const ::MethodInfo*);
    struct Hook_m_LoadAll_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0xE6FD890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadAll>b__27_0"; using Fn = Fn_m_LoadAll_b_u_27_0; };
    ::System::Int32 m_LoadAll_b_u_27_0(::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillData* a1, ::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_U_U_C_LOADALL_B_27_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillData*, ::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDATA_U_U_C_LOADALL_B_27_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HimekoNovaSpecialSkillData__u_u_c) == 0x10, "HimekoNovaSpecialSkillData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::HimekoNovaSpecialSkill
