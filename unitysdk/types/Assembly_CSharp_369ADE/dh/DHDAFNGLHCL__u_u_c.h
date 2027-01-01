#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHDAFNGLHCL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x10393280)
#define DHDAFNGLHCL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x103932B0)
#define DHDAFNGLHCL_U_U_C_HANDLEPOSTPROCESS_B_0_0_OFFSET UNITYSDK_OFFSET(0x103932C0)
#define DHDAFNGLHCL_U_U_C_HANDLEPOSTPROCESS_B_0_2_OFFSET UNITYSDK_OFFSET(0x103934A0)
#define DHDAFNGLHCL_U_U_C_HANDLEPOSTPROCESS_B_0_1_OFFSET UNITYSDK_OFFSET(0x103934C0)
#define DHDAFNGLHCL_U_U_C_HANDLEPOSTPROCESS_B_0_3_OFFSET UNITYSDK_OFFSET(0x103936D0)

namespace offsets {
struct DHDAFNGLHCL__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70293u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_3 = 0x34FE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_1 = 0x34FE8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x34FF0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_2 = 0x34FF8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x35000u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x10393280u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x103932B0u;
    static constexpr ::std::uintptr_t kRva_m_HandlePostProcess_b_u_0_0 = 0x103932C0u;
    static constexpr ::std::uintptr_t kRva_m_HandlePostProcess_b_u_0_2 = 0x103934A0u;
    static constexpr ::std::uintptr_t kRva_m_HandlePostProcess_b_u_0_1 = 0x103934C0u;
    static constexpr ::std::uintptr_t kRva_m_HandlePostProcess_b_u_0_3 = 0x103936D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHDAFNGLHCL__u_u_c_TypeDefinitionIndex = 70293u;
#pragma pack(push, 1)
class DHDAFNGLHCL__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DHDAFNGLHCL__u_u_c_TypeDefinitionIndex, 0x34FE0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DHDAFNGLHCL__u_u_c_TypeDefinitionIndex, 0x34FE8u));
    }
    [[nodiscard]] static ::DHDAFNGLHCL__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::DHDAFNGLHCL__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DHDAFNGLHCL__u_u_c_TypeDefinitionIndex, 0x34FF0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DHDAFNGLHCL__u_u_c_TypeDefinitionIndex, 0x34FF8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DHDAFNGLHCL__u_u_c_TypeDefinitionIndex, 0x35000u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x10393280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHDAFNGLHCL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHDAFNGLHCL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x103932B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHDAFNGLHCL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHDAFNGLHCL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandlePostProcess_b_u_0_0 = ::NONJMIHBLMK* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_HandlePostProcess_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0x103932C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandlePostProcess>b__0_0"; using Fn = Fn_m_HandlePostProcess_b_u_0_0; };
    ::NONJMIHBLMK* m_HandlePostProcess_b_u_0_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHDAFNGLHCL_U_U_C_HANDLEPOSTPROCESS_B_0_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NONJMIHBLMK* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHDAFNGLHCL_U_U_C_HANDLEPOSTPROCESS_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandlePostProcess_b_u_0_2 = ::System::UInt32 (*)(void*, ::NONJMIHBLMK*, const ::MethodInfo*);
    struct Hook_m_HandlePostProcess_b_u_0_2 { static constexpr ::std::uintptr_t rva = 0x103934A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandlePostProcess>b__0_2"; using Fn = Fn_m_HandlePostProcess_b_u_0_2; };
    ::System::UInt32 m_HandlePostProcess_b_u_0_2(::NONJMIHBLMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHDAFNGLHCL_U_U_C_HANDLEPOSTPROCESS_B_0_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::NONJMIHBLMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHDAFNGLHCL_U_U_C_HANDLEPOSTPROCESS_B_0_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandlePostProcess_b_u_0_1 = ::DEHHODAHDMH* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_HandlePostProcess_b_u_0_1 { static constexpr ::std::uintptr_t rva = 0x103934C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandlePostProcess>b__0_1"; using Fn = Fn_m_HandlePostProcess_b_u_0_1; };
    ::DEHHODAHDMH* m_HandlePostProcess_b_u_0_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHDAFNGLHCL_U_U_C_HANDLEPOSTPROCESS_B_0_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEHHODAHDMH* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHDAFNGLHCL_U_U_C_HANDLEPOSTPROCESS_B_0_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandlePostProcess_b_u_0_3 = ::System::UInt32 (*)(void*, ::DEHHODAHDMH*, const ::MethodInfo*);
    struct Hook_m_HandlePostProcess_b_u_0_3 { static constexpr ::std::uintptr_t rva = 0x103936D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandlePostProcess>b__0_3"; using Fn = Fn_m_HandlePostProcess_b_u_0_3; };
    ::System::UInt32 m_HandlePostProcess_b_u_0_3(::DEHHODAHDMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHDAFNGLHCL_U_U_C_HANDLEPOSTPROCESS_B_0_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::DEHHODAHDMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHDAFNGLHCL_U_U_C_HANDLEPOSTPROCESS_B_0_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHDAFNGLHCL__u_u_c) == 0x10, "DHDAFNGLHCL__u_u_c size mismatch");
UNITYSDK_DIAG_POP
