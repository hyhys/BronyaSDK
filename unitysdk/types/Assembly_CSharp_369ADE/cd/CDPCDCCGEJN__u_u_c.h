#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDPCDCCGEJN_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDB00390)
#define CDPCDCCGEJN_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDB003C0)
#define CDPCDCCGEJN_U_U_C_GET_SUCCESSCOUNT_B_18_0_OFFSET UNITYSDK_OFFSET(0xDB003D0)
#define CDPCDCCGEJN_U_U_C_GET_FAILURECOUNT_B_20_0_OFFSET UNITYSDK_OFFSET(0xDB003F0)
#define CDPCDCCGEJN_U_U_C_GET_FINISHCOUNT_B_22_0_OFFSET UNITYSDK_OFFSET(0xDB00410)

namespace offsets {
struct CDPCDCCGEJN__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61988u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_0 = 0x76D70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_22_0 = 0x76D78u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76D80u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_0 = 0x76D88u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDB00390u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB003C0u;
    static constexpr ::std::uintptr_t kRva__get_SuccessCount_b_u_18_0 = 0xDB003D0u;
    static constexpr ::std::uintptr_t kRva__get_FailureCount_b_u_20_0 = 0xDB003F0u;
    static constexpr ::std::uintptr_t kRva__get_FinishCount_b_u_22_0 = 0xDB00410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDPCDCCGEJN__u_u_c_TypeDefinitionIndex = 61988u;
#pragma pack(push, 1)
class CDPCDCCGEJN__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CDPCDCCGEJN__u_u_c_TypeDefinitionIndex, 0x76D70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_22_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CDPCDCCGEJN__u_u_c_TypeDefinitionIndex, 0x76D78u));
    }
    [[nodiscard]] static ::CDPCDCCGEJN__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::CDPCDCCGEJN__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CDPCDCCGEJN__u_u_c_TypeDefinitionIndex, 0x76D80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CDPCDCCGEJN__u_u_c_TypeDefinitionIndex, 0x76D88u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDB00390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDPCDCCGEJN_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDPCDCCGEJN_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB003C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDPCDCCGEJN_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDPCDCCGEJN_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_SuccessCount_b_u_18_0 = ::System::Boolean (*)(void*, ::CDPCDCCGEJN__HMDPMHBALOA*, const ::MethodInfo*);
    struct Hook__get_SuccessCount_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0xDB003D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_SuccessCount>b__18_0"; using Fn = Fn__get_SuccessCount_b_u_18_0; };
    ::System::Boolean _get_SuccessCount_b_u_18_0(::CDPCDCCGEJN__HMDPMHBALOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDPCDCCGEJN_U_U_C_GET_SUCCESSCOUNT_B_18_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CDPCDCCGEJN__HMDPMHBALOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDPCDCCGEJN_U_U_C_GET_SUCCESSCOUNT_B_18_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_FailureCount_b_u_20_0 = ::System::Boolean (*)(void*, ::CDPCDCCGEJN__HMDPMHBALOA*, const ::MethodInfo*);
    struct Hook__get_FailureCount_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0xDB003F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_FailureCount>b__20_0"; using Fn = Fn__get_FailureCount_b_u_20_0; };
    ::System::Boolean _get_FailureCount_b_u_20_0(::CDPCDCCGEJN__HMDPMHBALOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDPCDCCGEJN_U_U_C_GET_FAILURECOUNT_B_20_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CDPCDCCGEJN__HMDPMHBALOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDPCDCCGEJN_U_U_C_GET_FAILURECOUNT_B_20_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_FinishCount_b_u_22_0 = ::System::Boolean (*)(void*, ::CDPCDCCGEJN__HMDPMHBALOA*, const ::MethodInfo*);
    struct Hook__get_FinishCount_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0xDB00410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_FinishCount>b__22_0"; using Fn = Fn__get_FinishCount_b_u_22_0; };
    ::System::Boolean _get_FinishCount_b_u_22_0(::CDPCDCCGEJN__HMDPMHBALOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDPCDCCGEJN_U_U_C_GET_FINISHCOUNT_B_22_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CDPCDCCGEJN__HMDPMHBALOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDPCDCCGEJN_U_U_C_GET_FINISHCOUNT_B_22_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDPCDCCGEJN__u_u_c) == 0x10, "CDPCDCCGEJN__u_u_c size mismatch");
UNITYSDK_DIAG_POP
