#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BGGMCIMHLDH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC2220C0)
#define BGGMCIMHLDH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC222100)
#define BGGMCIMHLDH_U_U_C_CREATEINTERACTTRIGGER_B_6_0_OFFSET UNITYSDK_OFFSET(0xC222110)
#define BGGMCIMHLDH_U_U_C_CREATEPROPMOVETRIGGER_B_8_0_OFFSET UNITYSDK_OFFSET(0xC222130)
#define BGGMCIMHLDH_U_U_C_CREATEPROPMOVETRIGGER_B_8_1_OFFSET UNITYSDK_OFFSET(0xC222180)
#define BGGMCIMHLDH_U_U_C_FIREARROWINTERACTEFFECTDELAYED_B_23_0_OFFSET UNITYSDK_OFFSET(0xC2221D0)

namespace offsets {
struct BGGMCIMHLDH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80707u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x520E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x520E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_1 = 0x520F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x520F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_0 = 0x52100u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC2220C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC222100u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateInteractTrigger_b_u_6_0 = 0xC222110u;
    static constexpr ::std::uintptr_t kRva_u_u_CreatePropMoveTrigger_b_u_8_0 = 0xC222130u;
    static constexpr ::std::uintptr_t kRva_u_u_CreatePropMoveTrigger_b_u_8_1 = 0xC222180u;
    static constexpr ::std::uintptr_t kRva_u_u_FireArrowInteractEffectDelayed_b_u_23_0 = 0xC2221D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGGMCIMHLDH__u_u_c_TypeDefinitionIndex = 80707u;
#pragma pack(push, 1)
class BGGMCIMHLDH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BGGMCIMHLDH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::BGGMCIMHLDH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BGGMCIMHLDH__u_u_c_TypeDefinitionIndex, 0x520E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BGGMCIMHLDH__u_u_c_TypeDefinitionIndex, 0x520E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BGGMCIMHLDH__u_u_c_TypeDefinitionIndex, 0x520F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BGGMCIMHLDH__u_u_c_TypeDefinitionIndex, 0x520F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BGGMCIMHLDH__u_u_c_TypeDefinitionIndex, 0x52100u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC2220C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGMCIMHLDH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGMCIMHLDH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC222100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGMCIMHLDH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGMCIMHLDH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateInteractTrigger_b_u_6_0 = ::System::Void (*)(void*, ::BGGMCIMHLDH*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_u_u_CreateInteractTrigger_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xC222110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateInteractTrigger>b__6_0"; using Fn = Fn_u_u_CreateInteractTrigger_b_u_6_0; };
    ::System::Void u_u_CreateInteractTrigger_b_u_6_0(::BGGMCIMHLDH* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGMCIMHLDH_U_U_C_CREATEINTERACTTRIGGER_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGGMCIMHLDH*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGMCIMHLDH_U_U_C_CREATEINTERACTTRIGGER_B_6_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_CreatePropMoveTrigger_b_u_8_0 = ::System::Void (*)(void*, ::BGGMCIMHLDH*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_CreatePropMoveTrigger_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xC222130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreatePropMoveTrigger>b__8_0"; using Fn = Fn_u_u_CreatePropMoveTrigger_b_u_8_0; };
    ::System::Void u_u_CreatePropMoveTrigger_b_u_8_0(::BGGMCIMHLDH* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGMCIMHLDH_U_U_C_CREATEPROPMOVETRIGGER_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGGMCIMHLDH*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGMCIMHLDH_U_U_C_CREATEPROPMOVETRIGGER_B_8_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_CreatePropMoveTrigger_b_u_8_1 = ::System::Void (*)(void*, ::BGGMCIMHLDH*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_CreatePropMoveTrigger_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0xC222180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreatePropMoveTrigger>b__8_1"; using Fn = Fn_u_u_CreatePropMoveTrigger_b_u_8_1; };
    ::System::Void u_u_CreatePropMoveTrigger_b_u_8_1(::BGGMCIMHLDH* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGMCIMHLDH_U_U_C_CREATEPROPMOVETRIGGER_B_8_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGGMCIMHLDH*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGMCIMHLDH_U_U_C_CREATEPROPMOVETRIGGER_B_8_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_FireArrowInteractEffectDelayed_b_u_23_0 = ::System::Void (*)(void*, ::BGGMCIMHLDH*, ::UnityEngine::Vector3, ::Entitas::IEntity*, ::NDNNILEFPHG*, const ::MethodInfo*);
    struct Hook_u_u_FireArrowInteractEffectDelayed_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0xC2221D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FireArrowInteractEffectDelayed>b__23_0"; using Fn = Fn_u_u_FireArrowInteractEffectDelayed_b_u_23_0; };
    ::System::Void u_u_FireArrowInteractEffectDelayed_b_u_23_0(::BGGMCIMHLDH* a1, ::UnityEngine::Vector3 a2, ::Entitas::IEntity* a3, ::NDNNILEFPHG* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGMCIMHLDH_U_U_C_FIREARROWINTERACTEFFECTDELAYED_B_23_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGGMCIMHLDH*, ::UnityEngine::Vector3, ::Entitas::IEntity*, ::NDNNILEFPHG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGMCIMHLDH_U_U_C_FIREARROWINTERACTEFFECTDELAYED_B_23_0_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGGMCIMHLDH__u_u_c) == 0x10, "BGGMCIMHLDH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
