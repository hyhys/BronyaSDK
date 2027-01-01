#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMBUILDCALCULATOR_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF66F160)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF66F1A0)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_U_U_C_FILLWITHMAINAVATARS_B_20_0_OFFSET UNITYSDK_OFFSET(0xF66F1B0)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_U_U_C_GETTEAMBUILDSYNOPSIS_B_25_1_OFFSET UNITYSDK_OFFSET(0xF66F1D0)

namespace RPG::Client {
namespace offsets {
struct TeamBuildCalculator__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71236u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_25_1 = 0x22CB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_0 = 0x22CB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x22CC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF66F160u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF66F1A0u;
    static constexpr ::std::uintptr_t kRva_u_u_FillWithMainAvatars_b_u_20_0 = 0xF66F1B0u;
    static constexpr ::std::uintptr_t kRva_m_GetTeamBuildSynopsis_b_u_25_1 = 0xF66F1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamBuildCalculator__u_u_c_TypeDefinitionIndex = 71236u;
#pragma pack(push, 1)
class TeamBuildCalculator__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_25_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TeamBuildCalculator__u_u_c_TypeDefinitionIndex, 0x22CB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TeamBuildCalculator__u_u_c_TypeDefinitionIndex, 0x22CB8u));
    }
    [[nodiscard]] static ::RPG::Client::TeamBuildCalculator__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::TeamBuildCalculator__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(TeamBuildCalculator__u_u_c_TypeDefinitionIndex, 0x22CC0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF66F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF66F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FillWithMainAvatars_b_u_20_0 = ::System::Void (*)(void*, ::MDNBBCOBGPH*, const ::MethodInfo*);
    struct Hook_u_u_FillWithMainAvatars_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0xF66F1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FillWithMainAvatars>b__20_0"; using Fn = Fn_u_u_FillWithMainAvatars_b_u_20_0; };
    ::System::Void u_u_FillWithMainAvatars_b_u_20_0(::MDNBBCOBGPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_U_U_C_FILLWITHMAINAVATARS_B_20_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDNBBCOBGPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_U_U_C_FILLWITHMAINAVATARS_B_20_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTeamBuildSynopsis_b_u_25_1 = ::System::Boolean (*)(void*, ::LLCICCEMLIO*, const ::MethodInfo*);
    struct Hook_m_GetTeamBuildSynopsis_b_u_25_1 { static constexpr ::std::uintptr_t rva = 0xF66F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTeamBuildSynopsis>b__25_1"; using Fn = Fn_m_GetTeamBuildSynopsis_b_u_25_1; };
    ::System::Boolean m_GetTeamBuildSynopsis_b_u_25_1(::LLCICCEMLIO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_U_U_C_GETTEAMBUILDSYNOPSIS_B_25_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LLCICCEMLIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_U_U_C_GETTEAMBUILDSYNOPSIS_B_25_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamBuildCalculator__u_u_c) == 0x10, "TeamBuildCalculator__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
