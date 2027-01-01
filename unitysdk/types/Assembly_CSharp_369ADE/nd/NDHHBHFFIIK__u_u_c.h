#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDHHBHFFIIK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCBA1800)
#define NDHHBHFFIIK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCBA1830)
#define NDHHBHFFIIK_U_U_C_DEPLOYDASHORBTRIGGER_B_9_0_OFFSET UNITYSDK_OFFSET(0xCBA1840)
#define NDHHBHFFIIK_U_U_C_DEPLOYDASHORBTRIGGER_B_9_1_OFFSET UNITYSDK_OFFSET(0xCBA1870)

namespace offsets {
struct NDHHBHFFIIK__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80659u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x24420u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_1 = 0x24428u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x24430u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCBA1800u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBA1830u;
    static constexpr ::std::uintptr_t kRva_u_u_DeployDashOrbTrigger_b_u_9_0 = 0xCBA1840u;
    static constexpr ::std::uintptr_t kRva_u_u_DeployDashOrbTrigger_b_u_9_1 = 0xCBA1870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDHHBHFFIIK__u_u_c_TypeDefinitionIndex = 80659u;
#pragma pack(push, 1)
class NDHHBHFFIIK__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NDHHBHFFIIK__u_u_c_TypeDefinitionIndex, 0x24420u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NDHHBHFFIIK__u_u_c_TypeDefinitionIndex, 0x24428u));
    }
    [[nodiscard]] static ::NDHHBHFFIIK__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::NDHHBHFFIIK__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(NDHHBHFFIIK__u_u_c_TypeDefinitionIndex, 0x24430u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCBA1800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHHBHFFIIK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHHBHFFIIK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBA1830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHHBHFFIIK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHHBHFFIIK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DeployDashOrbTrigger_b_u_9_0 = ::System::Void (*)(void*, ::NDHHBHFFIIK*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_DeployDashOrbTrigger_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xCBA1840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DeployDashOrbTrigger>b__9_0"; using Fn = Fn_u_u_DeployDashOrbTrigger_b_u_9_0; };
    ::System::Void u_u_DeployDashOrbTrigger_b_u_9_0(::NDHHBHFFIIK* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHHBHFFIIK_U_U_C_DEPLOYDASHORBTRIGGER_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDHHBHFFIIK*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHHBHFFIIK_U_U_C_DEPLOYDASHORBTRIGGER_B_9_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_DeployDashOrbTrigger_b_u_9_1 = ::System::Void (*)(void*, ::NDHHBHFFIIK*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_DeployDashOrbTrigger_b_u_9_1 { static constexpr ::std::uintptr_t rva = 0xCBA1870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DeployDashOrbTrigger>b__9_1"; using Fn = Fn_u_u_DeployDashOrbTrigger_b_u_9_1; };
    ::System::Void u_u_DeployDashOrbTrigger_b_u_9_1(::NDHHBHFFIIK* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHHBHFFIIK_U_U_C_DEPLOYDASHORBTRIGGER_B_9_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDHHBHFFIIK*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHHBHFFIIK_U_U_C_DEPLOYDASHORBTRIGGER_B_9_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDHHBHFFIIK__u_u_c) == 0x10, "NDHHBHFFIIK__u_u_c size mismatch");
UNITYSDK_DIAG_POP
