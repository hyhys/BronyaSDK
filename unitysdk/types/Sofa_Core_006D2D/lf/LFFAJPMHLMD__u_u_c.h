#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LFFAJPMHLMD_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E24710)
#define LFFAJPMHLMD_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x20E24750)
#define LFFAJPMHLMD_U_U_C_ONPAUSEIMPLEMENT_B_8_0_OFFSET UNITYSDK_OFFSET(0x20E24760)
#define LFFAJPMHLMD_U_U_C_ONRESUMEIMPLEMENT_B_9_0_OFFSET UNITYSDK_OFFSET(0x20E24880)

namespace offsets {
struct LFFAJPMHLMD__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46071u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x3CDE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x3CDE8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3CDF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20E24710u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E24750u;
    static constexpr ::std::uintptr_t kRva_u_u_OnPauseImplement_b_u_8_0 = 0x20E24760u;
    static constexpr ::std::uintptr_t kRva_u_u_OnResumeImplement_b_u_9_0 = 0x20E24880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFFAJPMHLMD__u_u_c_TypeDefinitionIndex = 46071u;
#pragma pack(push, 1)
class LFFAJPMHLMD__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LFFAJPMHLMD__u_u_c_TypeDefinitionIndex, 0x3CDE0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LFFAJPMHLMD__u_u_c_TypeDefinitionIndex, 0x3CDE8u));
    }
    [[nodiscard]] static ::LFFAJPMHLMD__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::LFFAJPMHLMD__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LFFAJPMHLMD__u_u_c_TypeDefinitionIndex, 0x3CDF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20E24710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFFAJPMHLMD_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFFAJPMHLMD_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E24750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFFAJPMHLMD_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFFAJPMHLMD_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnPauseImplement_b_u_8_0 = ::System::Void (*)(void*, ::MMPNGLIMIHL*, const ::MethodInfo*);
    struct Hook_u_u_OnPauseImplement_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0x20E24760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnPauseImplement>b__8_0"; using Fn = Fn_u_u_OnPauseImplement_b_u_8_0; };
    ::System::Void u_u_OnPauseImplement_b_u_8_0(::MMPNGLIMIHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFFAJPMHLMD_U_U_C_ONPAUSEIMPLEMENT_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MMPNGLIMIHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFFAJPMHLMD_U_U_C_ONPAUSEIMPLEMENT_B_8_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnResumeImplement_b_u_9_0 = ::System::Void (*)(void*, ::MMPNGLIMIHL*, const ::MethodInfo*);
    struct Hook_u_u_OnResumeImplement_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0x20E24880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnResumeImplement>b__9_0"; using Fn = Fn_u_u_OnResumeImplement_b_u_9_0; };
    ::System::Void u_u_OnResumeImplement_b_u_9_0(::MMPNGLIMIHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFFAJPMHLMD_U_U_C_ONRESUMEIMPLEMENT_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MMPNGLIMIHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFFAJPMHLMD_U_U_C_ONRESUMEIMPLEMENT_B_9_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFFAJPMHLMD__u_u_c) == 0x10, "LFFAJPMHLMD__u_u_c size mismatch");
UNITYSDK_DIAG_POP
