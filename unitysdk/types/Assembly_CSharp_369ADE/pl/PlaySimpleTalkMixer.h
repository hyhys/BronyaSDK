#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_PLAYSIMPLETALKMIXER_CTOR_OFFSET UNITYSDK_OFFSET(0xFDC9430)
#define RPGTOOLS_TIMELINE_PLAYSIMPLETALKMIXER_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFDC8A40)
#define RPGTOOLS_TIMELINE_PLAYSIMPLETALKMIXER_ONPLAYABLECREATE_OFFSET UNITYSDK_OFFSET(0xFDC8DC0)
#define RPGTOOLS_TIMELINE_PLAYSIMPLETALKMIXER_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0xFDC8F10)
#define RPGTOOLS_TIMELINE_PLAYSIMPLETALKMIXER_BDEOJBICNNM_OFFSET UNITYSDK_OFFSET(0xFDC8AF0)
#define RPGTOOLS_TIMELINE_PLAYSIMPLETALKMIXER_KJGGPABLFKI_OFFSET UNITYSDK_OFFSET(0xFDC8FC0)
#define RPGTOOLS_TIMELINE_PLAYSIMPLETALKMIXER_NEJLOGNANMC_OFFSET UNITYSDK_OFFSET(0xFDC93E0)

namespace RPGTools::Timeline {
namespace offsets {
struct PlaySimpleTalkMixer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50124u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Duration = 0x10u;
    static constexpr ::std::size_t kField_m_Director = 0x18u;
    static constexpr ::std::size_t kField_m_TimelineClips = 0x20u;
    static constexpr ::std::size_t kField_m_ClipOrder = 0x28u;
    static constexpr ::std::size_t kField_m_LastClearMarkerClipIndex = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDC9430u;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFDC8A40u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_OnPlayableCreate = 0xFDC8DC0u;
    static constexpr int kSlot_OnPlayableCreate = 15;
    static constexpr ::std::uintptr_t kRva_OnPlayableDestroy = 0xFDC8F10u;
    static constexpr int kSlot_OnPlayableDestroy = 16;
    static constexpr ::std::uintptr_t kRva_BDEOJBICNNM = 0xFDC8AF0u;
    static constexpr ::std::uintptr_t kRva_KJGGPABLFKI = 0xFDC8FC0u;
    static constexpr ::std::uintptr_t kRva_NEJLOGNANMC = 0xFDC93E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlaySimpleTalkMixer_TypeDefinitionIndex = 50124u;
#pragma pack(push, 1)
class PlaySimpleTalkMixer : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::Double m_Duration; // 0x10
    ::UnityEngine::Playables::PlayableDirector* m_Director; // 0x18
    ::Il2CppList<::UnityEngine::Timeline::TimelineClip*>* m_TimelineClips; // 0x20
    ::Il2CppList<::System::UInt32>* m_ClipOrder; // 0x28
    ::System::Int32 m_LastClearMarkerClipIndex; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDC9430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSIMPLETALKMIXER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSIMPLETALKMIXER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFDC8A40u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSIMPLETALKMIXER_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSIMPLETALKMIXER_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_OnPlayableCreate = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableCreate { static constexpr ::std::uintptr_t rva = 0xFDC8DC0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnPlayableCreate"; using Fn = Fn_OnPlayableCreate; };
    ::System::Void OnPlayableCreate(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSIMPLETALKMIXER_ONPLAYABLECREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSIMPLETALKMIXER_ONPLAYABLECREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableCreate(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OnPlayableDestroy = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableDestroy { static constexpr ::std::uintptr_t rva = 0xFDC8F10u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnPlayableDestroy"; using Fn = Fn_OnPlayableDestroy; };
    ::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSIMPLETALKMIXER_ONPLAYABLEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSIMPLETALKMIXER_ONPLAYABLEDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableDestroy(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_BDEOJBICNNM = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_BDEOJBICNNM { static constexpr ::std::uintptr_t rva = 0xFDC8AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDEOJBICNNM"; using Fn = Fn_BDEOJBICNNM; };
    ::System::Void BDEOJBICNNM(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSIMPLETALKMIXER_BDEOJBICNNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSIMPLETALKMIXER_BDEOJBICNNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJGGPABLFKI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KJGGPABLFKI { static constexpr ::std::uintptr_t rva = 0xFDC8FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJGGPABLFKI"; using Fn = Fn_KJGGPABLFKI; };
    ::System::Void KJGGPABLFKI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSIMPLETALKMIXER_KJGGPABLFKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSIMPLETALKMIXER_KJGGPABLFKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEJLOGNANMC = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Timeline::TimelineClip*>*, const ::MethodInfo*);
    struct Hook_NEJLOGNANMC { static constexpr ::std::uintptr_t rva = 0xFDC93E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEJLOGNANMC"; using Fn = Fn_NEJLOGNANMC; };
    ::System::Void NEJLOGNANMC(::Il2CppList<::UnityEngine::Timeline::TimelineClip*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSIMPLETALKMIXER_NEJLOGNANMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Timeline::TimelineClip*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSIMPLETALKMIXER_NEJLOGNANMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlaySimpleTalkMixer) == 0x38, "PlaySimpleTalkMixer size mismatch");
static_assert(offsetof(PlaySimpleTalkMixer, m_Duration) == 0x10, "PlaySimpleTalkMixer.m_Duration offset mismatch");
static_assert(offsetof(PlaySimpleTalkMixer, m_Director) == 0x18, "PlaySimpleTalkMixer.m_Director offset mismatch");
static_assert(offsetof(PlaySimpleTalkMixer, m_TimelineClips) == 0x20, "PlaySimpleTalkMixer.m_TimelineClips offset mismatch");
static_assert(offsetof(PlaySimpleTalkMixer, m_ClipOrder) == 0x28, "PlaySimpleTalkMixer.m_ClipOrder offset mismatch");
static_assert(offsetof(PlaySimpleTalkMixer, m_LastClearMarkerClipIndex) == 0x30, "PlaySimpleTalkMixer.m_LastClearMarkerClipIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
