#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMBUILDCALCULATOR_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF66B7E0)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_U_U_C_U_DISPLAYCLASS21_0_FILLWITHALTERNATIVEAVATARS_B_0_OFFSET UNITYSDK_OFFSET(0xF66F1E0)

namespace RPG::Client {
namespace offsets {
struct TeamBuildCalculator__u_u_c_u_DisplayClass21_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71237u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_altIndex = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF66B7E0u;
    static constexpr ::std::uintptr_t kRva_u_u_FillWithAlternativeAvatars_b_u_0 = 0xF66F1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamBuildCalculator__u_u_c_u_DisplayClass21_0_TypeDefinitionIndex = 71237u;
#pragma pack(push, 1)
class TeamBuildCalculator__u_u_c_u_DisplayClass21_0 : public ::Il2CppObject {
public:
    ::System::Int32 altIndex; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF66B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FillWithAlternativeAvatars_b_u_0 = ::System::Void (*)(void*, ::MDNBBCOBGPH*, const ::MethodInfo*);
    struct Hook_u_u_FillWithAlternativeAvatars_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF66F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FillWithAlternativeAvatars>b__0"; using Fn = Fn_u_u_FillWithAlternativeAvatars_b_u_0; };
    ::System::Void u_u_FillWithAlternativeAvatars_b_u_0(::MDNBBCOBGPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_U_U_C_U_DISPLAYCLASS21_0_FILLWITHALTERNATIVEAVATARS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDNBBCOBGPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_U_U_C_U_DISPLAYCLASS21_0_FILLWITHALTERNATIVEAVATARS_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamBuildCalculator__u_u_c_u_DisplayClass21_0) == 0x18, "TeamBuildCalculator__u_u_c_u_DisplayClass21_0 size mismatch");
static_assert(offsetof(TeamBuildCalculator__u_u_c_u_DisplayClass21_0, altIndex) == 0x10, "TeamBuildCalculator__u_u_c_u_DisplayClass21_0.altIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
