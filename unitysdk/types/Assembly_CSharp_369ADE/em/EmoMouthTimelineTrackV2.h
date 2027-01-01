#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseEmoTimelineTrackV2.h"

#define RPGTOOLS_TIMELINE_EMOTION_EMOMOUTHTIMELINETRACKV2_CTOR_OFFSET UNITYSDK_OFFSET(0xFD9FF60)
#define RPGTOOLS_TIMELINE_EMOTION_EMOMOUTHTIMELINETRACKV2_GET_TRACKTYPE_OFFSET UNITYSDK_OFFSET(0xFD9FDA0)
#define RPGTOOLS_TIMELINE_EMOTION_EMOMOUTHTIMELINETRACKV2_GET_DEFAULTCLIP_OFFSET UNITYSDK_OFFSET(0xFD9FDB0)
#define RPGTOOLS_TIMELINE_EMOTION_EMOMOUTHTIMELINETRACKV2_CCAKILLMFNP_OFFSET UNITYSDK_OFFSET(0xFD9FE10)
#define RPGTOOLS_TIMELINE_EMOTION_EMOMOUTHTIMELINETRACKV2_NIFEFPDKLMM_OFFSET UNITYSDK_OFFSET(0xFD9FE70)
#define RPGTOOLS_TIMELINE_EMOTION_EMOMOUTHTIMELINETRACKV2_ONCREATECLIP_OFFSET UNITYSDK_OFFSET(0xFD9FEB0)

namespace RPGTools::Timeline::Emotion {
namespace offsets {
struct EmoMouthTimelineTrackV2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50680u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD9FF60u;
    static constexpr ::std::uintptr_t kRva_get_TrackType = 0xFD9FDA0u;
    static constexpr int kSlot_get_TrackType = 40;
    static constexpr ::std::uintptr_t kRva_get_DefaultClip = 0xFD9FDB0u;
    static constexpr int kSlot_get_DefaultClip = 41;
    static constexpr ::std::uintptr_t kRva_CCAKILLMFNP = 0xFD9FE10u;
    static constexpr int kSlot_CCAKILLMFNP = 42;
    static constexpr ::std::uintptr_t kRva_NIFEFPDKLMM = 0xFD9FE70u;
    static constexpr int kSlot_NIFEFPDKLMM = 43;
    static constexpr ::std::uintptr_t kRva_OnCreateClip = 0xFD9FEB0u;
    static constexpr int kSlot_OnCreateClip = 33;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoMouthTimelineTrackV2_TypeDefinitionIndex = 50680u;
#pragma pack(push, 1)
class EmoMouthTimelineTrackV2 : public ::RPGTools::Timeline::Emotion::BaseEmoTimelineTrackV2 {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD9FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOMOUTHTIMELINETRACKV2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOMOUTHTIMELINETRACKV2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TrackType = ::RPGTools::Timeline::Emotion::EmoTrackType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackType { static constexpr ::std::uintptr_t rva = 0xFD9FDA0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "get_TrackType"; using Fn = Fn_get_TrackType; };
    ::RPGTools::Timeline::Emotion::EmoTrackType get_TrackType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOMOUTHTIMELINETRACKV2_GET_TRACKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::Emotion::EmoTrackType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOMOUTHTIMELINETRACKV2_GET_TRACKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPGTools::Timeline::Emotion::EmoTrackType CallVirtual_get_TrackType() {
        return ::unitysdk::invoke_virtual<::RPGTools::Timeline::Emotion::EmoTrackType>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_get_DefaultClip = ::UnityEngine::AnimationClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultClip { static constexpr ::std::uintptr_t rva = 0xFD9FDB0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "get_DefaultClip"; using Fn = Fn_get_DefaultClip; };
    ::UnityEngine::AnimationClip* get_DefaultClip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOMOUTHTIMELINETRACKV2_GET_DEFAULTCLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOMOUTHTIMELINETRACKV2_GET_DEFAULTCLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::AnimationClip* CallVirtual_get_DefaultClip() {
        return ::unitysdk::invoke_virtual<::UnityEngine::AnimationClip*>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_CCAKILLMFNP = ::UnityEngine::AvatarMask* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CCAKILLMFNP { static constexpr ::std::uintptr_t rva = 0xFD9FE10u; static constexpr int slot = 42; static constexpr ::std::string_view name = "CCAKILLMFNP"; using Fn = Fn_CCAKILLMFNP; };
    ::UnityEngine::AvatarMask* CCAKILLMFNP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOMOUTHTIMELINETRACKV2_CCAKILLMFNP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AvatarMask* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOMOUTHTIMELINETRACKV2_CCAKILLMFNP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::AvatarMask* CallVirtual_CCAKILLMFNP(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::AvatarMask*>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    using Fn_NIFEFPDKLMM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NIFEFPDKLMM { static constexpr ::std::uintptr_t rva = 0xFD9FE70u; static constexpr int slot = 43; static constexpr ::std::string_view name = "NIFEFPDKLMM"; using Fn = Fn_NIFEFPDKLMM; };
    ::System::Boolean NIFEFPDKLMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOMOUTHTIMELINETRACKV2_NIFEFPDKLMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOMOUTHTIMELINETRACKV2_NIFEFPDKLMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NIFEFPDKLMM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_OnCreateClip = ::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*);
    struct Hook_OnCreateClip { static constexpr ::std::uintptr_t rva = 0xFD9FEB0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "OnCreateClip"; using Fn = Fn_OnCreateClip; };
    ::System::Void OnCreateClip(::UnityEngine::Timeline::TimelineClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOMOUTHTIMELINETRACKV2_ONCREATECLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOMOUTHTIMELINETRACKV2_ONCREATECLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreateClip(::UnityEngine::Timeline::TimelineClip* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoMouthTimelineTrackV2) == 0xF0, "EmoMouthTimelineTrackV2 size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Emotion
