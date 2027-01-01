#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNKIAFBAMEE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x172E2DA0)
#define FNKIAFBAMEE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x172E2DE0)
#define FNKIAFBAMEE_U_U_C_BUILDGAMESETTLECONTEXT_B_19_0_OFFSET UNITYSDK_OFFSET(0x172E2DF0)
#define FNKIAFBAMEE_U_U_C_BUILDOFFLINELEVELDATA_B_20_0_OFFSET UNITYSDK_OFFSET(0x172E2E00)

namespace offsets {
struct FNKIAFBAMEE__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86732u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_0 = 0x44D50u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x44D58u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0x44D60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x172E2DA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172E2DE0u;
    static constexpr ::std::uintptr_t kRva_m_BuildGameSettleContext_b_u_19_0 = 0x172E2DF0u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildOfflineLevelData_b_u_20_0 = 0x172E2E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNKIAFBAMEE__u_u_c_TypeDefinitionIndex = 86732u;
#pragma pack(push, 1)
class FNKIAFBAMEE__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FNKIAFBAMEE__u_u_c_TypeDefinitionIndex, 0x44D50u));
    }
    [[nodiscard]] static ::FNKIAFBAMEE__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FNKIAFBAMEE__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FNKIAFBAMEE__u_u_c_TypeDefinitionIndex, 0x44D58u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FNKIAFBAMEE__u_u_c_TypeDefinitionIndex, 0x44D60u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x172E2DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKIAFBAMEE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKIAFBAMEE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172E2DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKIAFBAMEE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKIAFBAMEE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildGameSettleContext_b_u_19_0 = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_BuildGameSettleContext_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0x172E2DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildGameSettleContext>b__19_0"; using Fn = Fn_m_BuildGameSettleContext_b_u_19_0; };
    ::System::Int32 m_BuildGameSettleContext_b_u_19_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKIAFBAMEE_U_U_C_BUILDGAMESETTLECONTEXT_B_19_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKIAFBAMEE_U_U_C_BUILDGAMESETTLECONTEXT_B_19_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BuildOfflineLevelData_b_u_20_0 = ::System::Boolean (*)(void*, ::FPPNANNOMPF*, const ::MethodInfo*);
    struct Hook_u_u_BuildOfflineLevelData_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0x172E2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildOfflineLevelData>b__20_0"; using Fn = Fn_u_u_BuildOfflineLevelData_b_u_20_0; };
    ::System::Boolean u_u_BuildOfflineLevelData_b_u_20_0(::FPPNANNOMPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKIAFBAMEE_U_U_C_BUILDOFFLINELEVELDATA_B_20_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FPPNANNOMPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKIAFBAMEE_U_U_C_BUILDOFFLINELEVELDATA_B_20_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNKIAFBAMEE__u_u_c) == 0x10, "FNKIAFBAMEE__u_u_c size mismatch");
UNITYSDK_DIAG_POP
