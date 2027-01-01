#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDKJNMJFNAD_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E264A0)
#define MDKJNMJFNAD_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x20E264E0)
#define MDKJNMJFNAD_U_U_C_TRYCREATEAPPLYGATE_B_2_0_OFFSET UNITYSDK_OFFSET(0x20E264F0)
#define MDKJNMJFNAD_U_U_C_TRYCREATEAPPLYGATE_B_2_1_OFFSET UNITYSDK_OFFSET(0x20E266B0)
#define MDKJNMJFNAD_U_U_C_CLOSE_B_4_0_OFFSET UNITYSDK_OFFSET(0x20E267B0)
#define MDKJNMJFNAD_U_U_C_CLOSECONTROL_B_6_0_OFFSET UNITYSDK_OFFSET(0x20E268B0)

namespace offsets {
struct MDKJNMJFNAD__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46120u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3CFE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x3CFE8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_1 = 0x3CFF0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x3CFF8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x3D000u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20E264A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E264E0u;
    static constexpr ::std::uintptr_t kRva_m_TryCreateApplyGate_b_u_2_0 = 0x20E264F0u;
    static constexpr ::std::uintptr_t kRva_m_TryCreateApplyGate_b_u_2_1 = 0x20E266B0u;
    static constexpr ::std::uintptr_t kRva_m_Close_b_u_4_0 = 0x20E267B0u;
    static constexpr ::std::uintptr_t kRva_m_CloseControl_b_u_6_0 = 0x20E268B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDKJNMJFNAD__u_u_c_TypeDefinitionIndex = 46120u;
#pragma pack(push, 1)
class MDKJNMJFNAD__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MDKJNMJFNAD__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MDKJNMJFNAD__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MDKJNMJFNAD__u_u_c_TypeDefinitionIndex, 0x3CFE0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MDKJNMJFNAD__u_u_c_TypeDefinitionIndex, 0x3CFE8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MDKJNMJFNAD__u_u_c_TypeDefinitionIndex, 0x3CFF0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MDKJNMJFNAD__u_u_c_TypeDefinitionIndex, 0x3CFF8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MDKJNMJFNAD__u_u_c_TypeDefinitionIndex, 0x3D000u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20E264A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDKJNMJFNAD_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDKJNMJFNAD_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E264E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDKJNMJFNAD_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDKJNMJFNAD_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryCreateApplyGate_b_u_2_0 = ::MDKJNMJFNAD__JJPBPHIMHHL* (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_m_TryCreateApplyGate_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0x20E264F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryCreateApplyGate>b__2_0"; using Fn = Fn_m_TryCreateApplyGate_b_u_2_0; };
    ::MDKJNMJFNAD__JJPBPHIMHHL* m_TryCreateApplyGate_b_u_2_0(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDKJNMJFNAD_U_U_C_TRYCREATEAPPLYGATE_B_2_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDKJNMJFNAD__JJPBPHIMHHL* (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDKJNMJFNAD_U_U_C_TRYCREATEAPPLYGATE_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryCreateApplyGate_b_u_2_1 = ::MDKJNMJFNAD__JJPBPHIMHHL* (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_m_TryCreateApplyGate_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0x20E266B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryCreateApplyGate>b__2_1"; using Fn = Fn_m_TryCreateApplyGate_b_u_2_1; };
    ::MDKJNMJFNAD__JJPBPHIMHHL* m_TryCreateApplyGate_b_u_2_1(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDKJNMJFNAD_U_U_C_TRYCREATEAPPLYGATE_B_2_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDKJNMJFNAD__JJPBPHIMHHL* (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDKJNMJFNAD_U_U_C_TRYCREATEAPPLYGATE_B_2_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Close_b_u_4_0 = ::MDKJNMJFNAD__JJPBPHIMHHL* (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_m_Close_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0x20E267B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Close>b__4_0"; using Fn = Fn_m_Close_b_u_4_0; };
    ::MDKJNMJFNAD__JJPBPHIMHHL* m_Close_b_u_4_0(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDKJNMJFNAD_U_U_C_CLOSE_B_4_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDKJNMJFNAD__JJPBPHIMHHL* (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDKJNMJFNAD_U_U_C_CLOSE_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CloseControl_b_u_6_0 = ::MDKJNMJFNAD__JJPBPHIMHHL* (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_m_CloseControl_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0x20E268B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CloseControl>b__6_0"; using Fn = Fn_m_CloseControl_b_u_6_0; };
    ::MDKJNMJFNAD__JJPBPHIMHHL* m_CloseControl_b_u_6_0(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDKJNMJFNAD_U_U_C_CLOSECONTROL_B_6_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDKJNMJFNAD__JJPBPHIMHHL* (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDKJNMJFNAD_U_U_C_CLOSECONTROL_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDKJNMJFNAD__u_u_c) == 0x10, "MDKJNMJFNAD__u_u_c size mismatch");
UNITYSDK_DIAG_POP
