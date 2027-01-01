#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseEmoTimelineTrackV2.h"

#define RPGTOOLS_TIMELINE_EMOTION_EMOBROWTIMELINETRACKV2_CTOR_OFFSET UNITYSDK_OFFSET(0xFD9CE20)
#define RPGTOOLS_TIMELINE_EMOTION_EMOBROWTIMELINETRACKV2_CCTOR_OFFSET UNITYSDK_OFFSET(0xFD9CE30)
#define RPGTOOLS_TIMELINE_EMOTION_EMOBROWTIMELINETRACKV2_GET_TRACKTYPE_OFFSET UNITYSDK_OFFSET(0xFD9CBF0)
#define RPGTOOLS_TIMELINE_EMOTION_EMOBROWTIMELINETRACKV2_GET_DEFAULTCLIP_OFFSET UNITYSDK_OFFSET(0xFD9CC00)
#define RPGTOOLS_TIMELINE_EMOTION_EMOBROWTIMELINETRACKV2_CCAKILLMFNP_OFFSET UNITYSDK_OFFSET(0xFD9CC60)
#define RPGTOOLS_TIMELINE_EMOTION_EMOBROWTIMELINETRACKV2_GET_POSITIONS_OFFSET UNITYSDK_OFFSET(0xFD9CCE0)
#define RPGTOOLS_TIMELINE_EMOTION_EMOBROWTIMELINETRACKV2_ONCREATECLIP_OFFSET UNITYSDK_OFFSET(0xFD9CD70)

namespace RPGTools::Timeline::Emotion {
namespace offsets {
struct EmoBrowTimelineTrackV2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50661u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_k_Positions = 0xAC50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD9CE20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFD9CE30u;
    static constexpr ::std::uintptr_t kRva_get_TrackType = 0xFD9CBF0u;
    static constexpr int kSlot_get_TrackType = 40;
    static constexpr ::std::uintptr_t kRva_get_DefaultClip = 0xFD9CC00u;
    static constexpr int kSlot_get_DefaultClip = 41;
    static constexpr ::std::uintptr_t kRva_CCAKILLMFNP = 0xFD9CC60u;
    static constexpr int kSlot_CCAKILLMFNP = 42;
    static constexpr ::std::uintptr_t kRva_get_Positions = 0xFD9CCE0u;
    static constexpr int kSlot_get_Positions = 44;
    static constexpr ::std::uintptr_t kRva_OnCreateClip = 0xFD9CD70u;
    static constexpr int kSlot_OnCreateClip = 33;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoBrowTimelineTrackV2_TypeDefinitionIndex = 50661u;
#pragma pack(push, 1)
class EmoBrowTimelineTrackV2 : public ::RPGTools::Timeline::Emotion::BaseEmoTimelineTrackV2 {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_k_Positions() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(EmoBrowTimelineTrackV2_TypeDefinitionIndex, 0xAC50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD9CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOBROWTIMELINETRACKV2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOBROWTIMELINETRACKV2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFD9CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOBROWTIMELINETRACKV2_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOBROWTIMELINETRACKV2_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_TrackType = ::RPGTools::Timeline::Emotion::EmoTrackType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackType { static constexpr ::std::uintptr_t rva = 0xFD9CBF0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "get_TrackType"; using Fn = Fn_get_TrackType; };
    ::RPGTools::Timeline::Emotion::EmoTrackType get_TrackType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOBROWTIMELINETRACKV2_GET_TRACKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::Emotion::EmoTrackType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOBROWTIMELINETRACKV2_GET_TRACKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPGTools::Timeline::Emotion::EmoTrackType CallVirtual_get_TrackType() {
        return ::unitysdk::invoke_virtual<::RPGTools::Timeline::Emotion::EmoTrackType>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_get_DefaultClip = ::UnityEngine::AnimationClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultClip { static constexpr ::std::uintptr_t rva = 0xFD9CC00u; static constexpr int slot = 41; static constexpr ::std::string_view name = "get_DefaultClip"; using Fn = Fn_get_DefaultClip; };
    ::UnityEngine::AnimationClip* get_DefaultClip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOBROWTIMELINETRACKV2_GET_DEFAULTCLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOBROWTIMELINETRACKV2_GET_DEFAULTCLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::AnimationClip* CallVirtual_get_DefaultClip() {
        return ::unitysdk::invoke_virtual<::UnityEngine::AnimationClip*>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_CCAKILLMFNP = ::UnityEngine::AvatarMask* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CCAKILLMFNP { static constexpr ::std::uintptr_t rva = 0xFD9CC60u; static constexpr int slot = 42; static constexpr ::std::string_view name = "CCAKILLMFNP"; using Fn = Fn_CCAKILLMFNP; };
    ::UnityEngine::AvatarMask* CCAKILLMFNP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOBROWTIMELINETRACKV2_CCAKILLMFNP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AvatarMask* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOBROWTIMELINETRACKV2_CCAKILLMFNP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::AvatarMask* CallVirtual_CCAKILLMFNP(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::AvatarMask*>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    using Fn_get_Positions = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Positions { static constexpr ::std::uintptr_t rva = 0xFD9CCE0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "get_Positions"; using Fn = Fn_get_Positions; };
    ::Il2CppArray<::System::Int32>* get_Positions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOBROWTIMELINETRACKV2_GET_POSITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOBROWTIMELINETRACKV2_GET_POSITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Int32>* CallVirtual_get_Positions() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Int32>*>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_OnCreateClip = ::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*);
    struct Hook_OnCreateClip { static constexpr ::std::uintptr_t rva = 0xFD9CD70u; static constexpr int slot = 33; static constexpr ::std::string_view name = "OnCreateClip"; using Fn = Fn_OnCreateClip; };
    ::System::Void OnCreateClip(::UnityEngine::Timeline::TimelineClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOBROWTIMELINETRACKV2_ONCREATECLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOBROWTIMELINETRACKV2_ONCREATECLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreateClip(::UnityEngine::Timeline::TimelineClip* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoBrowTimelineTrackV2) == 0xF0, "EmoBrowTimelineTrackV2 size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Emotion
