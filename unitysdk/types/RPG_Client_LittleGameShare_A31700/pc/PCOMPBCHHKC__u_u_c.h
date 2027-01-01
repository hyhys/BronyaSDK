#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCOMPBCHHKC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E7B17D0)
#define PCOMPBCHHKC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B1810)
#define PCOMPBCHHKC_U_U_C_GETUPDATEENTITYLISTSTRING_B_4_0_OFFSET UNITYSDK_OFFSET(0x1E7B1820)
#define PCOMPBCHHKC_U_U_C_GETDELETEENTITYLISTSTRING_B_5_0_OFFSET UNITYSDK_OFFSET(0x1E7B1840)

namespace offsets {
struct PCOMPBCHHKC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38500u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x69AB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x69AB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x69AC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E7B17D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7B1810u;
    static constexpr ::std::uintptr_t kRva_m_GetUpdateEntityListString_b_u_4_0 = 0x1E7B1820u;
    static constexpr ::std::uintptr_t kRva_m_GetDeleteEntityListString_b_u_5_0 = 0x1E7B1840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCOMPBCHHKC__u_u_c_TypeDefinitionIndex = 38500u;
#pragma pack(push, 1)
class PCOMPBCHHKC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PCOMPBCHHKC__u_u_c_TypeDefinitionIndex, 0x69AB0u));
    }
    [[nodiscard]] static ::PCOMPBCHHKC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::PCOMPBCHHKC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PCOMPBCHHKC__u_u_c_TypeDefinitionIndex, 0x69AB8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PCOMPBCHHKC__u_u_c_TypeDefinitionIndex, 0x69AC0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E7B17D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCOMPBCHHKC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCOMPBCHHKC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7B1810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCOMPBCHHKC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCOMPBCHHKC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUpdateEntityListString_b_u_4_0 = ::System::Int32 (*)(void*, ::LAAOKALNHIO*, const ::MethodInfo*);
    struct Hook_m_GetUpdateEntityListString_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0x1E7B1820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetUpdateEntityListString>b__4_0"; using Fn = Fn_m_GetUpdateEntityListString_b_u_4_0; };
    ::System::Int32 m_GetUpdateEntityListString_b_u_4_0(::LAAOKALNHIO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCOMPBCHHKC_U_U_C_GETUPDATEENTITYLISTSTRING_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::LAAOKALNHIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCOMPBCHHKC_U_U_C_GETUPDATEENTITYLISTSTRING_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetDeleteEntityListString_b_u_5_0 = ::System::Int32 (*)(void*, ::LAAOKALNHIO*, const ::MethodInfo*);
    struct Hook_m_GetDeleteEntityListString_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0x1E7B1840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetDeleteEntityListString>b__5_0"; using Fn = Fn_m_GetDeleteEntityListString_b_u_5_0; };
    ::System::Int32 m_GetDeleteEntityListString_b_u_5_0(::LAAOKALNHIO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCOMPBCHHKC_U_U_C_GETDELETEENTITYLISTSTRING_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::LAAOKALNHIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCOMPBCHHKC_U_U_C_GETDELETEENTITYLISTSTRING_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCOMPBCHHKC__u_u_c) == 0x10, "PCOMPBCHHKC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
