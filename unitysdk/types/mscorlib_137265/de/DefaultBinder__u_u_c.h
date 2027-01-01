#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DEFAULTBINDER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E1924B0)
#define SYSTEM_DEFAULTBINDER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1924F0)
#define SYSTEM_DEFAULTBINDER_U_U_C_SELECTPROPERTY_B_3_0_OFFSET UNITYSDK_OFFSET(0x1E192500)

namespace System {
namespace offsets {
struct DefaultBinder__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 231u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0xB5B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xB5B8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E1924B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1924F0u;
    static constexpr ::std::uintptr_t kRva_m_SelectProperty_b_u_3_0 = 0x1E192500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultBinder__u_u_c_TypeDefinitionIndex = 231u;
#pragma pack(push, 1)
class DefaultBinder__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultBinder__u_u_c_TypeDefinitionIndex, 0xB5B0u));
    }
    [[nodiscard]] static ::System::DefaultBinder__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::System::DefaultBinder__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultBinder__u_u_c_TypeDefinitionIndex, 0xB5B8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E1924B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DEFAULTBINDER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DEFAULTBINDER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1924F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DEFAULTBINDER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DEFAULTBINDER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SelectProperty_b_u_3_0 = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_m_SelectProperty_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x1E192500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SelectProperty>b__3_0"; using Fn = Fn_m_SelectProperty_b_u_3_0; };
    ::System::Boolean m_SelectProperty_b_u_3_0(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DEFAULTBINDER_U_U_C_SELECTPROPERTY_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DEFAULTBINDER_U_U_C_SELECTPROPERTY_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefaultBinder__u_u_c) == 0x10, "DefaultBinder__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
