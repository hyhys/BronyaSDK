#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFE3FE50)
#define RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xFE3FC30)
#define RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xFE3FC40)
#define RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_GET_TIMELINEORIGINPOSITION_OFFSET UNITYSDK_OFFSET(0xFE3FC50)
#define RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_SET_TIMELINEORIGINPOSITION_OFFSET UNITYSDK_OFFSET(0xFE3FC70)
#define RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_GET_TIMELINEORIGINROTATION_OFFSET UNITYSDK_OFFSET(0xFE3FC80)
#define RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_SET_TIMELINEORIGINROTATION_OFFSET UNITYSDK_OFFSET(0xFE3FCA0)
#define RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFE3FCB0)
#define RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFE3FD30)
#define RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0xFE3FDF0)

namespace RPGTools::Timeline {
namespace offsets {
struct TransformTimelineBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50425u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x10u;
    static constexpr ::std::size_t kField_Rotation = 0x1Cu;
    static constexpr ::std::size_t kField_Scale = 0x2Cu;
    static constexpr ::std::size_t kField_firstFrame = 0x38u;
    static constexpr ::std::size_t kField_go = 0x40u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_TimelineOriginPosition_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_TimelineOriginRotation_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE3FE50u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xFE3FC30u;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xFE3FC40u;
    static constexpr ::std::uintptr_t kRva_get_TimelineOriginPosition = 0xFE3FC50u;
    static constexpr ::std::uintptr_t kRva_set_TimelineOriginPosition = 0xFE3FC70u;
    static constexpr ::std::uintptr_t kRva_get_TimelineOriginRotation = 0xFE3FC80u;
    static constexpr ::std::uintptr_t kRva_set_TimelineOriginRotation = 0xFE3FCA0u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xFE3FCB0u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFE3FD30u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_OnPlayableDestroy = 0xFE3FDF0u;
    static constexpr int kSlot_OnPlayableDestroy = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransformTimelineBehaviour_TypeDefinitionIndex = 50425u;
#pragma pack(push, 1)
class TransformTimelineBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::UnityEngine::Vector3 Position; // 0x10
    ::UnityEngine::Quaternion Rotation; // 0x1C
    ::UnityEngine::Vector3 Scale; // 0x2C
    ::System::Boolean firstFrame; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::UnityEngine::GameObject* go; // 0x40
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::UnityEngine::Vector3 m_TimelineOriginPosition_k_u_BackingField; // 0x4C
    ::UnityEngine::Vector3 m_TimelineOriginRotation_k_u_BackingField; // 0x58
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE3FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xFE3FC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xFE3FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimelineOriginPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimelineOriginPosition { static constexpr ::std::uintptr_t rva = 0xFE3FC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimelineOriginPosition"; using Fn = Fn_get_TimelineOriginPosition; };
    ::UnityEngine::Vector3 get_TimelineOriginPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_GET_TIMELINEORIGINPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_GET_TIMELINEORIGINPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimelineOriginPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_TimelineOriginPosition { static constexpr ::std::uintptr_t rva = 0xFE3FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimelineOriginPosition"; using Fn = Fn_set_TimelineOriginPosition; };
    ::System::Void set_TimelineOriginPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_SET_TIMELINEORIGINPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_SET_TIMELINEORIGINPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimelineOriginRotation = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimelineOriginRotation { static constexpr ::std::uintptr_t rva = 0xFE3FC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimelineOriginRotation"; using Fn = Fn_get_TimelineOriginRotation; };
    ::UnityEngine::Vector3 get_TimelineOriginRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_GET_TIMELINEORIGINROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_GET_TIMELINEORIGINROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimelineOriginRotation = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_TimelineOriginRotation { static constexpr ::std::uintptr_t rva = 0xFE3FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimelineOriginRotation"; using Fn = Fn_set_TimelineOriginRotation; };
    ::System::Void set_TimelineOriginRotation(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_SET_TIMELINEORIGINROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_SET_TIMELINEORIGINROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xFE3FCB0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFE3FD30u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_OnPlayableDestroy = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableDestroy { static constexpr ::std::uintptr_t rva = 0xFE3FDF0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnPlayableDestroy"; using Fn = Fn_OnPlayableDestroy; };
    ::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TRANSFORMTIMELINEBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableDestroy(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransformTimelineBehaviour) == 0x68, "TransformTimelineBehaviour size mismatch");
static_assert(offsetof(TransformTimelineBehaviour, Position) == 0x10, "TransformTimelineBehaviour.Position offset mismatch");
static_assert(offsetof(TransformTimelineBehaviour, Rotation) == 0x1C, "TransformTimelineBehaviour.Rotation offset mismatch");
static_assert(offsetof(TransformTimelineBehaviour, Scale) == 0x2C, "TransformTimelineBehaviour.Scale offset mismatch");
static_assert(offsetof(TransformTimelineBehaviour, firstFrame) == 0x38, "TransformTimelineBehaviour.firstFrame offset mismatch");
static_assert(offsetof(TransformTimelineBehaviour, go) == 0x40, "TransformTimelineBehaviour.go offset mismatch");
static_assert(offsetof(TransformTimelineBehaviour, m_IsFinished_k_u_BackingField) == 0x48, "TransformTimelineBehaviour.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(TransformTimelineBehaviour, m_TimelineOriginPosition_k_u_BackingField) == 0x4C, "TransformTimelineBehaviour.m_TimelineOriginPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(TransformTimelineBehaviour, m_TimelineOriginRotation_k_u_BackingField) == 0x58, "TransformTimelineBehaviour.m_TimelineOriginRotation_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
