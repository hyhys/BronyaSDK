#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HCOGFOGPKHI_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0x176DCEB0)
#define HCOGFOGPKHI_U_U_C_U_DISPLAYCLASS16_0_UPDATESPECIFICPLAYERSKILLINFO_B_0_OFFSET UNITYSDK_OFFSET(0x176DD480)
#define HCOGFOGPKHI_U_U_C_U_DISPLAYCLASS16_0_UPDATESPECIFICPLAYERSKILLINFO_B_1_OFFSET UNITYSDK_OFFSET(0x176DD4B0)

namespace offsets {
struct HCOGFOGPKHI__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83734u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skillID = 0x10u;
    static constexpr ::std::size_t kField_level = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176DCEB0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSpecificPlayerSkillInfo_b_u_0 = 0x176DD480u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSpecificPlayerSkillInfo_b_u_1 = 0x176DD4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCOGFOGPKHI__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 83734u;
#pragma pack(push, 1)
class HCOGFOGPKHI__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::System::UInt32 skillID; // 0x10
    ::System::UInt32 level; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176DCEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCOGFOGPKHI_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCOGFOGPKHI_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateSpecificPlayerSkillInfo_b_u_0 = ::System::Boolean (*)(void*, ::DFGLKHAAGJB*, const ::MethodInfo*);
    struct Hook_m_UpdateSpecificPlayerSkillInfo_b_u_0 { static constexpr ::std::uintptr_t rva = 0x176DD480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateSpecificPlayerSkillInfo>b__0"; using Fn = Fn_m_UpdateSpecificPlayerSkillInfo_b_u_0; };
    ::System::Boolean m_UpdateSpecificPlayerSkillInfo_b_u_0(::DFGLKHAAGJB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCOGFOGPKHI_U_U_C_U_DISPLAYCLASS16_0_UPDATESPECIFICPLAYERSKILLINFO_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DFGLKHAAGJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCOGFOGPKHI_U_U_C_U_DISPLAYCLASS16_0_UPDATESPECIFICPLAYERSKILLINFO_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateSpecificPlayerSkillInfo_b_u_1 = ::System::Boolean (*)(void*, ::DFGLKHAAGJB*, const ::MethodInfo*);
    struct Hook_m_UpdateSpecificPlayerSkillInfo_b_u_1 { static constexpr ::std::uintptr_t rva = 0x176DD4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateSpecificPlayerSkillInfo>b__1"; using Fn = Fn_m_UpdateSpecificPlayerSkillInfo_b_u_1; };
    ::System::Boolean m_UpdateSpecificPlayerSkillInfo_b_u_1(::DFGLKHAAGJB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCOGFOGPKHI_U_U_C_U_DISPLAYCLASS16_0_UPDATESPECIFICPLAYERSKILLINFO_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DFGLKHAAGJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCOGFOGPKHI_U_U_C_U_DISPLAYCLASS16_0_UPDATESPECIFICPLAYERSKILLINFO_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCOGFOGPKHI__u_u_c_u_DisplayClass16_0) == 0x18, "HCOGFOGPKHI__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(HCOGFOGPKHI__u_u_c_u_DisplayClass16_0, skillID) == 0x10, "HCOGFOGPKHI__u_u_c_u_DisplayClass16_0.skillID offset mismatch");
static_assert(offsetof(HCOGFOGPKHI__u_u_c_u_DisplayClass16_0, level) == 0x14, "HCOGFOGPKHI__u_u_c_u_DisplayClass16_0.level offset mismatch");
UNITYSDK_DIAG_POP
