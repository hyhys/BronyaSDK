#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EJJDGONFDOC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x16EE7200)
#define EJJDGONFDOC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x16EE7240)
#define EJJDGONFDOC_U_U_C_LOADRECIPES_B_27_0_OFFSET UNITYSDK_OFFSET(0x16EE7250)
#define EJJDGONFDOC_U_U_C_INITDEVICEABILITIES_B_30_0_OFFSET UNITYSDK_OFFSET(0x16EE7290)

namespace offsets {
struct EJJDGONFDOC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81456u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_30_0 = 0x78930u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x78938u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_0 = 0x78940u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16EE7200u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EE7240u;
    static constexpr ::std::uintptr_t kRva_u_u_LoadRecipes_b_u_27_0 = 0x16EE7250u;
    static constexpr ::std::uintptr_t kRva_u_u_InitDeviceAbilities_b_u_30_0 = 0x16EE7290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJJDGONFDOC__u_u_c_TypeDefinitionIndex = 81456u;
#pragma pack(push, 1)
class EJJDGONFDOC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_30_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EJJDGONFDOC__u_u_c_TypeDefinitionIndex, 0x78930u));
    }
    [[nodiscard]] static ::EJJDGONFDOC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::EJJDGONFDOC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EJJDGONFDOC__u_u_c_TypeDefinitionIndex, 0x78938u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EJJDGONFDOC__u_u_c_TypeDefinitionIndex, 0x78940u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16EE7200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJJDGONFDOC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJJDGONFDOC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EE7240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJJDGONFDOC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJJDGONFDOC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_LoadRecipes_b_u_27_0 = ::System::Int32 (*)(void*, ::NOEOAMBCKHB*, ::NOEOAMBCKHB*, const ::MethodInfo*);
    struct Hook_u_u_LoadRecipes_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0x16EE7250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_LoadRecipes>b__27_0"; using Fn = Fn_u_u_LoadRecipes_b_u_27_0; };
    ::System::Int32 u_u_LoadRecipes_b_u_27_0(::NOEOAMBCKHB* a1, ::NOEOAMBCKHB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJJDGONFDOC_U_U_C_LOADRECIPES_B_27_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::NOEOAMBCKHB*, ::NOEOAMBCKHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJJDGONFDOC_U_U_C_LOADRECIPES_B_27_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_InitDeviceAbilities_b_u_30_0 = ::System::Int32 (*)(void*, ::FNFNBEENNKI*, ::FNFNBEENNKI*, const ::MethodInfo*);
    struct Hook_u_u_InitDeviceAbilities_b_u_30_0 { static constexpr ::std::uintptr_t rva = 0x16EE7290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitDeviceAbilities>b__30_0"; using Fn = Fn_u_u_InitDeviceAbilities_b_u_30_0; };
    ::System::Int32 u_u_InitDeviceAbilities_b_u_30_0(::FNFNBEENNKI* a1, ::FNFNBEENNKI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJJDGONFDOC_U_U_C_INITDEVICEABILITIES_B_30_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::FNFNBEENNKI*, ::FNFNBEENNKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJJDGONFDOC_U_U_C_INITDEVICEABILITIES_B_30_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJJDGONFDOC__u_u_c) == 0x10, "EJJDGONFDOC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
