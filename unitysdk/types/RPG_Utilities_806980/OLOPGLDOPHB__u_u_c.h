#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/OLOPGLDOPHB.h"

#define OLOPGLDOPHB_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DBF4B0)
#define OLOPGLDOPHB_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x20DBF4F0)
#define OLOPGLDOPHB_U_U_C_COMBINE_B_6_0_OFFSET UNITYSDK_OFFSET(0x20DBF500)
#define OLOPGLDOPHB_U_U_C_GETFILES_B_19_0_OFFSET UNITYSDK_OFFSET(0x20DBF550)
#define OLOPGLDOPHB_U_U_C_GETDIRECTORIES_B_20_0_OFFSET UNITYSDK_OFFSET(0x20DBF5E0)

namespace offsets {
struct OLOPGLDOPHB__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36980u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0x36980u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x36988u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x36990u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_0 = 0x36998u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20DBF4B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DBF4F0u;
    static constexpr ::std::uintptr_t kRva_m_Combine_b_u_6_0 = 0x20DBF500u;
    static constexpr ::std::uintptr_t kRva_m_GetFiles_b_u_19_0 = 0x20DBF550u;
    static constexpr ::std::uintptr_t kRva_m_GetDirectories_b_u_20_0 = 0x20DBF5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLOPGLDOPHB__u_u_c_TypeDefinitionIndex = 36980u;
#pragma pack(push, 1)
class OLOPGLDOPHB__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OLOPGLDOPHB__u_u_c_TypeDefinitionIndex, 0x36980u));
    }
    [[nodiscard]] static ::OLOPGLDOPHB__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OLOPGLDOPHB__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OLOPGLDOPHB__u_u_c_TypeDefinitionIndex, 0x36988u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OLOPGLDOPHB__u_u_c_TypeDefinitionIndex, 0x36990u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OLOPGLDOPHB__u_u_c_TypeDefinitionIndex, 0x36998u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20DBF4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOPGLDOPHB_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOPGLDOPHB_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DBF4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOPGLDOPHB_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOPGLDOPHB_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Combine_b_u_6_0 = ::System::String* (*)(void*, ::OLOPGLDOPHB, const ::MethodInfo*);
    struct Hook_m_Combine_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0x20DBF500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Combine>b__6_0"; using Fn = Fn_m_Combine_b_u_6_0; };
    ::System::String* m_Combine_b_u_6_0(::OLOPGLDOPHB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOPGLDOPHB_U_U_C_COMBINE_B_6_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::OLOPGLDOPHB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOPGLDOPHB_U_U_C_COMBINE_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFiles_b_u_19_0 = ::OLOPGLDOPHB (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetFiles_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0x20DBF550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFiles>b__19_0"; using Fn = Fn_m_GetFiles_b_u_19_0; };
    ::OLOPGLDOPHB m_GetFiles_b_u_19_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOPGLDOPHB_U_U_C_GETFILES_B_19_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OLOPGLDOPHB (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOPGLDOPHB_U_U_C_GETFILES_B_19_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetDirectories_b_u_20_0 = ::OLOPGLDOPHB (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetDirectories_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0x20DBF5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetDirectories>b__20_0"; using Fn = Fn_m_GetDirectories_b_u_20_0; };
    ::OLOPGLDOPHB m_GetDirectories_b_u_20_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOPGLDOPHB_U_U_C_GETDIRECTORIES_B_20_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OLOPGLDOPHB (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOPGLDOPHB_U_U_C_GETDIRECTORIES_B_20_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLOPGLDOPHB__u_u_c) == 0x10, "OLOPGLDOPHB__u_u_c size mismatch");
UNITYSDK_DIAG_POP
