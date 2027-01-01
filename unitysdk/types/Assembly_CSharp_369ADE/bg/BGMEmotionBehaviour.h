#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CustomEventBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"

#define RPGTOOLS_TIMELINE_AUDIO_BGMEMOTIONBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD5FE30)
#define RPGTOOLS_TIMELINE_AUDIO_BGMEMOTIONBEHAVIOUR_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xFD5F820)
#define RPGTOOLS_TIMELINE_AUDIO_BGMEMOTIONBEHAVIOUR_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0xFD5FAD0)
#define RPGTOOLS_TIMELINE_AUDIO_BGMEMOTIONBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0xFD5FD50)
#define RPGTOOLS_TIMELINE_AUDIO_BGMEMOTIONBEHAVIOUR_FHPINBFJDLE_OFFSET UNITYSDK_OFFSET(0xFD5FDB0)
#define RPGTOOLS_TIMELINE_AUDIO_BGMEMOTIONBEHAVIOUR_NPFGHKBKGHH_OFFSET UNITYSDK_OFFSET(0xFD5FDF0)

namespace RPGTools::Timeline::Audio {
namespace offsets {
struct BGMEmotionBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50742u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsUseStoryState = 0x20u;
    static constexpr ::std::size_t kField_StoryState = 0x28u;
    static constexpr ::std::size_t kField_EmotionState = 0x30u;
    static constexpr ::std::size_t kField_SoundEffectState = 0x38u;
    static constexpr ::std::size_t kField_IsResetWhenClipExit = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD5FE30u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xFD5F820u;
    static constexpr int kSlot_CLJEBKODGHK = 22;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0xFD5FAD0u;
    static constexpr int kSlot_AHEEAFKFALM = 23;
    static constexpr ::std::uintptr_t kRva_OnPlayableDestroy = 0xFD5FD50u;
    static constexpr int kSlot_OnPlayableDestroy = 16;
    static constexpr ::std::uintptr_t kRva_FHPINBFJDLE = 0xFD5FDB0u;
    static constexpr ::std::uintptr_t kRva_NPFGHKBKGHH = 0xFD5FDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGMEmotionBehaviour_TypeDefinitionIndex = 50742u;
#pragma pack(push, 1)
class BGMEmotionBehaviour : public ::RPGTools::Timeline::CustomEventBehaviour {
public:
    ::System::Boolean IsUseStoryState; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::System::String* StoryState; // 0x28
    ::System::String* EmotionState; // 0x30
    ::System::String* SoundEffectState; // 0x38
    ::System::Boolean IsResetWhenClipExit; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD5FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AUDIO_BGMEMOTIONBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AUDIO_BGMEMOTIONBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xFD5F820u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AUDIO_BGMEMOTIONBEHAVIOUR_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AUDIO_BGMEMOTIONBEHAVIOUR_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0xFD5FAD0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AUDIO_BGMEMOTIONBEHAVIOUR_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AUDIO_BGMEMOTIONBEHAVIOUR_AHEEAFKFALM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_OnPlayableDestroy = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableDestroy { static constexpr ::std::uintptr_t rva = 0xFD5FD50u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnPlayableDestroy"; using Fn = Fn_OnPlayableDestroy; };
    ::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AUDIO_BGMEMOTIONBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AUDIO_BGMEMOTIONBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableDestroy(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_FHPINBFJDLE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FHPINBFJDLE { static constexpr ::std::uintptr_t rva = 0xFD5FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHPINBFJDLE"; using Fn = Fn_FHPINBFJDLE; };
    ::System::Boolean FHPINBFJDLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AUDIO_BGMEMOTIONBEHAVIOUR_FHPINBFJDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AUDIO_BGMEMOTIONBEHAVIOUR_FHPINBFJDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPFGHKBKGHH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NPFGHKBKGHH { static constexpr ::std::uintptr_t rva = 0xFD5FDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPFGHKBKGHH"; using Fn = Fn_NPFGHKBKGHH; };
    ::System::Boolean NPFGHKBKGHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AUDIO_BGMEMOTIONBEHAVIOUR_NPFGHKBKGHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AUDIO_BGMEMOTIONBEHAVIOUR_NPFGHKBKGHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGMEmotionBehaviour) == 0x48, "BGMEmotionBehaviour size mismatch");
static_assert(offsetof(BGMEmotionBehaviour, IsUseStoryState) == 0x20, "BGMEmotionBehaviour.IsUseStoryState offset mismatch");
static_assert(offsetof(BGMEmotionBehaviour, StoryState) == 0x28, "BGMEmotionBehaviour.StoryState offset mismatch");
static_assert(offsetof(BGMEmotionBehaviour, EmotionState) == 0x30, "BGMEmotionBehaviour.EmotionState offset mismatch");
static_assert(offsetof(BGMEmotionBehaviour, SoundEffectState) == 0x38, "BGMEmotionBehaviour.SoundEffectState offset mismatch");
static_assert(offsetof(BGMEmotionBehaviour, IsResetWhenClipExit) == 0x40, "BGMEmotionBehaviour.IsResetWhenClipExit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Audio
