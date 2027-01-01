#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PARTICLESYSTEMPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xEE9D090)
#define RPG_CLIENT_PARTICLESYSTEMPROXY_AWAKE_OFFSET UNITYSDK_OFFSET(0xEE9CB10)
#define RPG_CLIENT_PARTICLESYSTEMPROXY_PLAY_OFFSET UNITYSDK_OFFSET(0xEE9CBD0)
#define RPG_CLIENT_PARTICLESYSTEMPROXY_STOP_OFFSET UNITYSDK_OFFSET(0xEE9CD50)
#define RPG_CLIENT_PARTICLESYSTEMPROXY_CLEAR_OFFSET UNITYSDK_OFFSET(0xEE9CDC0)
#define RPG_CLIENT_PARTICLESYSTEMPROXY_PLAYONPARTICLEBEGIN_OFFSET UNITYSDK_OFFSET(0xEE9CE20)
#define RPG_CLIENT_PARTICLESYSTEMPROXY_SETAUTOPLAY_OFFSET UNITYSDK_OFFSET(0xEE9CE70)
#define RPG_CLIENT_PARTICLESYSTEMPROXY_UPDATE_OFFSET UNITYSDK_OFFSET(0xEE9CEE0)
#define RPG_CLIENT_PARTICLESYSTEMPROXY_TRYPOSTAUDIO_OFFSET UNITYSDK_OFFSET(0xEE9CC40)

namespace RPG::Client {
namespace offsets {
struct ParticleSystemProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62380u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParticleSystem = 0x18u;
    static constexpr ::std::size_t kField_m_Timer = 0x20u;
    static constexpr ::std::size_t kField_m_AudioList = 0x28u;
    static constexpr ::std::size_t kField_m_PlayEventNames = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE9D090u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEE9CB10u;
    static constexpr ::std::uintptr_t kRva_Play = 0xEE9CBD0u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xEE9CD50u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xEE9CDC0u;
    static constexpr ::std::uintptr_t kRva_PlayOnParticleBegin = 0xEE9CE20u;
    static constexpr ::std::uintptr_t kRva_SetAutoPlay = 0xEE9CE70u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEE9CEE0u;
    static constexpr ::std::uintptr_t kRva_m_TryPostAudio = 0xEE9CC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystemProxy_TypeDefinitionIndex = 62380u;
#pragma pack(push, 1)
class ParticleSystemProxy : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::ParticleSystem* m_ParticleSystem; // 0x18
    ::System::Single m_Timer; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppList<::RPG::Client::GeneralAudioItem*>* m_AudioList; // 0x28
    ::Il2CppArray<::RPG::Client::GeneralAudioItem*>* m_PlayEventNames; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE9D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEE9CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMPROXY_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMPROXY_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xEE9CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMPROXY_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMPROXY_PLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xEE9CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMPROXY_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMPROXY_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xEE9CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMPROXY_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMPROXY_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayOnParticleBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayOnParticleBegin { static constexpr ::std::uintptr_t rva = 0xEE9CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayOnParticleBegin"; using Fn = Fn_PlayOnParticleBegin; };
    ::System::Void PlayOnParticleBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMPROXY_PLAYONPARTICLEBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMPROXY_PLAYONPARTICLEBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAutoPlay = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAutoPlay { static constexpr ::std::uintptr_t rva = 0xEE9CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoPlay"; using Fn = Fn_SetAutoPlay; };
    ::System::Void SetAutoPlay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMPROXY_SETAUTOPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMPROXY_SETAUTOPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEE9CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMPROXY_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMPROXY_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryPostAudio = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryPostAudio { static constexpr ::std::uintptr_t rva = 0xEE9CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryPostAudio"; using Fn = Fn_m_TryPostAudio; };
    ::System::Void m_TryPostAudio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARTICLESYSTEMPROXY_TRYPOSTAUDIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARTICLESYSTEMPROXY_TRYPOSTAUDIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystemProxy) == 0x38, "ParticleSystemProxy size mismatch");
static_assert(offsetof(ParticleSystemProxy, m_ParticleSystem) == 0x18, "ParticleSystemProxy.m_ParticleSystem offset mismatch");
static_assert(offsetof(ParticleSystemProxy, m_Timer) == 0x20, "ParticleSystemProxy.m_Timer offset mismatch");
static_assert(offsetof(ParticleSystemProxy, m_AudioList) == 0x28, "ParticleSystemProxy.m_AudioList offset mismatch");
static_assert(offsetof(ParticleSystemProxy, m_PlayEventNames) == 0x30, "ParticleSystemProxy.m_PlayEventNames offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
