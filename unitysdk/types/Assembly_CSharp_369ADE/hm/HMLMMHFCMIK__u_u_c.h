#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMLMMHFCMIK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x178655F0)
#define HMLMMHFCMIK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x17865630)
#define HMLMMHFCMIK_U_U_C_REQUESTOWNERVISIBILITYRESTORERETRY_B_19_0_OFFSET UNITYSDK_OFFSET(0x17865640)
#define HMLMMHFCMIK_U_U_C_REQUESTREFRESH_B_22_0_OFFSET UNITYSDK_OFFSET(0x178658E0)

namespace offsets {
struct HMLMMHFCMIK__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63068u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0x3B40u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3B48u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_22_0 = 0x3B50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x178655F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17865630u;
    static constexpr ::std::uintptr_t kRva_u_u_RequestOwnerVisibilityRestoreRetry_b_u_19_0 = 0x17865640u;
    static constexpr ::std::uintptr_t kRva_u_u_RequestRefresh_b_u_22_0 = 0x178658E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMLMMHFCMIK__u_u_c_TypeDefinitionIndex = 63068u;
#pragma pack(push, 1)
class HMLMMHFCMIK__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(HMLMMHFCMIK__u_u_c_TypeDefinitionIndex, 0x3B40u));
    }
    [[nodiscard]] static ::HMLMMHFCMIK__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::HMLMMHFCMIK__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HMLMMHFCMIK__u_u_c_TypeDefinitionIndex, 0x3B48u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_22_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(HMLMMHFCMIK__u_u_c_TypeDefinitionIndex, 0x3B50u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x178655F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMLMMHFCMIK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMLMMHFCMIK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17865630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMLMMHFCMIK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMLMMHFCMIK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RequestOwnerVisibilityRestoreRetry_b_u_19_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RequestOwnerVisibilityRestoreRetry_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0x17865640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RequestOwnerVisibilityRestoreRetry>b__19_0"; using Fn = Fn_u_u_RequestOwnerVisibilityRestoreRetry_b_u_19_0; };
    ::System::Void u_u_RequestOwnerVisibilityRestoreRetry_b_u_19_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMLMMHFCMIK_U_U_C_REQUESTOWNERVISIBILITYRESTORERETRY_B_19_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMLMMHFCMIK_U_U_C_REQUESTOWNERVISIBILITYRESTORERETRY_B_19_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RequestRefresh_b_u_22_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RequestRefresh_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0x178658E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RequestRefresh>b__22_0"; using Fn = Fn_u_u_RequestRefresh_b_u_22_0; };
    ::System::Void u_u_RequestRefresh_b_u_22_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMLMMHFCMIK_U_U_C_REQUESTREFRESH_B_22_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMLMMHFCMIK_U_U_C_REQUESTREFRESH_B_22_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMLMMHFCMIK__u_u_c) == 0x10, "HMLMMHFCMIK__u_u_c size mismatch");
UNITYSDK_DIAG_POP
