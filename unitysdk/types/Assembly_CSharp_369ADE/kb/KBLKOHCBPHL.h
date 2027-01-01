#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define KBLKOHCBPHL_CTOR_OFFSET UNITYSDK_OFFSET(0xC28CD10)
#define KBLKOHCBPHL_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xC28CB20)
#define KBLKOHCBPHL_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xC28CB30)
#define KBLKOHCBPHL_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xC28CB40)

namespace offsets {
struct KBLKOHCBPHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50759u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC28CD10u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xC28CB20u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xC28CB30u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xC28CB40u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBLKOHCBPHL_TypeDefinitionIndex = 50759u;
#pragma pack(push, 1)
class KBLKOHCBPHL : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::Audio::WwiseExternalStopLoopSFXConfig* m_Config_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC28CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBLKOHCBPHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBLKOHCBPHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPGTools::Timeline::Audio::WwiseExternalStopLoopSFXConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xC28CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPGTools::Timeline::Audio::WwiseExternalStopLoopSFXConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBLKOHCBPHL_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::Audio::WwiseExternalStopLoopSFXConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBLKOHCBPHL_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPGTools::Timeline::Audio::WwiseExternalStopLoopSFXConfig*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xC28CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPGTools::Timeline::Audio::WwiseExternalStopLoopSFXConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBLKOHCBPHL_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::Audio::WwiseExternalStopLoopSFXConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBLKOHCBPHL_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xC28CB40u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBLKOHCBPHL_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBLKOHCBPHL_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBLKOHCBPHL) == 0x18, "KBLKOHCBPHL size mismatch");
static_assert(offsetof(KBLKOHCBPHL, m_Config_k_u_BackingField) == 0x10, "KBLKOHCBPHL.m_Config_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
