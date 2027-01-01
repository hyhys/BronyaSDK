#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCDJJEDDIMP_OOKGKNAAHEN_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBF9CBB0)
#define JCDJJEDDIMP_OOKGKNAAHEN_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBF9CBF0)
#define JCDJJEDDIMP_OOKGKNAAHEN_U_U_C_ONENTER_B_0_0_OFFSET UNITYSDK_OFFSET(0xBF9CC00)

namespace offsets {
struct JCDJJEDDIMP__OOKGKNAAHEN__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67319u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x783F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x783F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBF9CBB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF9CBF0u;
    static constexpr ::std::uintptr_t kRva_m_OnEnter_b_u_0_0 = 0xBF9CC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCDJJEDDIMP__OOKGKNAAHEN__u_u_c_TypeDefinitionIndex = 67319u;
#pragma pack(push, 1)
class JCDJJEDDIMP__OOKGKNAAHEN__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(JCDJJEDDIMP__OOKGKNAAHEN__u_u_c_TypeDefinitionIndex, 0x783F0u));
    }
    [[nodiscard]] static ::JCDJJEDDIMP__OOKGKNAAHEN__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::JCDJJEDDIMP__OOKGKNAAHEN__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JCDJJEDDIMP__OOKGKNAAHEN__u_u_c_TypeDefinitionIndex, 0x783F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBF9CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_OOKGKNAAHEN_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_OOKGKNAAHEN_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF9CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_OOKGKNAAHEN_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_OOKGKNAAHEN_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnter_b_u_0_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEnter_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xBF9CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnEnter>b__0_0"; using Fn = Fn_m_OnEnter_b_u_0_0; };
    ::System::Void m_OnEnter_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_OOKGKNAAHEN_U_U_C_ONENTER_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_OOKGKNAAHEN_U_U_C_ONENTER_B_0_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCDJJEDDIMP__OOKGKNAAHEN__u_u_c) == 0x10, "JCDJJEDDIMP__OOKGKNAAHEN__u_u_c size mismatch");
UNITYSDK_DIAG_POP
