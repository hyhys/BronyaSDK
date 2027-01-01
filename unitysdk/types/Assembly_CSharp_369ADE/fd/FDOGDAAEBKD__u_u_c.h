#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FDOGDAAEBKD_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1711F190)
#define FDOGDAAEBKD_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1711F1D0)
#define FDOGDAAEBKD_U_U_C_CTOR_B_43_0_OFFSET UNITYSDK_OFFSET(0x1711F1E0)
#define FDOGDAAEBKD_U_U_C_CTOR_B_43_1_OFFSET UNITYSDK_OFFSET(0x1711F1F0)
#define FDOGDAAEBKD_U_U_C_CTOR_B_43_2_OFFSET UNITYSDK_OFFSET(0x1711F200)
#define FDOGDAAEBKD_U_U_C_CTOR_B_43_3_OFFSET UNITYSDK_OFFSET(0x1711F210)
#define FDOGDAAEBKD_U_U_C_CTOR_B_43_4_OFFSET UNITYSDK_OFFSET(0x1711F230)
#define FDOGDAAEBKD_U_U_C_CTOR_B_43_5_OFFSET UNITYSDK_OFFSET(0x1711F240)

namespace offsets {
struct FDOGDAAEBKD__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87999u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_43_1 = 0x24FF0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_43_4 = 0x24FF8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x25000u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_43_3 = 0x25008u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_43_2 = 0x25010u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_43_5 = 0x25018u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_43_0 = 0x25020u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1711F190u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1711F1D0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_43_0 = 0x1711F1E0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_43_1 = 0x1711F1F0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_43_2 = 0x1711F200u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_43_3 = 0x1711F210u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_43_4 = 0x1711F230u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_43_5 = 0x1711F240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDOGDAAEBKD__u_u_c_TypeDefinitionIndex = 87999u;
#pragma pack(push, 1)
class FDOGDAAEBKD__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_43_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FDOGDAAEBKD__u_u_c_TypeDefinitionIndex, 0x24FF0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_43_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FDOGDAAEBKD__u_u_c_TypeDefinitionIndex, 0x24FF8u));
    }
    [[nodiscard]] static ::FDOGDAAEBKD__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FDOGDAAEBKD__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FDOGDAAEBKD__u_u_c_TypeDefinitionIndex, 0x25000u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_43_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FDOGDAAEBKD__u_u_c_TypeDefinitionIndex, 0x25008u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_43_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FDOGDAAEBKD__u_u_c_TypeDefinitionIndex, 0x25010u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_43_5() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FDOGDAAEBKD__u_u_c_TypeDefinitionIndex, 0x25018u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_43_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FDOGDAAEBKD__u_u_c_TypeDefinitionIndex, 0x25020u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1711F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDOGDAAEBKD_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDOGDAAEBKD_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1711F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDOGDAAEBKD_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDOGDAAEBKD_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_43_0 = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_43_0 { static constexpr ::std::uintptr_t rva = 0x1711F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__43_0"; using Fn = Fn_u_u_ctor_b_u_43_0; };
    ::System::Boolean u_u_ctor_b_u_43_0(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDOGDAAEBKD_U_U_C_CTOR_B_43_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDOGDAAEBKD_U_U_C_CTOR_B_43_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_43_1 = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_43_1 { static constexpr ::std::uintptr_t rva = 0x1711F1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__43_1"; using Fn = Fn_u_u_ctor_b_u_43_1; };
    ::System::Boolean u_u_ctor_b_u_43_1(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDOGDAAEBKD_U_U_C_CTOR_B_43_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDOGDAAEBKD_U_U_C_CTOR_B_43_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_43_2 = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_43_2 { static constexpr ::std::uintptr_t rva = 0x1711F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__43_2"; using Fn = Fn_u_u_ctor_b_u_43_2; };
    ::System::Boolean u_u_ctor_b_u_43_2(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDOGDAAEBKD_U_U_C_CTOR_B_43_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDOGDAAEBKD_U_U_C_CTOR_B_43_2_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_43_3 = ::System::String* (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_43_3 { static constexpr ::std::uintptr_t rva = 0x1711F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__43_3"; using Fn = Fn_u_u_ctor_b_u_43_3; };
    ::System::String* u_u_ctor_b_u_43_3(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDOGDAAEBKD_U_U_C_CTOR_B_43_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDOGDAAEBKD_U_U_C_CTOR_B_43_3_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_43_4 = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_43_4 { static constexpr ::std::uintptr_t rva = 0x1711F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__43_4"; using Fn = Fn_u_u_ctor_b_u_43_4; };
    ::System::Boolean u_u_ctor_b_u_43_4(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDOGDAAEBKD_U_U_C_CTOR_B_43_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDOGDAAEBKD_U_U_C_CTOR_B_43_4_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_43_5 = ::System::String* (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_43_5 { static constexpr ::std::uintptr_t rva = 0x1711F240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__43_5"; using Fn = Fn_u_u_ctor_b_u_43_5; };
    ::System::String* u_u_ctor_b_u_43_5(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDOGDAAEBKD_U_U_C_CTOR_B_43_5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDOGDAAEBKD_U_U_C_CTOR_B_43_5_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDOGDAAEBKD__u_u_c) == 0x10, "FDOGDAAEBKD__u_u_c size mismatch");
UNITYSDK_DIAG_POP
