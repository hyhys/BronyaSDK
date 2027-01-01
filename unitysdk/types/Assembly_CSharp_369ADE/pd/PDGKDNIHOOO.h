#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define PDGKDNIHOOO_CTOR_OFFSET UNITYSDK_OFFSET(0xD12ABC0)
#define PDGKDNIHOOO_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xD12A580)
#define PDGKDNIHOOO_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xD12A590)
#define PDGKDNIHOOO_GET_TRACKMIXER_OFFSET UNITYSDK_OFFSET(0xD12A5A0)
#define PDGKDNIHOOO_SET_TRACKMIXER_OFFSET UNITYSDK_OFFSET(0xD12A5B0)
#define PDGKDNIHOOO_GET_ENDTIME_OFFSET UNITYSDK_OFFSET(0xD12A5C0)
#define PDGKDNIHOOO_SET_ENDTIME_OFFSET UNITYSDK_OFFSET(0xD12A5D0)
#define PDGKDNIHOOO_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xD12A5E0)
#define PDGKDNIHOOO_MGIKLDCODMM_OFFSET UNITYSDK_OFFSET(0xD12A750)
#define PDGKDNIHOOO_OLMEHOCJCGI_OFFSET UNITYSDK_OFFSET(0xD12A7C0)
#define PDGKDNIHOOO_EDHLKCEAPEF_OFFSET UNITYSDK_OFFSET(0xD12A8E0)
#define PDGKDNIHOOO_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xD12AAE0)
#define PDGKDNIHOOO_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xD12AB70)

namespace offsets {
struct PDGKDNIHOOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50750u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TrackMixer_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EndTime_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD12ABC0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xD12A580u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xD12A590u;
    static constexpr ::std::uintptr_t kRva_get_TrackMixer = 0xD12A5A0u;
    static constexpr ::std::uintptr_t kRva_set_TrackMixer = 0xD12A5B0u;
    static constexpr ::std::uintptr_t kRva_get_EndTime = 0xD12A5C0u;
    static constexpr ::std::uintptr_t kRva_set_EndTime = 0xD12A5D0u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xD12A5E0u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_MGIKLDCODMM = 0xD12A750u;
    static constexpr ::std::uintptr_t kRva_OLMEHOCJCGI = 0xD12A7C0u;
    static constexpr ::std::uintptr_t kRva_EDHLKCEAPEF = 0xD12A8E0u;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xD12AAE0u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0xD12AB70u;
    static constexpr int kSlot_OnGraphStop = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDGKDNIHOOO_TypeDefinitionIndex = 50750u;
#pragma pack(push, 1)
class PDGKDNIHOOO : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::Audio::WwiseExternalAudioConfig* m_Config_k_u_BackingField; // 0x10
    ::CKJKGHLKKIA* m_TrackMixer_k_u_BackingField; // 0x18
    ::System::Double m_EndTime_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD12ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDGKDNIHOOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDGKDNIHOOO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPGTools::Timeline::Audio::WwiseExternalAudioConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xD12A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPGTools::Timeline::Audio::WwiseExternalAudioConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDGKDNIHOOO_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::Audio::WwiseExternalAudioConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDGKDNIHOOO_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPGTools::Timeline::Audio::WwiseExternalAudioConfig*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xD12A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPGTools::Timeline::Audio::WwiseExternalAudioConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDGKDNIHOOO_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::Audio::WwiseExternalAudioConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDGKDNIHOOO_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrackMixer = ::CKJKGHLKKIA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackMixer { static constexpr ::std::uintptr_t rva = 0xD12A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackMixer"; using Fn = Fn_get_TrackMixer; };
    ::CKJKGHLKKIA* get_TrackMixer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDGKDNIHOOO_GET_TRACKMIXER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CKJKGHLKKIA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDGKDNIHOOO_GET_TRACKMIXER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrackMixer = ::System::Void (*)(void*, ::CKJKGHLKKIA*, const ::MethodInfo*);
    struct Hook_set_TrackMixer { static constexpr ::std::uintptr_t rva = 0xD12A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrackMixer"; using Fn = Fn_set_TrackMixer; };
    ::System::Void set_TrackMixer(::CKJKGHLKKIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDGKDNIHOOO_SET_TRACKMIXER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CKJKGHLKKIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDGKDNIHOOO_SET_TRACKMIXER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndTime = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTime { static constexpr ::std::uintptr_t rva = 0xD12A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTime"; using Fn = Fn_get_EndTime; };
    ::System::Double get_EndTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDGKDNIHOOO_GET_ENDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDGKDNIHOOO_GET_ENDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndTime = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_EndTime { static constexpr ::std::uintptr_t rva = 0xD12A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndTime"; using Fn = Fn_set_EndTime; };
    ::System::Void set_EndTime(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDGKDNIHOOO_SET_ENDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDGKDNIHOOO_SET_ENDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xD12A5E0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDGKDNIHOOO_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDGKDNIHOOO_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_MGIKLDCODMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGIKLDCODMM { static constexpr ::std::uintptr_t rva = 0xD12A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGIKLDCODMM"; using Fn = Fn_MGIKLDCODMM; };
    ::System::Void MGIKLDCODMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDGKDNIHOOO_MGIKLDCODMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDGKDNIHOOO_MGIKLDCODMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLMEHOCJCGI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLMEHOCJCGI { static constexpr ::std::uintptr_t rva = 0xD12A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLMEHOCJCGI"; using Fn = Fn_OLMEHOCJCGI; };
    ::System::Void OLMEHOCJCGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDGKDNIHOOO_OLMEHOCJCGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDGKDNIHOOO_OLMEHOCJCGI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EDHLKCEAPEF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDHLKCEAPEF { static constexpr ::std::uintptr_t rva = 0xD12A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDHLKCEAPEF"; using Fn = Fn_EDHLKCEAPEF; };
    ::System::Void EDHLKCEAPEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDGKDNIHOOO_EDHLKCEAPEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDGKDNIHOOO_EDHLKCEAPEF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xD12AAE0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDGKDNIHOOO_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDGKDNIHOOO_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0xD12AB70u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDGKDNIHOOO_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDGKDNIHOOO_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDGKDNIHOOO) == 0x28, "PDGKDNIHOOO size mismatch");
static_assert(offsetof(PDGKDNIHOOO, m_Config_k_u_BackingField) == 0x10, "PDGKDNIHOOO.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(PDGKDNIHOOO, m_TrackMixer_k_u_BackingField) == 0x18, "PDGKDNIHOOO.m_TrackMixer_k_u_BackingField offset mismatch");
static_assert(offsetof(PDGKDNIHOOO, m_EndTime_k_u_BackingField) == 0x20, "PDGKDNIHOOO.m_EndTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
