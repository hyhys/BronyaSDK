#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_AUDIO_WWISEEXTERNALAUDIOCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFD60A70)
#define RPGTOOLS_TIMELINE_AUDIO_WWISEEXTERNALAUDIOCLIP_GET_ENDTIME_OFFSET UNITYSDK_OFFSET(0xFD607C0)
#define RPGTOOLS_TIMELINE_AUDIO_WWISEEXTERNALAUDIOCLIP_SET_ENDTIME_OFFSET UNITYSDK_OFFSET(0xFD607D0)
#define RPGTOOLS_TIMELINE_AUDIO_WWISEEXTERNALAUDIOCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFD607E0)
#define RPGTOOLS_TIMELINE_AUDIO_WWISEEXTERNALAUDIOCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFD607F0)
#define RPGTOOLS_TIMELINE_AUDIO_WWISEEXTERNALAUDIOCLIP_CCKGKFBCHAM_OFFSET UNITYSDK_OFFSET(0xFD60960)

namespace RPGTools::Timeline::Audio {
namespace offsets {
struct WwiseExternalAudioClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50753u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Config = 0x18u;
    static constexpr ::std::size_t kField_ExecuteWhenSkip = 0x20u;
    static constexpr ::std::size_t kField_m_EndTime_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD60A70u;
    static constexpr ::std::uintptr_t kRva_get_EndTime = 0xFD607C0u;
    static constexpr ::std::uintptr_t kRva_set_EndTime = 0xFD607D0u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFD607E0u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFD607F0u;
    static constexpr int kSlot_CreatePlayable = 6;
    static constexpr ::std::uintptr_t kRva_CCKGKFBCHAM = 0xFD60960u;
    static constexpr int kSlot_CCKGKFBCHAM = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WwiseExternalAudioClip_TypeDefinitionIndex = 50753u;
#pragma pack(push, 1)
class WwiseExternalAudioClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::RPGTools::Timeline::Audio::WwiseExternalAudioConfig* Config; // 0x18
    ::System::Boolean ExecuteWhenSkip; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::System::Double m_EndTime_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD60A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AUDIO_WWISEEXTERNALAUDIOCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AUDIO_WWISEEXTERNALAUDIOCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndTime = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTime { static constexpr ::std::uintptr_t rva = 0xFD607C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTime"; using Fn = Fn_get_EndTime; };
    ::System::Double get_EndTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AUDIO_WWISEEXTERNALAUDIOCLIP_GET_ENDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AUDIO_WWISEEXTERNALAUDIOCLIP_GET_ENDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndTime = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_EndTime { static constexpr ::std::uintptr_t rva = 0xFD607D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndTime"; using Fn = Fn_set_EndTime; };
    ::System::Void set_EndTime(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AUDIO_WWISEEXTERNALAUDIOCLIP_SET_ENDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AUDIO_WWISEEXTERNALAUDIOCLIP_SET_ENDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFD607E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AUDIO_WWISEEXTERNALAUDIOCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AUDIO_WWISEEXTERNALAUDIOCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFD607F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AUDIO_WWISEEXTERNALAUDIOCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AUDIO_WWISEEXTERNALAUDIOCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_CCKGKFBCHAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CCKGKFBCHAM { static constexpr ::std::uintptr_t rva = 0xFD60960u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CCKGKFBCHAM"; using Fn = Fn_CCKGKFBCHAM; };
    ::System::Void CCKGKFBCHAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AUDIO_WWISEEXTERNALAUDIOCLIP_CCKGKFBCHAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AUDIO_WWISEEXTERNALAUDIOCLIP_CCKGKFBCHAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CCKGKFBCHAM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WwiseExternalAudioClip) == 0x30, "WwiseExternalAudioClip size mismatch");
static_assert(offsetof(WwiseExternalAudioClip, Config) == 0x18, "WwiseExternalAudioClip.Config offset mismatch");
static_assert(offsetof(WwiseExternalAudioClip, ExecuteWhenSkip) == 0x20, "WwiseExternalAudioClip.ExecuteWhenSkip offset mismatch");
static_assert(offsetof(WwiseExternalAudioClip, m_EndTime_k_u_BackingField) == 0x28, "WwiseExternalAudioClip.m_EndTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Audio
