#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNOKHEAMOOA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC1ADFF0)
#define JNOKHEAMOOA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC1AE030)
#define JNOKHEAMOOA_U_U_C_EVALUATE_B_0_0_OFFSET UNITYSDK_OFFSET(0xC1AE040)

namespace offsets {
struct JNOKHEAMOOA__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66779u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x11A50u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x11A58u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC1ADFF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1AE030u;
    static constexpr ::std::uintptr_t kRva_m_Evaluate_b_u_0_0 = 0xC1AE040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNOKHEAMOOA__u_u_c_TypeDefinitionIndex = 66779u;
#pragma pack(push, 1)
class JNOKHEAMOOA__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JNOKHEAMOOA__u_u_c_TypeDefinitionIndex, 0x11A50u));
    }
    [[nodiscard]] static ::JNOKHEAMOOA__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::JNOKHEAMOOA__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JNOKHEAMOOA__u_u_c_TypeDefinitionIndex, 0x11A58u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC1ADFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNOKHEAMOOA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNOKHEAMOOA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1AE030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNOKHEAMOOA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNOKHEAMOOA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Evaluate_b_u_0_0 = ::System::Int64 (*)(void*, ::RPG::GameCore::BattleFateHouguRuntime*, const ::MethodInfo*);
    struct Hook_m_Evaluate_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xC1AE040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Evaluate>b__0_0"; using Fn = Fn_m_Evaluate_b_u_0_0; };
    ::System::Int64 m_Evaluate_b_u_0_0(::RPG::GameCore::BattleFateHouguRuntime* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNOKHEAMOOA_U_U_C_EVALUATE_B_0_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::RPG::GameCore::BattleFateHouguRuntime*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNOKHEAMOOA_U_U_C_EVALUATE_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNOKHEAMOOA__u_u_c) == 0x10, "JNOKHEAMOOA__u_u_c size mismatch");
UNITYSDK_DIAG_POP
