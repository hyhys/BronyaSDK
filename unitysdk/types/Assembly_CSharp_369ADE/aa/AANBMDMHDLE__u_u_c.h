#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AANBMDMHDLE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBA7EFA0)
#define AANBMDMHDLE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBA7EFD0)
#define AANBMDMHDLE_U_U_C_POSTINIT_B_6_0_OFFSET UNITYSDK_OFFSET(0xBA7EFE0)
#define AANBMDMHDLE_U_U_C_POSTINIT_B_6_1_OFFSET UNITYSDK_OFFSET(0xBA7EFF0)

namespace offsets {
struct AANBMDMHDLE__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51296u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x18BC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x18BC8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0x18BD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBA7EFA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA7EFD0u;
    static constexpr ::std::uintptr_t kRva_m_PostInit_b_u_6_0 = 0xBA7EFE0u;
    static constexpr ::std::uintptr_t kRva_m_PostInit_b_u_6_1 = 0xBA7EFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AANBMDMHDLE__u_u_c_TypeDefinitionIndex = 51296u;
#pragma pack(push, 1)
class AANBMDMHDLE__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AANBMDMHDLE__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::AANBMDMHDLE__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AANBMDMHDLE__u_u_c_TypeDefinitionIndex, 0x18BC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AANBMDMHDLE__u_u_c_TypeDefinitionIndex, 0x18BC8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AANBMDMHDLE__u_u_c_TypeDefinitionIndex, 0x18BD0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBA7EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANBMDMHDLE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANBMDMHDLE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA7EFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANBMDMHDLE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANBMDMHDLE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PostInit_b_u_6_0 = ::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_m_PostInit_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xBA7EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PostInit>b__6_0"; using Fn = Fn_m_PostInit_b_u_6_0; };
    ::System::Void m_PostInit_b_u_6_0(::GGJFAFONDHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANBMDMHDLE_U_U_C_POSTINIT_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANBMDMHDLE_U_U_C_POSTINIT_B_6_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PostInit_b_u_6_1 = ::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_m_PostInit_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xBA7EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PostInit>b__6_1"; using Fn = Fn_m_PostInit_b_u_6_1; };
    ::System::Void m_PostInit_b_u_6_1(::GGJFAFONDHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANBMDMHDLE_U_U_C_POSTINIT_B_6_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANBMDMHDLE_U_U_C_POSTINIT_B_6_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AANBMDMHDLE__u_u_c) == 0x10, "AANBMDMHDLE__u_u_c size mismatch");
UNITYSDK_DIAG_POP
