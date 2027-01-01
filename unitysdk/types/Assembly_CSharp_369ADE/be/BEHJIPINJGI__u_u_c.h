#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BEHJIPINJGI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBEF90D0)
#define BEHJIPINJGI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBEF9110)
#define BEHJIPINJGI_U_U_C_GETEQUIPPEDSKILLIDS_B_31_0_OFFSET UNITYSDK_OFFSET(0xBEF9120)
#define BEHJIPINJGI_U_U_C_GETEQUIPPEDMIRACLEIDS_B_32_0_OFFSET UNITYSDK_OFFSET(0xBEF9130)

namespace offsets {
struct BEHJIPINJGI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85963u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_31_0 = 0x4D5D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4D5D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_32_0 = 0x4D5E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBEF90D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEF9110u;
    static constexpr ::std::uintptr_t kRva_m_GetEquippedSkillIDs_b_u_31_0 = 0xBEF9120u;
    static constexpr ::std::uintptr_t kRva_m_GetEquippedMiracleIDs_b_u_32_0 = 0xBEF9130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEHJIPINJGI__u_u_c_TypeDefinitionIndex = 85963u;
#pragma pack(push, 1)
class BEHJIPINJGI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_31_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BEHJIPINJGI__u_u_c_TypeDefinitionIndex, 0x4D5D0u));
    }
    [[nodiscard]] static ::BEHJIPINJGI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::BEHJIPINJGI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BEHJIPINJGI__u_u_c_TypeDefinitionIndex, 0x4D5D8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_32_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BEHJIPINJGI__u_u_c_TypeDefinitionIndex, 0x4D5E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBEF90D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEHJIPINJGI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEHJIPINJGI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEF9110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEHJIPINJGI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEHJIPINJGI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEquippedSkillIDs_b_u_31_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetEquippedSkillIDs_b_u_31_0 { static constexpr ::std::uintptr_t rva = 0xBEF9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetEquippedSkillIDs>b__31_0"; using Fn = Fn_m_GetEquippedSkillIDs_b_u_31_0; };
    ::System::Boolean m_GetEquippedSkillIDs_b_u_31_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEHJIPINJGI_U_U_C_GETEQUIPPEDSKILLIDS_B_31_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEHJIPINJGI_U_U_C_GETEQUIPPEDSKILLIDS_B_31_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetEquippedMiracleIDs_b_u_32_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetEquippedMiracleIDs_b_u_32_0 { static constexpr ::std::uintptr_t rva = 0xBEF9130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetEquippedMiracleIDs>b__32_0"; using Fn = Fn_m_GetEquippedMiracleIDs_b_u_32_0; };
    ::System::Boolean m_GetEquippedMiracleIDs_b_u_32_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEHJIPINJGI_U_U_C_GETEQUIPPEDMIRACLEIDS_B_32_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEHJIPINJGI_U_U_C_GETEQUIPPEDMIRACLEIDS_B_32_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEHJIPINJGI__u_u_c) == 0x10, "BEHJIPINJGI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
