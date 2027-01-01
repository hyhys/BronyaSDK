#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPETRACK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFD9DDA0)
#define RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPETRACK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xFD9DDD0)
#define RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPETRACK_U_U_C_CREATETRACKMIXER_B_3_0_OFFSET UNITYSDK_OFFSET(0xFD9DDE0)

namespace RPGTools::Timeline::Emotion {
namespace offsets {
struct EmoDiscussionBlendShapeTrack__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50666u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0xACD0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xACD8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFD9DDA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD9DDD0u;
    static constexpr ::std::uintptr_t kRva_m_CreateTrackMixer_b_u_3_0 = 0xFD9DDE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoDiscussionBlendShapeTrack__u_u_c_TypeDefinitionIndex = 50666u;
#pragma pack(push, 1)
class EmoDiscussionBlendShapeTrack__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EmoDiscussionBlendShapeTrack__u_u_c_TypeDefinitionIndex, 0xACD0u));
    }
    [[nodiscard]] static ::RPGTools::Timeline::Emotion::EmoDiscussionBlendShapeTrack__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPGTools::Timeline::Emotion::EmoDiscussionBlendShapeTrack__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EmoDiscussionBlendShapeTrack__u_u_c_TypeDefinitionIndex, 0xACD8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFD9DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPETRACK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPETRACK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD9DDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPETRACK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPETRACK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateTrackMixer_b_u_3_0 = ::System::Int32 (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*);
    struct Hook_m_CreateTrackMixer_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xFD9DDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateTrackMixer>b__3_0"; using Fn = Fn_m_CreateTrackMixer_b_u_3_0; };
    ::System::Int32 m_CreateTrackMixer_b_u_3_0(::UnityEngine::Timeline::TimelineClip* a1, ::UnityEngine::Timeline::TimelineClip* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPETRACK_U_U_C_CREATETRACKMIXER_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPETRACK_U_U_C_CREATETRACKMIXER_B_3_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoDiscussionBlendShapeTrack__u_u_c) == 0x10, "EmoDiscussionBlendShapeTrack__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Emotion
