#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SOFA_RUNTIME_TABHEADERIMAGETEXTWITHSTATUSCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFE6AA40)
#define SOFA_RUNTIME_TABHEADERIMAGETEXTWITHSTATUSCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xFE6AA80)
#define SOFA_RUNTIME_TABHEADERIMAGETEXTWITHSTATUSCONTROL_U_U_C_BINDING_B_6_0_OFFSET UNITYSDK_OFFSET(0xFE6AA90)
#define SOFA_RUNTIME_TABHEADERIMAGETEXTWITHSTATUSCONTROL_U_U_C_BINDING_B_6_1_OFFSET UNITYSDK_OFFSET(0xFE6ABA0)
#define SOFA_RUNTIME_TABHEADERIMAGETEXTWITHSTATUSCONTROL_U_U_C_BINDING_B_6_2_OFFSET UNITYSDK_OFFSET(0xFE6ACB0)
#define SOFA_RUNTIME_TABHEADERIMAGETEXTWITHSTATUSCONTROL_U_U_C_BINDING_B_6_3_OFFSET UNITYSDK_OFFSET(0xFE6ADC0)
#define SOFA_RUNTIME_TABHEADERIMAGETEXTWITHSTATUSCONTROL_U_U_C_BINDING_B_6_4_OFFSET UNITYSDK_OFFSET(0xFE6AED0)
#define SOFA_RUNTIME_TABHEADERIMAGETEXTWITHSTATUSCONTROL_U_U_C_BINDING_B_6_5_OFFSET UNITYSDK_OFFSET(0xFE6AFE0)

namespace Sofa::Runtime {
namespace offsets {
struct TabHeaderImageTextWithStatusControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51644u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x14670u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x14678u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_5 = 0x14680u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_2 = 0x14688u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_4 = 0x14690u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_3 = 0x14698u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0x146A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFE6AA40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE6AA80u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_6_0 = 0xFE6AA90u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_6_1 = 0xFE6ABA0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_6_2 = 0xFE6ACB0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_6_3 = 0xFE6ADC0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_6_4 = 0xFE6AED0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_6_5 = 0xFE6AFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TabHeaderImageTextWithStatusControl__u_u_c_TypeDefinitionIndex = 51644u;
#pragma pack(push, 1)
class TabHeaderImageTextWithStatusControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TabHeaderImageTextWithStatusControl__u_u_c_TypeDefinitionIndex, 0x14670u));
    }
    [[nodiscard]] static ::Sofa::Runtime::TabHeaderImageTextWithStatusControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::Sofa::Runtime::TabHeaderImageTextWithStatusControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(TabHeaderImageTextWithStatusControl__u_u_c_TypeDefinitionIndex, 0x14678u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_5() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TabHeaderImageTextWithStatusControl__u_u_c_TypeDefinitionIndex, 0x14680u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TabHeaderImageTextWithStatusControl__u_u_c_TypeDefinitionIndex, 0x14688u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TabHeaderImageTextWithStatusControl__u_u_c_TypeDefinitionIndex, 0x14690u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TabHeaderImageTextWithStatusControl__u_u_c_TypeDefinitionIndex, 0x14698u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TabHeaderImageTextWithStatusControl__u_u_c_TypeDefinitionIndex, 0x146A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFE6AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_RUNTIME_TABHEADERIMAGETEXTWITHSTATUSCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_RUNTIME_TABHEADERIMAGETEXTWITHSTATUSCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE6AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_RUNTIME_TABHEADERIMAGETEXTWITHSTATUSCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_RUNTIME_TABHEADERIMAGETEXTWITHSTATUSCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_6_0 = ::Il2CppObject* (*)(void*, ::CEEFEFFAGOJ*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xFE6AA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__6_0"; using Fn = Fn_u_u_Binding_b_u_6_0; };
    ::Il2CppObject* u_u_Binding_b_u_6_0(::CEEFEFFAGOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_RUNTIME_TABHEADERIMAGETEXTWITHSTATUSCONTROL_U_U_C_BINDING_B_6_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CEEFEFFAGOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_RUNTIME_TABHEADERIMAGETEXTWITHSTATUSCONTROL_U_U_C_BINDING_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_6_1 = ::Il2CppObject* (*)(void*, ::CEEFEFFAGOJ*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xFE6ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__6_1"; using Fn = Fn_u_u_Binding_b_u_6_1; };
    ::Il2CppObject* u_u_Binding_b_u_6_1(::CEEFEFFAGOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_RUNTIME_TABHEADERIMAGETEXTWITHSTATUSCONTROL_U_U_C_BINDING_B_6_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CEEFEFFAGOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_RUNTIME_TABHEADERIMAGETEXTWITHSTATUSCONTROL_U_U_C_BINDING_B_6_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_6_2 = ::Il2CppObject* (*)(void*, ::CEEFEFFAGOJ*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_6_2 { static constexpr ::std::uintptr_t rva = 0xFE6ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__6_2"; using Fn = Fn_u_u_Binding_b_u_6_2; };
    ::Il2CppObject* u_u_Binding_b_u_6_2(::CEEFEFFAGOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_RUNTIME_TABHEADERIMAGETEXTWITHSTATUSCONTROL_U_U_C_BINDING_B_6_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CEEFEFFAGOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_RUNTIME_TABHEADERIMAGETEXTWITHSTATUSCONTROL_U_U_C_BINDING_B_6_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_6_3 = ::Il2CppObject* (*)(void*, ::CEEFEFFAGOJ*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_6_3 { static constexpr ::std::uintptr_t rva = 0xFE6ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__6_3"; using Fn = Fn_u_u_Binding_b_u_6_3; };
    ::Il2CppObject* u_u_Binding_b_u_6_3(::CEEFEFFAGOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_RUNTIME_TABHEADERIMAGETEXTWITHSTATUSCONTROL_U_U_C_BINDING_B_6_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CEEFEFFAGOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_RUNTIME_TABHEADERIMAGETEXTWITHSTATUSCONTROL_U_U_C_BINDING_B_6_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_6_4 = ::Il2CppObject* (*)(void*, ::CEEFEFFAGOJ*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_6_4 { static constexpr ::std::uintptr_t rva = 0xFE6AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__6_4"; using Fn = Fn_u_u_Binding_b_u_6_4; };
    ::Il2CppObject* u_u_Binding_b_u_6_4(::CEEFEFFAGOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_RUNTIME_TABHEADERIMAGETEXTWITHSTATUSCONTROL_U_U_C_BINDING_B_6_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CEEFEFFAGOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_RUNTIME_TABHEADERIMAGETEXTWITHSTATUSCONTROL_U_U_C_BINDING_B_6_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_6_5 = ::Il2CppObject* (*)(void*, ::CEEFEFFAGOJ*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_6_5 { static constexpr ::std::uintptr_t rva = 0xFE6AFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__6_5"; using Fn = Fn_u_u_Binding_b_u_6_5; };
    ::Il2CppObject* u_u_Binding_b_u_6_5(::CEEFEFFAGOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_RUNTIME_TABHEADERIMAGETEXTWITHSTATUSCONTROL_U_U_C_BINDING_B_6_5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CEEFEFFAGOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_RUNTIME_TABHEADERIMAGETEXTWITHSTATUSCONTROL_U_U_C_BINDING_B_6_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TabHeaderImageTextWithStatusControl__u_u_c) == 0x10, "TabHeaderImageTextWithStatusControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace Sofa::Runtime
