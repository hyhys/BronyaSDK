#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/Unity_Timeline_197ECC/TrackAsset.h"

#define AKRTPCTRACK_CTOR_OFFSET UNITYSDK_OFFSET(0x2175B530)
#define AKRTPCTRACK_CREATETRACKMIXER_OFFSET UNITYSDK_OFFSET(0x2175A8E0)
#define AKRTPCTRACK_SETPLAYABLEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x2175A9F0)
#define AKRTPCTRACK_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x2175AF90)

namespace offsets {
struct AkRTPCTrack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46845u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Parameter = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2175B530u;
    static constexpr ::std::uintptr_t kRva_CreateTrackMixer = 0x2175A8E0u;
    static constexpr int kSlot_CreateTrackMixer = 26;
    static constexpr ::std::uintptr_t kRva_setPlayableProperties = 0x2175A9F0u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x2175AF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkRTPCTrack_TypeDefinitionIndex = 46845u;
#pragma pack(push, 1)
class AkRTPCTrack : public ::UnityEngine::Timeline::TrackAsset {
public:
    ::AK::Wwise::RTPC* Parameter; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2175B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRTPCTRACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRTPCTRACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateTrackMixer = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateTrackMixer { static constexpr ::std::uintptr_t rva = 0x2175A8E0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "CreateTrackMixer"; using Fn = Fn_CreateTrackMixer; };
    ::UnityEngine::Playables::Playable CreateTrackMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRTPCTRACK_CREATETRACKMIXER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRTPCTRACK_CREATETRACKMIXER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreateTrackMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3);
    }
    using Fn_setPlayableProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_setPlayableProperties { static constexpr ::std::uintptr_t rva = 0x2175A9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setPlayableProperties"; using Fn = Fn_setPlayableProperties; };
    ::System::Void setPlayableProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRTPCTRACK_SETPLAYABLEPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRTPCTRACK_SETPLAYABLEPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x2175AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRTPCTRACK_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRTPCTRACK_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkRTPCTrack) == 0xD0, "AkRTPCTrack size mismatch");
static_assert(offsetof(AkRTPCTrack, Parameter) == 0xC8, "AkRTPCTrack.Parameter offset mismatch");
UNITYSDK_DIAG_POP
