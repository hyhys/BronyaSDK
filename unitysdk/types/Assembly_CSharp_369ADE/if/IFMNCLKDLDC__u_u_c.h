#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFMNCLKDLDC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17A258A0)
#define IFMNCLKDLDC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x17A258E0)
#define IFMNCLKDLDC_U_U_C_GETRECOMMENDDECK_B_1_0_OFFSET UNITYSDK_OFFSET(0x17A258F0)
#define IFMNCLKDLDC_U_U_C_GETMASTERCARDPRESET_B_2_0_OFFSET UNITYSDK_OFFSET(0x17A25910)

namespace offsets {
struct IFMNCLKDLDC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85820u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x28200u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x28208u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x28210u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17A258A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A258E0u;
    static constexpr ::std::uintptr_t kRva_m_GetRecommendDeck_b_u_1_0 = 0x17A258F0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetMasterCardPreset_b_u_2_0 = 0x17A25910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFMNCLKDLDC__u_u_c_TypeDefinitionIndex = 85820u;
#pragma pack(push, 1)
class IFMNCLKDLDC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IFMNCLKDLDC__u_u_c_TypeDefinitionIndex, 0x28200u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IFMNCLKDLDC__u_u_c_TypeDefinitionIndex, 0x28208u));
    }
    [[nodiscard]] static ::IFMNCLKDLDC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::IFMNCLKDLDC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IFMNCLKDLDC__u_u_c_TypeDefinitionIndex, 0x28210u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17A258A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMNCLKDLDC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMNCLKDLDC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A258E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMNCLKDLDC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMNCLKDLDC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRecommendDeck_b_u_1_0 = ::System::UInt32 (*)(void*, ::HKAJMEMCBLC*, const ::MethodInfo*);
    struct Hook_m_GetRecommendDeck_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x17A258F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRecommendDeck>b__1_0"; using Fn = Fn_m_GetRecommendDeck_b_u_1_0; };
    ::System::UInt32 m_GetRecommendDeck_b_u_1_0(::HKAJMEMCBLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMNCLKDLDC_U_U_C_GETRECOMMENDDECK_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::HKAJMEMCBLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMNCLKDLDC_U_U_C_GETRECOMMENDDECK_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetMasterCardPreset_b_u_2_0 = ::System::UInt32 (*)(void*, ::HKAJMEMCBLC*, const ::MethodInfo*);
    struct Hook_u_u_GetMasterCardPreset_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0x17A25910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetMasterCardPreset>b__2_0"; using Fn = Fn_u_u_GetMasterCardPreset_b_u_2_0; };
    ::System::UInt32 u_u_GetMasterCardPreset_b_u_2_0(::HKAJMEMCBLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMNCLKDLDC_U_U_C_GETMASTERCARDPRESET_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::HKAJMEMCBLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMNCLKDLDC_U_U_C_GETMASTERCARDPRESET_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFMNCLKDLDC__u_u_c) == 0x10, "IFMNCLKDLDC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
