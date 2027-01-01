#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/Unity_Timeline_197ECC/RuntimeClipBase.h"

#define UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_CTOR_OFFSET UNITYSDK_OFFSET(0x2152BC70)
#define UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_GET_START_OFFSET UNITYSDK_OFFSET(0x21538D40)
#define UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x21538D70)
#define UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_SETTIME_OFFSET UNITYSDK_OFFSET(0x21538DB0)
#define UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_GET_CLIP_OFFSET UNITYSDK_OFFSET(0x21538E00)
#define UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_GET_MIXER_OFFSET UNITYSDK_OFFSET(0x21538E10)
#define UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_GET_PLAYABLE_OFFSET UNITYSDK_OFFSET(0x21538E20)
#define UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_CREATE_OFFSET UNITYSDK_OFFSET(0x21538E30)
#define UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_SET_ENABLE_OFFSET UNITYSDK_OFFSET(0x21538E90)
#define UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_EVALUATEAT_OFFSET UNITYSDK_OFFSET(0x21539040)

namespace UnityEngine::Timeline {
namespace offsets {
struct ScheduleRuntimeClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40413u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Clip = 0x18u;
    static constexpr ::std::size_t kField_m_Playable = 0x20u;
    static constexpr ::std::size_t kField_m_Started = 0x30u;
    static constexpr ::std::size_t kField_m_StartDelay = 0x38u;
    static constexpr ::std::size_t kField_m_ParentMixer = 0x40u;
    static constexpr ::std::size_t kField_m_FinishTail = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2152BC70u;
    static constexpr ::std::uintptr_t kRva_get_start = 0x21538D40u;
    static constexpr int kSlot_get_start = 11;
    static constexpr ::std::uintptr_t kRva_get_duration = 0x21538D70u;
    static constexpr int kSlot_get_duration = 12;
    static constexpr ::std::uintptr_t kRva_SetTime = 0x21538DB0u;
    static constexpr ::std::uintptr_t kRva_get_clip = 0x21538E00u;
    static constexpr ::std::uintptr_t kRva_get_mixer = 0x21538E10u;
    static constexpr ::std::uintptr_t kRva_get_playable = 0x21538E20u;
    static constexpr ::std::uintptr_t kRva_Create = 0x21538E30u;
    static constexpr ::std::uintptr_t kRva_set_enable = 0x21538E90u;
    static constexpr int kSlot_set_enable = 8;
    static constexpr ::std::uintptr_t kRva_EvaluateAt = 0x21539040u;
    static constexpr int kSlot_EvaluateAt = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScheduleRuntimeClip_TypeDefinitionIndex = 40413u;
#pragma pack(push, 1)
class ScheduleRuntimeClip : public ::UnityEngine::Timeline::RuntimeClipBase {
public:
    ::UnityEngine::Timeline::TimelineClip* m_Clip; // 0x18
    ::UnityEngine::Playables::Playable m_Playable; // 0x20
    ::System::Boolean m_Started; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::System::Double m_StartDelay; // 0x38
    ::UnityEngine::Playables::Playable m_ParentMixer; // 0x40
    ::System::Double m_FinishTail; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::Playable, ::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2152BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Timeline::TimelineClip* a1, ::UnityEngine::Playables::Playable a2, ::UnityEngine::Playables::Playable a3, ::System::Double a4, ::System::Double a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::Playable, ::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_start = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_start { static constexpr ::std::uintptr_t rva = 0x21538D40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_start"; using Fn = Fn_get_start; };
    ::System::Double get_start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_GET_START_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_GET_START_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_get_start() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_duration = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_duration { static constexpr ::std::uintptr_t rva = 0x21538D70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_duration"; using Fn = Fn_get_duration; };
    ::System::Double get_duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_get_duration() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetTime = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_SetTime { static constexpr ::std::uintptr_t rva = 0x21538DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTime"; using Fn = Fn_SetTime; };
    ::System::Void SetTime(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_SETTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_SETTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_clip = ::UnityEngine::Timeline::TimelineClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_clip { static constexpr ::std::uintptr_t rva = 0x21538E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_clip"; using Fn = Fn_get_clip; };
    ::UnityEngine::Timeline::TimelineClip* get_clip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_GET_CLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TimelineClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_GET_CLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_mixer = ::UnityEngine::Playables::Playable (*)(void*, const ::MethodInfo*);
    struct Hook_get_mixer { static constexpr ::std::uintptr_t rva = 0x21538E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mixer"; using Fn = Fn_get_mixer; };
    ::UnityEngine::Playables::Playable get_mixer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_GET_MIXER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_GET_MIXER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_playable = ::UnityEngine::Playables::Playable (*)(void*, const ::MethodInfo*);
    struct Hook_get_playable { static constexpr ::std::uintptr_t rva = 0x21538E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_playable"; using Fn = Fn_get_playable; };
    ::UnityEngine::Playables::Playable get_playable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_GET_PLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_GET_PLAYABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::Playable, ::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x21538E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::System::Void Create(::UnityEngine::Timeline::TimelineClip* a1, ::UnityEngine::Playables::Playable a2, ::UnityEngine::Playables::Playable a3, ::System::Double a4, ::System::Double a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_CREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::Playable, ::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_CREATE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_set_enable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enable { static constexpr ::std::uintptr_t rva = 0x21538E90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_enable"; using Fn = Fn_set_enable; };
    ::System::Void set_enable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_SET_ENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_SET_ENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_enable(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_EvaluateAt = ::System::Void (*)(void*, ::System::Double, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_EvaluateAt { static constexpr ::std::uintptr_t rva = 0x21539040u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EvaluateAt"; using Fn = Fn_EvaluateAt; };
    ::System::Void EvaluateAt(::System::Double a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_EVALUATEAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SCHEDULERUNTIMECLIP_EVALUATEAT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_EvaluateAt(::System::Double a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScheduleRuntimeClip) == 0x58, "ScheduleRuntimeClip size mismatch");
static_assert(offsetof(ScheduleRuntimeClip, m_Clip) == 0x18, "ScheduleRuntimeClip.m_Clip offset mismatch");
static_assert(offsetof(ScheduleRuntimeClip, m_Playable) == 0x20, "ScheduleRuntimeClip.m_Playable offset mismatch");
static_assert(offsetof(ScheduleRuntimeClip, m_Started) == 0x30, "ScheduleRuntimeClip.m_Started offset mismatch");
static_assert(offsetof(ScheduleRuntimeClip, m_StartDelay) == 0x38, "ScheduleRuntimeClip.m_StartDelay offset mismatch");
static_assert(offsetof(ScheduleRuntimeClip, m_ParentMixer) == 0x40, "ScheduleRuntimeClip.m_ParentMixer offset mismatch");
static_assert(offsetof(ScheduleRuntimeClip, m_FinishTail) == 0x50, "ScheduleRuntimeClip.m_FinishTail offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
