#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFDFFNOKNFE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17A07080)
#define IFDFFNOKNFE_U_U_C_U_DISPLAYCLASS5_0_REMOVESKILLDATA_B_0_OFFSET UNITYSDK_OFFSET(0x17A07320)

namespace offsets {
struct IFDFFNOKNFE__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75416u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skillData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A07080u;
    static constexpr ::std::uintptr_t kRva_m_RemoveSkillData_b_u_0 = 0x17A07320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFDFFNOKNFE__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 75416u;
#pragma pack(push, 1)
class IFDFFNOKNFE__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::SkillData* skillData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A07080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFDFFNOKNFE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFDFFNOKNFE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveSkillData_b_u_0 = ::System::Boolean (*)(void*, ::PHKFMKDHNBO*, const ::MethodInfo*);
    struct Hook_m_RemoveSkillData_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17A07320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveSkillData>b__0"; using Fn = Fn_m_RemoveSkillData_b_u_0; };
    ::System::Boolean m_RemoveSkillData_b_u_0(::PHKFMKDHNBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFDFFNOKNFE_U_U_C_U_DISPLAYCLASS5_0_REMOVESKILLDATA_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PHKFMKDHNBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFDFFNOKNFE_U_U_C_U_DISPLAYCLASS5_0_REMOVESKILLDATA_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFDFFNOKNFE__u_u_c_u_DisplayClass5_0) == 0x18, "IFDFFNOKNFE__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(IFDFFNOKNFE__u_u_c_u_DisplayClass5_0, skillData) == 0x10, "IFDFFNOKNFE__u_u_c_u_DisplayClass5_0.skillData offset mismatch");
UNITYSDK_DIAG_POP
