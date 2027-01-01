#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILDNJGBJGPF_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBE54E50)
#define ILDNJGBJGPF_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBE54E90)
#define ILDNJGBJGPF_U_U_C_HANDLESTAGESETTLE_B_34_0_OFFSET UNITYSDK_OFFSET(0xBE54EA0)
#define ILDNJGBJGPF_U_U_C_HANDLESTAGESETTLE_B_34_1_OFFSET UNITYSDK_OFFSET(0xBE54EC0)
#define ILDNJGBJGPF_U_U_C_HANDLESESSIONSETTLE_B_36_1_OFFSET UNITYSDK_OFFSET(0xBE54EE0)
#define ILDNJGBJGPF_U_U_C_HANDLESESSIONSETTLE_B_36_2_OFFSET UNITYSDK_OFFSET(0xBE54F00)

namespace offsets {
struct ILDNJGBJGPF__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86903u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x77240u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_34_0 = 0x77248u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_36_1 = 0x77250u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_36_2 = 0x77258u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_34_1 = 0x77260u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBE54E50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE54E90u;
    static constexpr ::std::uintptr_t kRva_u_u_HandleStageSettle_b_u_34_0 = 0xBE54EA0u;
    static constexpr ::std::uintptr_t kRva_u_u_HandleStageSettle_b_u_34_1 = 0xBE54EC0u;
    static constexpr ::std::uintptr_t kRva_u_u_HandleSessionSettle_b_u_36_1 = 0xBE54EE0u;
    static constexpr ::std::uintptr_t kRva_u_u_HandleSessionSettle_b_u_36_2 = 0xBE54F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILDNJGBJGPF__u_u_c_TypeDefinitionIndex = 86903u;
#pragma pack(push, 1)
class ILDNJGBJGPF__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ILDNJGBJGPF__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::ILDNJGBJGPF__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ILDNJGBJGPF__u_u_c_TypeDefinitionIndex, 0x77240u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_34_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ILDNJGBJGPF__u_u_c_TypeDefinitionIndex, 0x77248u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_36_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ILDNJGBJGPF__u_u_c_TypeDefinitionIndex, 0x77250u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_36_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ILDNJGBJGPF__u_u_c_TypeDefinitionIndex, 0x77258u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_34_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ILDNJGBJGPF__u_u_c_TypeDefinitionIndex, 0x77260u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBE54E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDNJGBJGPF_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDNJGBJGPF_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE54E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDNJGBJGPF_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDNJGBJGPF_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_HandleStageSettle_b_u_34_0 = ::System::UInt32 (*)(void*, ::COMGNGLLCFN*, const ::MethodInfo*);
    struct Hook_u_u_HandleStageSettle_b_u_34_0 { static constexpr ::std::uintptr_t rva = 0xBE54EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_HandleStageSettle>b__34_0"; using Fn = Fn_u_u_HandleStageSettle_b_u_34_0; };
    ::System::UInt32 u_u_HandleStageSettle_b_u_34_0(::COMGNGLLCFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDNJGBJGPF_U_U_C_HANDLESTAGESETTLE_B_34_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::COMGNGLLCFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDNJGBJGPF_U_U_C_HANDLESTAGESETTLE_B_34_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_HandleStageSettle_b_u_34_1 = ::System::Int32 (*)(void*, ::COMGNGLLCFN*, const ::MethodInfo*);
    struct Hook_u_u_HandleStageSettle_b_u_34_1 { static constexpr ::std::uintptr_t rva = 0xBE54EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_HandleStageSettle>b__34_1"; using Fn = Fn_u_u_HandleStageSettle_b_u_34_1; };
    ::System::Int32 u_u_HandleStageSettle_b_u_34_1(::COMGNGLLCFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDNJGBJGPF_U_U_C_HANDLESTAGESETTLE_B_34_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::COMGNGLLCFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDNJGBJGPF_U_U_C_HANDLESTAGESETTLE_B_34_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_HandleSessionSettle_b_u_36_1 = ::System::UInt32 (*)(void*, ::COMGNGLLCFN*, const ::MethodInfo*);
    struct Hook_u_u_HandleSessionSettle_b_u_36_1 { static constexpr ::std::uintptr_t rva = 0xBE54EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_HandleSessionSettle>b__36_1"; using Fn = Fn_u_u_HandleSessionSettle_b_u_36_1; };
    ::System::UInt32 u_u_HandleSessionSettle_b_u_36_1(::COMGNGLLCFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDNJGBJGPF_U_U_C_HANDLESESSIONSETTLE_B_36_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::COMGNGLLCFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDNJGBJGPF_U_U_C_HANDLESESSIONSETTLE_B_36_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_HandleSessionSettle_b_u_36_2 = ::System::Int32 (*)(void*, ::COMGNGLLCFN*, const ::MethodInfo*);
    struct Hook_u_u_HandleSessionSettle_b_u_36_2 { static constexpr ::std::uintptr_t rva = 0xBE54F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_HandleSessionSettle>b__36_2"; using Fn = Fn_u_u_HandleSessionSettle_b_u_36_2; };
    ::System::Int32 u_u_HandleSessionSettle_b_u_36_2(::COMGNGLLCFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDNJGBJGPF_U_U_C_HANDLESESSIONSETTLE_B_36_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::COMGNGLLCFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDNJGBJGPF_U_U_C_HANDLESESSIONSETTLE_B_36_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILDNJGBJGPF__u_u_c) == 0x10, "ILDNJGBJGPF__u_u_c size mismatch");
UNITYSDK_DIAG_POP
