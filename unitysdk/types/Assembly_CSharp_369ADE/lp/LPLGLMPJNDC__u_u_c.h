#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LPLGLMPJNDC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC838FB0)
#define LPLGLMPJNDC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC838FE0)
#define LPLGLMPJNDC_U_U_C_GETHOLES_B_7_0_OFFSET UNITYSDK_OFFSET(0xC838FF0)
#define LPLGLMPJNDC_U_U_C_OBSERVEFORMULAISUNLOCKED_B_19_0_OFFSET UNITYSDK_OFFSET(0xC839030)

namespace offsets {
struct LPLGLMPJNDC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87898u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x77080u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0x77088u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x77090u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC838FB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC838FE0u;
    static constexpr ::std::uintptr_t kRva_m_GetHoles_b_u_7_0 = 0xC838FF0u;
    static constexpr ::std::uintptr_t kRva_m_ObserveFormulaIsUnlocked_b_u_19_0 = 0xC839030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPLGLMPJNDC__u_u_c_TypeDefinitionIndex = 87898u;
#pragma pack(push, 1)
class LPLGLMPJNDC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LPLGLMPJNDC__u_u_c_TypeDefinitionIndex, 0x77080u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LPLGLMPJNDC__u_u_c_TypeDefinitionIndex, 0x77088u));
    }
    [[nodiscard]] static ::LPLGLMPJNDC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::LPLGLMPJNDC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LPLGLMPJNDC__u_u_c_TypeDefinitionIndex, 0x77090u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC838FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPLGLMPJNDC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPLGLMPJNDC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC838FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPLGLMPJNDC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPLGLMPJNDC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetHoles_b_u_7_0 = ::System::Int32 (*)(void*, ::MPDCILLJHAG*, ::MPDCILLJHAG*, const ::MethodInfo*);
    struct Hook_m_GetHoles_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xC838FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetHoles>b__7_0"; using Fn = Fn_m_GetHoles_b_u_7_0; };
    ::System::Int32 m_GetHoles_b_u_7_0(::MPDCILLJHAG* a1, ::MPDCILLJHAG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPLGLMPJNDC_U_U_C_GETHOLES_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::MPDCILLJHAG*, ::MPDCILLJHAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPLGLMPJNDC_U_U_C_GETHOLES_B_7_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ObserveFormulaIsUnlocked_b_u_19_0 = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ObserveFormulaIsUnlocked_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xC839030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ObserveFormulaIsUnlocked>b__19_0"; using Fn = Fn_m_ObserveFormulaIsUnlocked_b_u_19_0; };
    ::System::Boolean m_ObserveFormulaIsUnlocked_b_u_19_0(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPLGLMPJNDC_U_U_C_OBSERVEFORMULAISUNLOCKED_B_19_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPLGLMPJNDC_U_U_C_OBSERVEFORMULAISUNLOCKED_B_19_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPLGLMPJNDC__u_u_c) == 0x10, "LPLGLMPJNDC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
