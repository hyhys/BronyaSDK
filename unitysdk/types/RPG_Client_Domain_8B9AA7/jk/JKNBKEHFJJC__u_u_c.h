#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKNBKEHFJJC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E52FD50)
#define JKNBKEHFJJC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E52FD90)
#define JKNBKEHFJJC_U_U_C_ITERATEALL_B_6_1_OFFSET UNITYSDK_OFFSET(0x1E52FDA0)
#define JKNBKEHFJJC_U_U_C_ITERATEPOSITIVE_B_10_0_OFFSET UNITYSDK_OFFSET(0x1E52FDD0)
#define JKNBKEHFJJC_U_U_C_COUNTPOSITIVE_B_11_0_OFFSET UNITYSDK_OFFSET(0x1E52FDE0)
#define JKNBKEHFJJC_U_U_C_TOSTRING_B_19_0_OFFSET UNITYSDK_OFFSET(0x1E52FDF0)

namespace offsets {
struct JKNBKEHFJJC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43351u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0x555A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x555A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0x555B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x555B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x555C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E52FD50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E52FD90u;
    static constexpr ::std::uintptr_t kRva_m_IterateAll_b_u_6_1 = 0x1E52FDA0u;
    static constexpr ::std::uintptr_t kRva_m_IteratePositive_b_u_10_0 = 0x1E52FDD0u;
    static constexpr ::std::uintptr_t kRva_m_CountPositive_b_u_11_0 = 0x1E52FDE0u;
    static constexpr ::std::uintptr_t kRva_m_ToString_b_u_19_0 = 0x1E52FDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKNBKEHFJJC__u_u_c_TypeDefinitionIndex = 43351u;
#pragma pack(push, 1)
class JKNBKEHFJJC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JKNBKEHFJJC__u_u_c_TypeDefinitionIndex, 0x555A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JKNBKEHFJJC__u_u_c_TypeDefinitionIndex, 0x555A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JKNBKEHFJJC__u_u_c_TypeDefinitionIndex, 0x555B0u));
    }
    [[nodiscard]] static ::JKNBKEHFJJC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::JKNBKEHFJJC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JKNBKEHFJJC__u_u_c_TypeDefinitionIndex, 0x555B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JKNBKEHFJJC__u_u_c_TypeDefinitionIndex, 0x555C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E52FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNBKEHFJJC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNBKEHFJJC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E52FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNBKEHFJJC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNBKEHFJJC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IterateAll_b_u_6_1 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_IterateAll_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0x1E52FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IterateAll>b__6_1"; using Fn = Fn_m_IterateAll_b_u_6_1; };
    ::Il2CppObject* m_IterateAll_b_u_6_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNBKEHFJJC_U_U_C_ITERATEALL_B_6_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNBKEHFJJC_U_U_C_ITERATEALL_B_6_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IteratePositive_b_u_10_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_IteratePositive_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0x1E52FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IteratePositive>b__10_0"; using Fn = Fn_m_IteratePositive_b_u_10_0; };
    ::System::Boolean m_IteratePositive_b_u_10_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNBKEHFJJC_U_U_C_ITERATEPOSITIVE_B_10_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNBKEHFJJC_U_U_C_ITERATEPOSITIVE_B_10_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CountPositive_b_u_11_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CountPositive_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0x1E52FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CountPositive>b__11_0"; using Fn = Fn_m_CountPositive_b_u_11_0; };
    ::System::Boolean m_CountPositive_b_u_11_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNBKEHFJJC_U_U_C_COUNTPOSITIVE_B_11_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNBKEHFJJC_U_U_C_COUNTPOSITIVE_B_11_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ToString_b_u_19_0 = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ToString_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0x1E52FDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ToString>b__19_0"; using Fn = Fn_m_ToString_b_u_19_0; };
    ::System::String* m_ToString_b_u_19_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNBKEHFJJC_U_U_C_TOSTRING_B_19_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNBKEHFJJC_U_U_C_TOSTRING_B_19_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKNBKEHFJJC__u_u_c) == 0x10, "JKNBKEHFJJC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
