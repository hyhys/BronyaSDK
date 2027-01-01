#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JICPKADGNIF_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EBE54B0)
#define JICPKADGNIF_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBE54F0)
#define JICPKADGNIF_U_U_C_GETAUXILIARYLINE_B_13_0_OFFSET UNITYSDK_OFFSET(0x1EBE5500)
#define JICPKADGNIF_U_U_C_GETAUXILIARYLINE_B_13_1_OFFSET UNITYSDK_OFFSET(0x1EBE5540)
#define JICPKADGNIF_U_U_C_SIMULATEONEFRAME_B_16_0_OFFSET UNITYSDK_OFFSET(0x1EBE5580)
#define JICPKADGNIF_U_U_C_TESTCIRCLE2RECT_B_18_0_OFFSET UNITYSDK_OFFSET(0x1EBE55C0)

namespace offsets {
struct JICPKADGNIF__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44723u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1D000u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_0 = 0x1D008u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_0 = 0x1D010u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0x1D018u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_1 = 0x1D020u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EBE54B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBE54F0u;
    static constexpr ::std::uintptr_t kRva_m_GetAuxiliaryLine_b_u_13_0 = 0x1EBE5500u;
    static constexpr ::std::uintptr_t kRva_m_GetAuxiliaryLine_b_u_13_1 = 0x1EBE5540u;
    static constexpr ::std::uintptr_t kRva_u_u_SimulateOneFrame_b_u_16_0 = 0x1EBE5580u;
    static constexpr ::std::uintptr_t kRva_u_u_TestCircle2Rect_b_u_18_0 = 0x1EBE55C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JICPKADGNIF__u_u_c_TypeDefinitionIndex = 44723u;
#pragma pack(push, 1)
class JICPKADGNIF__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JICPKADGNIF__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::JICPKADGNIF__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JICPKADGNIF__u_u_c_TypeDefinitionIndex, 0x1D000u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JICPKADGNIF__u_u_c_TypeDefinitionIndex, 0x1D008u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JICPKADGNIF__u_u_c_TypeDefinitionIndex, 0x1D010u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JICPKADGNIF__u_u_c_TypeDefinitionIndex, 0x1D018u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JICPKADGNIF__u_u_c_TypeDefinitionIndex, 0x1D020u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EBE54B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JICPKADGNIF_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JICPKADGNIF_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBE54F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JICPKADGNIF_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JICPKADGNIF_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAuxiliaryLine_b_u_13_0 = ::System::Int32 (*)(void*, ::MIBEBGCMPOL*, ::MIBEBGCMPOL*, const ::MethodInfo*);
    struct Hook_m_GetAuxiliaryLine_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0x1EBE5500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAuxiliaryLine>b__13_0"; using Fn = Fn_m_GetAuxiliaryLine_b_u_13_0; };
    ::System::Int32 m_GetAuxiliaryLine_b_u_13_0(::MIBEBGCMPOL* a1, ::MIBEBGCMPOL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JICPKADGNIF_U_U_C_GETAUXILIARYLINE_B_13_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::MIBEBGCMPOL*, ::MIBEBGCMPOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JICPKADGNIF_U_U_C_GETAUXILIARYLINE_B_13_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetAuxiliaryLine_b_u_13_1 = ::System::Int32 (*)(void*, ::MIBEBGCMPOL*, ::MIBEBGCMPOL*, const ::MethodInfo*);
    struct Hook_m_GetAuxiliaryLine_b_u_13_1 { static constexpr ::std::uintptr_t rva = 0x1EBE5540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAuxiliaryLine>b__13_1"; using Fn = Fn_m_GetAuxiliaryLine_b_u_13_1; };
    ::System::Int32 m_GetAuxiliaryLine_b_u_13_1(::MIBEBGCMPOL* a1, ::MIBEBGCMPOL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JICPKADGNIF_U_U_C_GETAUXILIARYLINE_B_13_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::MIBEBGCMPOL*, ::MIBEBGCMPOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JICPKADGNIF_U_U_C_GETAUXILIARYLINE_B_13_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_SimulateOneFrame_b_u_16_0 = ::System::Int32 (*)(void*, ::MIBEBGCMPOL*, ::MIBEBGCMPOL*, const ::MethodInfo*);
    struct Hook_u_u_SimulateOneFrame_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0x1EBE5580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SimulateOneFrame>b__16_0"; using Fn = Fn_u_u_SimulateOneFrame_b_u_16_0; };
    ::System::Int32 u_u_SimulateOneFrame_b_u_16_0(::MIBEBGCMPOL* a1, ::MIBEBGCMPOL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JICPKADGNIF_U_U_C_SIMULATEONEFRAME_B_16_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::MIBEBGCMPOL*, ::MIBEBGCMPOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JICPKADGNIF_U_U_C_SIMULATEONEFRAME_B_16_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_TestCircle2Rect_b_u_18_0 = ::System::Int32 (*)(void*, ::MIBEBGCMPOL*, ::MIBEBGCMPOL*, const ::MethodInfo*);
    struct Hook_u_u_TestCircle2Rect_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0x1EBE55C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TestCircle2Rect>b__18_0"; using Fn = Fn_u_u_TestCircle2Rect_b_u_18_0; };
    ::System::Int32 u_u_TestCircle2Rect_b_u_18_0(::MIBEBGCMPOL* a1, ::MIBEBGCMPOL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JICPKADGNIF_U_U_C_TESTCIRCLE2RECT_B_18_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::MIBEBGCMPOL*, ::MIBEBGCMPOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JICPKADGNIF_U_U_C_TESTCIRCLE2RECT_B_18_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JICPKADGNIF__u_u_c) == 0x10, "JICPKADGNIF__u_u_c size mismatch");
UNITYSDK_DIAG_POP
