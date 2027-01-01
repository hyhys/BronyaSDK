#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOPARTICLESYSTEMTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC5DBA0)
#define RPG_CLIENT_MONOPARTICLESYSTEMTRIGGER_REGISTERPARTICLESYSTEMSTOPCALLBACK_OFFSET UNITYSDK_OFFSET(0xEC5D9F0)
#define RPG_CLIENT_MONOPARTICLESYSTEMTRIGGER_SETSTOPCALLBACKENABLED_OFFSET UNITYSDK_OFFSET(0xEC5DA40)
#define RPG_CLIENT_MONOPARTICLESYSTEMTRIGGER_ONPARTICLESYSTEMSTOPPED_OFFSET UNITYSDK_OFFSET(0xEC5DB40)

namespace RPG::Client {
namespace offsets {
struct MonoParticleSystemTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72120u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Callback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC5DBA0u;
    static constexpr ::std::uintptr_t kRva_RegisterParticleSystemStopCallback = 0xEC5D9F0u;
    static constexpr ::std::uintptr_t kRva_SetStopCallbackEnabled = 0xEC5DA40u;
    static constexpr ::std::uintptr_t kRva_OnParticleSystemStopped = 0xEC5DB40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParticleSystemTrigger_TypeDefinitionIndex = 72120u;
#pragma pack(push, 1)
class MonoParticleSystemTrigger : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Action* m_Callback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC5DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPARTICLESYSTEMTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPARTICLESYSTEMTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterParticleSystemStopCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterParticleSystemStopCallback { static constexpr ::std::uintptr_t rva = 0xEC5D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterParticleSystemStopCallback"; using Fn = Fn_RegisterParticleSystemStopCallback; };
    ::System::Void RegisterParticleSystemStopCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPARTICLESYSTEMTRIGGER_REGISTERPARTICLESYSTEMSTOPCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPARTICLESYSTEMTRIGGER_REGISTERPARTICLESYSTEMSTOPCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetStopCallbackEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetStopCallbackEnabled { static constexpr ::std::uintptr_t rva = 0xEC5DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStopCallbackEnabled"; using Fn = Fn_SetStopCallbackEnabled; };
    ::System::Void SetStopCallbackEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPARTICLESYSTEMTRIGGER_SETSTOPCALLBACKENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPARTICLESYSTEMTRIGGER_SETSTOPCALLBACKENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnParticleSystemStopped = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnParticleSystemStopped { static constexpr ::std::uintptr_t rva = 0xEC5DB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnParticleSystemStopped"; using Fn = Fn_OnParticleSystemStopped; };
    ::System::Void OnParticleSystemStopped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPARTICLESYSTEMTRIGGER_ONPARTICLESYSTEMSTOPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPARTICLESYSTEMTRIGGER_ONPARTICLESYSTEMSTOPPED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParticleSystemTrigger) == 0x20, "MonoParticleSystemTrigger size mismatch");
static_assert(offsetof(MonoParticleSystemTrigger, m_Callback) == 0x18, "MonoParticleSystemTrigger.m_Callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
