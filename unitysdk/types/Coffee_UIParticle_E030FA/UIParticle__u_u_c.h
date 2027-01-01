#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17DF9870)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x17DF98A0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_ONDISABLE_B_106_0_OFFSET UNITYSDK_OFFSET(0x17DF98B0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_PLAY_B_110_0_OFFSET UNITYSDK_OFFSET(0x17DF98D0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_PAUSE_B_111_0_OFFSET UNITYSDK_OFFSET(0x17DF9900)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_STOP_B_113_0_OFFSET UNITYSDK_OFFSET(0x17DF9930)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_STARTEMISSION_B_114_0_OFFSET UNITYSDK_OFFSET(0x17DF9960)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_STOPEMISSION_B_115_0_OFFSET UNITYSDK_OFFSET(0x17DF9990)
#define COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_CLEAR_B_116_0_OFFSET UNITYSDK_OFFSET(0x17DF99C0)

namespace Coffee::UIExtensions {
namespace offsets {
struct UIParticle__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41525u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_111_0 = 0xB90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_113_0 = 0xB98u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_110_0 = 0xBA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_114_0 = 0xBA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_115_0 = 0xBB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_106_0 = 0xBB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_116_0 = 0xBC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xBC8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17DF9870u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DF98A0u;
    static constexpr ::std::uintptr_t kRva_m_OnDisable_b_u_106_0 = 0x17DF98B0u;
    static constexpr ::std::uintptr_t kRva_m_Play_b_u_110_0 = 0x17DF98D0u;
    static constexpr ::std::uintptr_t kRva_m_Pause_b_u_111_0 = 0x17DF9900u;
    static constexpr ::std::uintptr_t kRva_m_Stop_b_u_113_0 = 0x17DF9930u;
    static constexpr ::std::uintptr_t kRva_m_StartEmission_b_u_114_0 = 0x17DF9960u;
    static constexpr ::std::uintptr_t kRva_m_StopEmission_b_u_115_0 = 0x17DF9990u;
    static constexpr ::std::uintptr_t kRva_m_Clear_b_u_116_0 = 0x17DF99C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIParticle__u_u_c_TypeDefinitionIndex = 41525u;
#pragma pack(push, 1)
class UIParticle__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_111_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UIParticle__u_u_c_TypeDefinitionIndex, 0xB90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_113_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UIParticle__u_u_c_TypeDefinitionIndex, 0xB98u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_110_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UIParticle__u_u_c_TypeDefinitionIndex, 0xBA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_114_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UIParticle__u_u_c_TypeDefinitionIndex, 0xBA8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_115_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UIParticle__u_u_c_TypeDefinitionIndex, 0xBB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_106_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UIParticle__u_u_c_TypeDefinitionIndex, 0xBB8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_116_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UIParticle__u_u_c_TypeDefinitionIndex, 0xBC0u));
    }
    [[nodiscard]] static ::Coffee::UIExtensions::UIParticle__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::Coffee::UIExtensions::UIParticle__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(UIParticle__u_u_c_TypeDefinitionIndex, 0xBC8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17DF9870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DF98A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDisable_b_u_106_0 = ::System::Void (*)(void*, ::Coffee::UIExtensions::UIParticleRenderer*, const ::MethodInfo*);
    struct Hook_m_OnDisable_b_u_106_0 { static constexpr ::std::uintptr_t rva = 0x17DF98B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnDisable>b__106_0"; using Fn = Fn_m_OnDisable_b_u_106_0; };
    ::System::Void m_OnDisable_b_u_106_0(::Coffee::UIExtensions::UIParticleRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_ONDISABLE_B_106_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Coffee::UIExtensions::UIParticleRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_ONDISABLE_B_106_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Play_b_u_110_0 = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_m_Play_b_u_110_0 { static constexpr ::std::uintptr_t rva = 0x17DF98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Play>b__110_0"; using Fn = Fn_m_Play_b_u_110_0; };
    ::System::Void m_Play_b_u_110_0(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_PLAY_B_110_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_PLAY_B_110_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Pause_b_u_111_0 = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_m_Pause_b_u_111_0 { static constexpr ::std::uintptr_t rva = 0x17DF9900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Pause>b__111_0"; using Fn = Fn_m_Pause_b_u_111_0; };
    ::System::Void m_Pause_b_u_111_0(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_PAUSE_B_111_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_PAUSE_B_111_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Stop_b_u_113_0 = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_m_Stop_b_u_113_0 { static constexpr ::std::uintptr_t rva = 0x17DF9930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Stop>b__113_0"; using Fn = Fn_m_Stop_b_u_113_0; };
    ::System::Void m_Stop_b_u_113_0(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_STOP_B_113_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_STOP_B_113_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartEmission_b_u_114_0 = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_m_StartEmission_b_u_114_0 { static constexpr ::std::uintptr_t rva = 0x17DF9960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartEmission>b__114_0"; using Fn = Fn_m_StartEmission_b_u_114_0; };
    ::System::Void m_StartEmission_b_u_114_0(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_STARTEMISSION_B_114_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_STARTEMISSION_B_114_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StopEmission_b_u_115_0 = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_m_StopEmission_b_u_115_0 { static constexpr ::std::uintptr_t rva = 0x17DF9990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StopEmission>b__115_0"; using Fn = Fn_m_StopEmission_b_u_115_0; };
    ::System::Void m_StopEmission_b_u_115_0(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_STOPEMISSION_B_115_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_STOPEMISSION_B_115_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Clear_b_u_116_0 = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_m_Clear_b_u_116_0 { static constexpr ::std::uintptr_t rva = 0x17DF99C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Clear>b__116_0"; using Fn = Fn_m_Clear_b_u_116_0; };
    ::System::Void m_Clear_b_u_116_0(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_CLEAR_B_116_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLE_U_U_C_CLEAR_B_116_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIParticle__u_u_c) == 0x10, "UIParticle__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace Coffee::UIExtensions
