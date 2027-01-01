#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_PhysicsModule_4E7323/RaycastHit.h"

#define KBLKHFKCCBC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC28CA70)
#define KBLKHFKCCBC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC28CAB0)
#define KBLKHFKCCBC_U_U_C_QUERYGROUND_B_6_0_OFFSET UNITYSDK_OFFSET(0xC28CAC0)

namespace offsets {
struct KBLKHFKCCBC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80602u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x1FA00u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1FA08u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC28CA70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC28CAB0u;
    static constexpr ::std::uintptr_t kRva_u_u_QueryGround_b_u_6_0 = 0xC28CAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBLKHFKCCBC__u_u_c_TypeDefinitionIndex = 80602u;
#pragma pack(push, 1)
class KBLKHFKCCBC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KBLKHFKCCBC__u_u_c_TypeDefinitionIndex, 0x1FA00u));
    }
    [[nodiscard]] static ::KBLKHFKCCBC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KBLKHFKCCBC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KBLKHFKCCBC__u_u_c_TypeDefinitionIndex, 0x1FA08u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC28CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBLKHFKCCBC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBLKHFKCCBC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC28CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBLKHFKCCBC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBLKHFKCCBC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_QueryGround_b_u_6_0 = ::System::Int32 (*)(void*, ::UnityEngine::RaycastHit, ::UnityEngine::RaycastHit, const ::MethodInfo*);
    struct Hook_u_u_QueryGround_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xC28CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_QueryGround>b__6_0"; using Fn = Fn_u_u_QueryGround_b_u_6_0; };
    ::System::Int32 u_u_QueryGround_b_u_6_0(::UnityEngine::RaycastHit a1, ::UnityEngine::RaycastHit a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBLKHFKCCBC_U_U_C_QUERYGROUND_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::RaycastHit, ::UnityEngine::RaycastHit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBLKHFKCCBC_U_U_C_QUERYGROUND_B_6_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBLKHFKCCBC__u_u_c) == 0x10, "KBLKHFKCCBC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
