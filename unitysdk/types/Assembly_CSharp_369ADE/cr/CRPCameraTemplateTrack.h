#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/Unity_Timeline_197ECC/TrackAsset.h"

#define RPGTOOLS_TIMELINE_CRPCAMERATEMPLATETRACK_CTOR_OFFSET UNITYSDK_OFFSET(0xFD709C0)
#define RPGTOOLS_TIMELINE_CRPCAMERATEMPLATETRACK_CREATETRACKMIXER_OFFSET UNITYSDK_OFFSET(0xFD700C0)
#define RPGTOOLS_TIMELINE_CRPCAMERATEMPLATETRACK_ONCREATECLIP_OFFSET UNITYSDK_OFFSET(0xFD70950)
#define RPGTOOLS_TIMELINE_CRPCAMERATEMPLATETRACK_OFHLPGHIJHF_OFFSET UNITYSDK_OFFSET(0xFD70270)

namespace RPGTools::Timeline {
namespace offsets {
struct CRPCameraTemplateTrack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49794u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD709C0u;
    static constexpr ::std::uintptr_t kRva_CreateTrackMixer = 0xFD700C0u;
    static constexpr int kSlot_CreateTrackMixer = 26;
    static constexpr ::std::uintptr_t kRva_OnCreateClip = 0xFD70950u;
    static constexpr int kSlot_OnCreateClip = 33;
    static constexpr ::std::uintptr_t kRva_OFHLPGHIJHF = 0xFD70270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPCameraTemplateTrack_TypeDefinitionIndex = 49794u;
#pragma pack(push, 1)
class CRPCameraTemplateTrack : public ::UnityEngine::Timeline::TrackAsset {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD709C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERATEMPLATETRACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERATEMPLATETRACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateTrackMixer = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateTrackMixer { static constexpr ::std::uintptr_t rva = 0xFD700C0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "CreateTrackMixer"; using Fn = Fn_CreateTrackMixer; };
    ::UnityEngine::Playables::Playable CreateTrackMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERATEMPLATETRACK_CREATETRACKMIXER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERATEMPLATETRACK_CREATETRACKMIXER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreateTrackMixer(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3);
    }
    using Fn_OnCreateClip = ::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*);
    struct Hook_OnCreateClip { static constexpr ::std::uintptr_t rva = 0xFD70950u; static constexpr int slot = 33; static constexpr ::std::string_view name = "OnCreateClip"; using Fn = Fn_OnCreateClip; };
    ::System::Void OnCreateClip(::UnityEngine::Timeline::TimelineClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERATEMPLATETRACK_ONCREATECLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERATEMPLATETRACK_ONCREATECLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreateClip(::UnityEngine::Timeline::TimelineClip* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_OFHLPGHIJHF = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_OFHLPGHIJHF { static constexpr ::std::uintptr_t rva = 0xFD70270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFHLPGHIJHF"; using Fn = Fn_OFHLPGHIJHF; };
    ::Il2CppList<::System::String*>* OFHLPGHIJHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERATEMPLATETRACK_OFHLPGHIJHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERATEMPLATETRACK_OFHLPGHIJHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPCameraTemplateTrack) == 0xC8, "CRPCameraTemplateTrack size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
