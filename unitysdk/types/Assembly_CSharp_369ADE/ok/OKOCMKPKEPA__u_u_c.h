#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKOCMKPKEPA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCFE8070)
#define OKOCMKPKEPA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCFE80B0)
#define OKOCMKPKEPA_U_U_C_CTOR_B_30_0_OFFSET UNITYSDK_OFFSET(0xCFE80C0)

namespace offsets {
struct OKOCMKPKEPA__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49651u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6C030u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_30_0 = 0x6C038u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCFE8070u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFE80B0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_30_0 = 0xCFE80C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKOCMKPKEPA__u_u_c_TypeDefinitionIndex = 49651u;
#pragma pack(push, 1)
class OKOCMKPKEPA__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::OKOCMKPKEPA__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OKOCMKPKEPA__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OKOCMKPKEPA__u_u_c_TypeDefinitionIndex, 0x6C030u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_30_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OKOCMKPKEPA__u_u_c_TypeDefinitionIndex, 0x6C038u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCFE8070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOCMKPKEPA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOCMKPKEPA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFE80B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOCMKPKEPA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOCMKPKEPA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_30_0 = ::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_30_0 { static constexpr ::std::uintptr_t rva = 0xCFE80C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__30_0"; using Fn = Fn_u_u_ctor_b_u_30_0; };
    ::UnityEngine::Material* u_u_ctor_b_u_30_0(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOCMKPKEPA_U_U_C_CTOR_B_30_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOCMKPKEPA_U_U_C_CTOR_B_30_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKOCMKPKEPA__u_u_c) == 0x10, "OKOCMKPKEPA__u_u_c size mismatch");
UNITYSDK_DIAG_POP
