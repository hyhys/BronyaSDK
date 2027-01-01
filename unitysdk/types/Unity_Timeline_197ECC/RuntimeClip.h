#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/Unity_Timeline_197ECC/RuntimeClipBase.h"

#define UNITYENGINE_TIMELINE_RUNTIMECLIP_CTOR_OFFSET UNITYSDK_OFFSET(0x215265F0)
#define UNITYENGINE_TIMELINE_RUNTIMECLIP_GET_START_OFFSET UNITYSDK_OFFSET(0x21537900)
#define UNITYENGINE_TIMELINE_RUNTIMECLIP_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x21537950)
#define UNITYENGINE_TIMELINE_RUNTIMECLIP_CREATE_OFFSET UNITYSDK_OFFSET(0x21537A00)
#define UNITYENGINE_TIMELINE_RUNTIMECLIP_GET_CLIP_OFFSET UNITYSDK_OFFSET(0x21537A50)
#define UNITYENGINE_TIMELINE_RUNTIMECLIP_GET_MIXER_OFFSET UNITYSDK_OFFSET(0x21537A60)
#define UNITYENGINE_TIMELINE_RUNTIMECLIP_GET_PLAYABLE_OFFSET UNITYSDK_OFFSET(0x21537A70)
#define UNITYENGINE_TIMELINE_RUNTIMECLIP_SET_ENABLE_OFFSET UNITYSDK_OFFSET(0x21537A80)
#define UNITYENGINE_TIMELINE_RUNTIMECLIP_SETTIME_OFFSET UNITYSDK_OFFSET(0x21537CB0)
#define UNITYENGINE_TIMELINE_RUNTIMECLIP_SETDURATION_OFFSET UNITYSDK_OFFSET(0x21537D00)
#define UNITYENGINE_TIMELINE_RUNTIMECLIP_EVALUATEAT_OFFSET UNITYSDK_OFFSET(0x21537D50)
#define UNITYENGINE_TIMELINE_RUNTIMECLIP_RESET_OFFSET UNITYSDK_OFFSET(0x215389D0)

namespace UnityEngine::Timeline {
namespace offsets {
struct RuntimeClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40410u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Clip = 0x18u;
    static constexpr ::std::size_t kField_m_Playable = 0x20u;
    static constexpr ::std::size_t kField_m_ParentMixer = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215265F0u;
    static constexpr ::std::uintptr_t kRva_get_start = 0x21537900u;
    static constexpr int kSlot_get_start = 11;
    static constexpr ::std::uintptr_t kRva_get_duration = 0x21537950u;
    static constexpr int kSlot_get_duration = 12;
    static constexpr ::std::uintptr_t kRva_Create = 0x21537A00u;
    static constexpr ::std::uintptr_t kRva_get_clip = 0x21537A50u;
    static constexpr ::std::uintptr_t kRva_get_mixer = 0x21537A60u;
    static constexpr ::std::uintptr_t kRva_get_playable = 0x21537A70u;
    static constexpr ::std::uintptr_t kRva_set_enable = 0x21537A80u;
    static constexpr int kSlot_set_enable = 8;
    static constexpr ::std::uintptr_t kRva_SetTime = 0x21537CB0u;
    static constexpr ::std::uintptr_t kRva_SetDuration = 0x21537D00u;
    static constexpr ::std::uintptr_t kRva_EvaluateAt = 0x21537D50u;
    static constexpr int kSlot_EvaluateAt = 9;
    static constexpr ::std::uintptr_t kRva_Reset = 0x215389D0u;
    static constexpr int kSlot_Reset = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeClip_TypeDefinitionIndex = 40410u;
#pragma pack(push, 1)
class RuntimeClip : public ::UnityEngine::Timeline::RuntimeClipBase {
public:
    ::UnityEngine::Timeline::TimelineClip* m_Clip; // 0x18
    ::UnityEngine::Playables::Playable m_Playable; // 0x20
    ::UnityEngine::Playables::Playable m_ParentMixer; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215265F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Timeline::TimelineClip* a1, ::UnityEngine::Playables::Playable a2, ::UnityEngine::Playables::Playable a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_RUNTIMECLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_RUNTIMECLIP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_start = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_start { static constexpr ::std::uintptr_t rva = 0x21537900u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_start"; using Fn = Fn_get_start; };
    ::System::Double get_start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_RUNTIMECLIP_GET_START_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_RUNTIMECLIP_GET_START_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_get_start() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_duration = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_duration { static constexpr ::std::uintptr_t rva = 0x21537950u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_duration"; using Fn = Fn_get_duration; };
    ::System::Double get_duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_RUNTIMECLIP_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_RUNTIMECLIP_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_get_duration() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Create = ::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x21537A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::System::Void Create(::UnityEngine::Timeline::TimelineClip* a1, ::UnityEngine::Playables::Playable a2, ::UnityEngine::Playables::Playable a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_RUNTIMECLIP_CREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_RUNTIMECLIP_CREATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_clip = ::UnityEngine::Timeline::TimelineClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_clip { static constexpr ::std::uintptr_t rva = 0x21537A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_clip"; using Fn = Fn_get_clip; };
    ::UnityEngine::Timeline::TimelineClip* get_clip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_RUNTIMECLIP_GET_CLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TimelineClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_RUNTIMECLIP_GET_CLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_mixer = ::UnityEngine::Playables::Playable (*)(void*, const ::MethodInfo*);
    struct Hook_get_mixer { static constexpr ::std::uintptr_t rva = 0x21537A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mixer"; using Fn = Fn_get_mixer; };
    ::UnityEngine::Playables::Playable get_mixer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_RUNTIMECLIP_GET_MIXER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_RUNTIMECLIP_GET_MIXER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_playable = ::UnityEngine::Playables::Playable (*)(void*, const ::MethodInfo*);
    struct Hook_get_playable { static constexpr ::std::uintptr_t rva = 0x21537A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_playable"; using Fn = Fn_get_playable; };
    ::UnityEngine::Playables::Playable get_playable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_RUNTIMECLIP_GET_PLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_RUNTIMECLIP_GET_PLAYABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enable { static constexpr ::std::uintptr_t rva = 0x21537A80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_enable"; using Fn = Fn_set_enable; };
    ::System::Void set_enable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_RUNTIMECLIP_SET_ENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_RUNTIMECLIP_SET_ENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_enable(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_SetTime = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_SetTime { static constexpr ::std::uintptr_t rva = 0x21537CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTime"; using Fn = Fn_SetTime; };
    ::System::Void SetTime(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_RUNTIMECLIP_SETTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_RUNTIMECLIP_SETTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDuration = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_SetDuration { static constexpr ::std::uintptr_t rva = 0x21537D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDuration"; using Fn = Fn_SetDuration; };
    ::System::Void SetDuration(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_RUNTIMECLIP_SETDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_RUNTIMECLIP_SETDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EvaluateAt = ::System::Void (*)(void*, ::System::Double, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_EvaluateAt { static constexpr ::std::uintptr_t rva = 0x21537D50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EvaluateAt"; using Fn = Fn_EvaluateAt; };
    ::System::Void EvaluateAt(::System::Double a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_RUNTIMECLIP_EVALUATEAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_RUNTIMECLIP_EVALUATEAT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_EvaluateAt(::System::Double a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x215389D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_RUNTIMECLIP_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_RUNTIMECLIP_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeClip) == 0x40, "RuntimeClip size mismatch");
static_assert(offsetof(RuntimeClip, m_Clip) == 0x18, "RuntimeClip.m_Clip offset mismatch");
static_assert(offsetof(RuntimeClip, m_Playable) == 0x20, "RuntimeClip.m_Playable offset mismatch");
static_assert(offsetof(RuntimeClip, m_ParentMixer) == 0x30, "RuntimeClip.m_ParentMixer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
