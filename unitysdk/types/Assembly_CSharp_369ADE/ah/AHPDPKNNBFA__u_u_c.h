#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHPDPKNNBFA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF595520)
#define AHPDPKNNBFA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF595560)
#define AHPDPKNNBFA_U_U_C_CALCITEMEXTRACOINNUMTERM_B_4_0_OFFSET UNITYSDK_OFFSET(0xF595570)
#define AHPDPKNNBFA_U_U_C_CALCCHENLINGEXTRACOINNUMTERM_B_5_0_OFFSET UNITYSDK_OFFSET(0xF595580)
#define AHPDPKNNBFA_U_U_C_CALCITEMEXTRAMULTIPLIERTERM_B_7_0_OFFSET UNITYSDK_OFFSET(0xF595590)
#define AHPDPKNNBFA_U_U_C_CALCCHENLINGEXTRAMULTIPLIERTERM_B_8_0_OFFSET UNITYSDK_OFFSET(0xF5955A0)

namespace offsets {
struct AHPDPKNNBFA__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54892u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2A400u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x2A408u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x2A410u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x2A418u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x2A420u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF595520u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF595560u;
    static constexpr ::std::uintptr_t kRva_u_u_CalcItemExtraCoinNumTerm_b_u_4_0 = 0xF595570u;
    static constexpr ::std::uintptr_t kRva_u_u_CalcChenLingExtraCoinNumTerm_b_u_5_0 = 0xF595580u;
    static constexpr ::std::uintptr_t kRva_u_u_CalcItemExtraMultiplierTerm_b_u_7_0 = 0xF595590u;
    static constexpr ::std::uintptr_t kRva_u_u_CalcChenLingExtraMultiplierTerm_b_u_8_0 = 0xF5955A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHPDPKNNBFA__u_u_c_TypeDefinitionIndex = 54892u;
#pragma pack(push, 1)
class AHPDPKNNBFA__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AHPDPKNNBFA__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::AHPDPKNNBFA__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AHPDPKNNBFA__u_u_c_TypeDefinitionIndex, 0x2A400u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AHPDPKNNBFA__u_u_c_TypeDefinitionIndex, 0x2A408u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AHPDPKNNBFA__u_u_c_TypeDefinitionIndex, 0x2A410u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AHPDPKNNBFA__u_u_c_TypeDefinitionIndex, 0x2A418u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AHPDPKNNBFA__u_u_c_TypeDefinitionIndex, 0x2A420u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF595520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPDPKNNBFA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPDPKNNBFA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF595560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPDPKNNBFA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPDPKNNBFA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CalcItemExtraCoinNumTerm_b_u_4_0 = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_CalcItemExtraCoinNumTerm_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xF595570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CalcItemExtraCoinNumTerm>b__4_0"; using Fn = Fn_u_u_CalcItemExtraCoinNumTerm_b_u_4_0; };
    ::System::Single u_u_CalcItemExtraCoinNumTerm_b_u_4_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPDPKNNBFA_U_U_C_CALCITEMEXTRACOINNUMTERM_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPDPKNNBFA_U_U_C_CALCITEMEXTRACOINNUMTERM_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CalcChenLingExtraCoinNumTerm_b_u_5_0 = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_CalcChenLingExtraCoinNumTerm_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xF595580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CalcChenLingExtraCoinNumTerm>b__5_0"; using Fn = Fn_u_u_CalcChenLingExtraCoinNumTerm_b_u_5_0; };
    ::System::Single u_u_CalcChenLingExtraCoinNumTerm_b_u_5_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPDPKNNBFA_U_U_C_CALCCHENLINGEXTRACOINNUMTERM_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPDPKNNBFA_U_U_C_CALCCHENLINGEXTRACOINNUMTERM_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CalcItemExtraMultiplierTerm_b_u_7_0 = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_CalcItemExtraMultiplierTerm_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xF595590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CalcItemExtraMultiplierTerm>b__7_0"; using Fn = Fn_u_u_CalcItemExtraMultiplierTerm_b_u_7_0; };
    ::System::Single u_u_CalcItemExtraMultiplierTerm_b_u_7_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPDPKNNBFA_U_U_C_CALCITEMEXTRAMULTIPLIERTERM_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPDPKNNBFA_U_U_C_CALCITEMEXTRAMULTIPLIERTERM_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CalcChenLingExtraMultiplierTerm_b_u_8_0 = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_CalcChenLingExtraMultiplierTerm_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xF5955A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CalcChenLingExtraMultiplierTerm>b__8_0"; using Fn = Fn_u_u_CalcChenLingExtraMultiplierTerm_b_u_8_0; };
    ::System::Single u_u_CalcChenLingExtraMultiplierTerm_b_u_8_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPDPKNNBFA_U_U_C_CALCCHENLINGEXTRAMULTIPLIERTERM_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPDPKNNBFA_U_U_C_CALCCHENLINGEXTRAMULTIPLIERTERM_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHPDPKNNBFA__u_u_c) == 0x10, "AHPDPKNNBFA__u_u_c size mismatch");
UNITYSDK_DIAG_POP
