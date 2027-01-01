#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimationEventSource.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorClipInfo.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"

#define UNITYENGINE_ANIMATIONEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x2155E5D0)
#define UNITYENGINE_ANIMATIONEVENT_GET_DATA_OFFSET UNITYSDK_OFFSET(0x2155E600)
#define UNITYENGINE_ANIMATIONEVENT_SET_DATA_OFFSET UNITYSDK_OFFSET(0x2155E610)
#define UNITYENGINE_ANIMATIONEVENT_GET_STRINGPARAMETER_OFFSET UNITYSDK_OFFSET(0x2155E620)
#define UNITYENGINE_ANIMATIONEVENT_SET_STRINGPARAMETER_OFFSET UNITYSDK_OFFSET(0x2155E630)
#define UNITYENGINE_ANIMATIONEVENT_GET_FLOATPARAMETER_OFFSET UNITYSDK_OFFSET(0x2155E640)
#define UNITYENGINE_ANIMATIONEVENT_SET_FLOATPARAMETER_OFFSET UNITYSDK_OFFSET(0x2155E650)
#define UNITYENGINE_ANIMATIONEVENT_GET_INTPARAMETER_OFFSET UNITYSDK_OFFSET(0x2155E660)
#define UNITYENGINE_ANIMATIONEVENT_SET_INTPARAMETER_OFFSET UNITYSDK_OFFSET(0x2155E670)
#define UNITYENGINE_ANIMATIONEVENT_GET_OBJECTREFERENCEPARAMETER_OFFSET UNITYSDK_OFFSET(0x2155E680)
#define UNITYENGINE_ANIMATIONEVENT_SET_OBJECTREFERENCEPARAMETER_OFFSET UNITYSDK_OFFSET(0x2155E690)
#define UNITYENGINE_ANIMATIONEVENT_GET_FUNCTIONNAME_OFFSET UNITYSDK_OFFSET(0x2155E6A0)
#define UNITYENGINE_ANIMATIONEVENT_SET_FUNCTIONNAME_OFFSET UNITYSDK_OFFSET(0x2155E6B0)
#define UNITYENGINE_ANIMATIONEVENT_GET_TIME_OFFSET UNITYSDK_OFFSET(0x2155E6C0)
#define UNITYENGINE_ANIMATIONEVENT_SET_TIME_OFFSET UNITYSDK_OFFSET(0x2155E6D0)
#define UNITYENGINE_ANIMATIONEVENT_GET_MESSAGEOPTIONS_OFFSET UNITYSDK_OFFSET(0x2155E6E0)
#define UNITYENGINE_ANIMATIONEVENT_SET_MESSAGEOPTIONS_OFFSET UNITYSDK_OFFSET(0x2155E6F0)
#define UNITYENGINE_ANIMATIONEVENT_GET_ISFIREDBYLEGACY_OFFSET UNITYSDK_OFFSET(0x2155E700)
#define UNITYENGINE_ANIMATIONEVENT_GET_ISFIREDBYANIMATOR_OFFSET UNITYSDK_OFFSET(0x2155E710)
#define UNITYENGINE_ANIMATIONEVENT_GET_ANIMATIONSTATE_OFFSET UNITYSDK_OFFSET(0x2155E720)
#define UNITYENGINE_ANIMATIONEVENT_GET_ANIMATORSTATEINFO_OFFSET UNITYSDK_OFFSET(0x2155E7D0)
#define UNITYENGINE_ANIMATIONEVENT_GET_ANIMATORCLIPINFO_OFFSET UNITYSDK_OFFSET(0x2155E8B0)
#define UNITYENGINE_ANIMATIONEVENT_GETHASH_OFFSET UNITYSDK_OFFSET(0x2155E960)

namespace UnityEngine {
namespace offsets {
struct AnimationEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5754u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Time = 0x10u;
    static constexpr ::std::size_t kField_m_FunctionName = 0x18u;
    static constexpr ::std::size_t kField_m_StringParameter = 0x20u;
    static constexpr ::std::size_t kField_m_ObjectReferenceParameter = 0x28u;
    static constexpr ::std::size_t kField_m_FloatParameter = 0x30u;
    static constexpr ::std::size_t kField_m_IntParameter = 0x34u;
    static constexpr ::std::size_t kField_m_MessageOptions = 0x38u;
    static constexpr ::std::size_t kField_m_Source = 0x3Cu;
    static constexpr ::std::size_t kField_m_StateSender = 0x40u;
    static constexpr ::std::size_t kField_m_AnimatorStateInfo = 0x48u;
    static constexpr ::std::size_t kField_m_AnimatorClipInfo = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2155E5D0u;
    static constexpr ::std::uintptr_t kRva_get_data = 0x2155E600u;
    static constexpr ::std::uintptr_t kRva_set_data = 0x2155E610u;
    static constexpr ::std::uintptr_t kRva_get_stringParameter = 0x2155E620u;
    static constexpr ::std::uintptr_t kRva_set_stringParameter = 0x2155E630u;
    static constexpr ::std::uintptr_t kRva_get_floatParameter = 0x2155E640u;
    static constexpr ::std::uintptr_t kRva_set_floatParameter = 0x2155E650u;
    static constexpr ::std::uintptr_t kRva_get_intParameter = 0x2155E660u;
    static constexpr ::std::uintptr_t kRva_set_intParameter = 0x2155E670u;
    static constexpr ::std::uintptr_t kRva_get_objectReferenceParameter = 0x2155E680u;
    static constexpr ::std::uintptr_t kRva_set_objectReferenceParameter = 0x2155E690u;
    static constexpr ::std::uintptr_t kRva_get_functionName = 0x2155E6A0u;
    static constexpr ::std::uintptr_t kRva_set_functionName = 0x2155E6B0u;
    static constexpr ::std::uintptr_t kRva_get_time = 0x2155E6C0u;
    static constexpr ::std::uintptr_t kRva_set_time = 0x2155E6D0u;
    static constexpr ::std::uintptr_t kRva_get_messageOptions = 0x2155E6E0u;
    static constexpr ::std::uintptr_t kRva_set_messageOptions = 0x2155E6F0u;
    static constexpr ::std::uintptr_t kRva_get_isFiredByLegacy = 0x2155E700u;
    static constexpr ::std::uintptr_t kRva_get_isFiredByAnimator = 0x2155E710u;
    static constexpr ::std::uintptr_t kRva_get_animationState = 0x2155E720u;
    static constexpr ::std::uintptr_t kRva_get_animatorStateInfo = 0x2155E7D0u;
    static constexpr ::std::uintptr_t kRva_get_animatorClipInfo = 0x2155E8B0u;
    static constexpr ::std::uintptr_t kRva_GetHash = 0x2155E960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationEvent_TypeDefinitionIndex = 5754u;
#pragma pack(push, 1)
class AnimationEvent : public ::Il2CppObject {
public:
    ::System::Single m_Time; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* m_FunctionName; // 0x18
    ::System::String* m_StringParameter; // 0x20
    ::UnityEngine::Object* m_ObjectReferenceParameter; // 0x28
    ::System::Single m_FloatParameter; // 0x30
    ::System::Int32 m_IntParameter; // 0x34
    ::System::Int32 m_MessageOptions; // 0x38
    ::UnityEngine::AnimationEventSource m_Source; // 0x3C
    ::UnityEngine::AnimationState* m_StateSender; // 0x40
    ::UnityEngine::AnimatorStateInfo m_AnimatorStateInfo; // 0x48
    ::UnityEngine::AnimatorClipInfo m_AnimatorClipInfo; // 0x6C
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2155E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_data = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_data { static constexpr ::std::uintptr_t rva = 0x2155E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_data"; using Fn = Fn_get_data; };
    ::System::String* get_data(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONEVENT_GET_DATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONEVENT_GET_DATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_data = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_data { static constexpr ::std::uintptr_t rva = 0x2155E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_data"; using Fn = Fn_set_data; };
    ::System::Void set_data(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONEVENT_SET_DATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONEVENT_SET_DATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_stringParameter = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_stringParameter { static constexpr ::std::uintptr_t rva = 0x2155E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stringParameter"; using Fn = Fn_get_stringParameter; };
    ::System::String* get_stringParameter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONEVENT_GET_STRINGPARAMETER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONEVENT_GET_STRINGPARAMETER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_stringParameter = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_stringParameter { static constexpr ::std::uintptr_t rva = 0x2155E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_stringParameter"; using Fn = Fn_set_stringParameter; };
    ::System::Void set_stringParameter(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONEVENT_SET_STRINGPARAMETER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONEVENT_SET_STRINGPARAMETER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_floatParameter = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_floatParameter { static constexpr ::std::uintptr_t rva = 0x2155E640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_floatParameter"; using Fn = Fn_get_floatParameter; };
    ::System::Single get_floatParameter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONEVENT_GET_FLOATPARAMETER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONEVENT_GET_FLOATPARAMETER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_floatParameter = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_floatParameter { static constexpr ::std::uintptr_t rva = 0x2155E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_floatParameter"; using Fn = Fn_set_floatParameter; };
    ::System::Void set_floatParameter(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONEVENT_SET_FLOATPARAMETER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONEVENT_SET_FLOATPARAMETER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_intParameter = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_intParameter { static constexpr ::std::uintptr_t rva = 0x2155E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_intParameter"; using Fn = Fn_get_intParameter; };
    ::System::Int32 get_intParameter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONEVENT_GET_INTPARAMETER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONEVENT_GET_INTPARAMETER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_intParameter = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_intParameter { static constexpr ::std::uintptr_t rva = 0x2155E670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_intParameter"; using Fn = Fn_set_intParameter; };
    ::System::Void set_intParameter(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONEVENT_SET_INTPARAMETER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONEVENT_SET_INTPARAMETER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_objectReferenceParameter = ::UnityEngine::Object* (*)(void*, const ::MethodInfo*);
    struct Hook_get_objectReferenceParameter { static constexpr ::std::uintptr_t rva = 0x2155E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_objectReferenceParameter"; using Fn = Fn_get_objectReferenceParameter; };
    ::UnityEngine::Object* get_objectReferenceParameter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONEVENT_GET_OBJECTREFERENCEPARAMETER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONEVENT_GET_OBJECTREFERENCEPARAMETER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_objectReferenceParameter = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_set_objectReferenceParameter { static constexpr ::std::uintptr_t rva = 0x2155E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_objectReferenceParameter"; using Fn = Fn_set_objectReferenceParameter; };
    ::System::Void set_objectReferenceParameter(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONEVENT_SET_OBJECTREFERENCEPARAMETER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONEVENT_SET_OBJECTREFERENCEPARAMETER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_functionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_functionName { static constexpr ::std::uintptr_t rva = 0x2155E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_functionName"; using Fn = Fn_get_functionName; };
    ::System::String* get_functionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONEVENT_GET_FUNCTIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONEVENT_GET_FUNCTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_functionName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_functionName { static constexpr ::std::uintptr_t rva = 0x2155E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_functionName"; using Fn = Fn_set_functionName; };
    ::System::Void set_functionName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONEVENT_SET_FUNCTIONNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONEVENT_SET_FUNCTIONNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_time = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_time { static constexpr ::std::uintptr_t rva = 0x2155E6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_time"; using Fn = Fn_get_time; };
    ::System::Single get_time(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONEVENT_GET_TIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONEVENT_GET_TIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_time = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_time { static constexpr ::std::uintptr_t rva = 0x2155E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_time"; using Fn = Fn_set_time; };
    ::System::Void set_time(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONEVENT_SET_TIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONEVENT_SET_TIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_messageOptions = ::UnityEngine::SendMessageOptions (*)(void*, const ::MethodInfo*);
    struct Hook_get_messageOptions { static constexpr ::std::uintptr_t rva = 0x2155E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_messageOptions"; using Fn = Fn_get_messageOptions; };
    ::UnityEngine::SendMessageOptions get_messageOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONEVENT_GET_MESSAGEOPTIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::SendMessageOptions (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONEVENT_GET_MESSAGEOPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_messageOptions = ::System::Void (*)(void*, ::UnityEngine::SendMessageOptions, const ::MethodInfo*);
    struct Hook_set_messageOptions { static constexpr ::std::uintptr_t rva = 0x2155E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_messageOptions"; using Fn = Fn_set_messageOptions; };
    ::System::Void set_messageOptions(::UnityEngine::SendMessageOptions a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONEVENT_SET_MESSAGEOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SendMessageOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONEVENT_SET_MESSAGEOPTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isFiredByLegacy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isFiredByLegacy { static constexpr ::std::uintptr_t rva = 0x2155E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isFiredByLegacy"; using Fn = Fn_get_isFiredByLegacy; };
    ::System::Boolean get_isFiredByLegacy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONEVENT_GET_ISFIREDBYLEGACY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONEVENT_GET_ISFIREDBYLEGACY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isFiredByAnimator = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isFiredByAnimator { static constexpr ::std::uintptr_t rva = 0x2155E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isFiredByAnimator"; using Fn = Fn_get_isFiredByAnimator; };
    ::System::Boolean get_isFiredByAnimator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONEVENT_GET_ISFIREDBYANIMATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONEVENT_GET_ISFIREDBYANIMATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_animationState = ::UnityEngine::AnimationState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_animationState { static constexpr ::std::uintptr_t rva = 0x2155E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_animationState"; using Fn = Fn_get_animationState; };
    ::UnityEngine::AnimationState* get_animationState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONEVENT_GET_ANIMATIONSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONEVENT_GET_ANIMATIONSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_animatorStateInfo = ::UnityEngine::AnimatorStateInfo (*)(void*, const ::MethodInfo*);
    struct Hook_get_animatorStateInfo { static constexpr ::std::uintptr_t rva = 0x2155E7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_animatorStateInfo"; using Fn = Fn_get_animatorStateInfo; };
    ::UnityEngine::AnimatorStateInfo get_animatorStateInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONEVENT_GET_ANIMATORSTATEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimatorStateInfo (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONEVENT_GET_ANIMATORSTATEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_animatorClipInfo = ::UnityEngine::AnimatorClipInfo (*)(void*, const ::MethodInfo*);
    struct Hook_get_animatorClipInfo { static constexpr ::std::uintptr_t rva = 0x2155E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_animatorClipInfo"; using Fn = Fn_get_animatorClipInfo; };
    ::UnityEngine::AnimatorClipInfo get_animatorClipInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONEVENT_GET_ANIMATORCLIPINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimatorClipInfo (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONEVENT_GET_ANIMATORCLIPINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHash = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHash { static constexpr ::std::uintptr_t rva = 0x2155E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHash"; using Fn = Fn_GetHash; };
    ::System::Int32 GetHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONEVENT_GETHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONEVENT_GETHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationEvent) == 0x78, "AnimationEvent size mismatch");
static_assert(offsetof(AnimationEvent, m_Time) == 0x10, "AnimationEvent.m_Time offset mismatch");
static_assert(offsetof(AnimationEvent, m_FunctionName) == 0x18, "AnimationEvent.m_FunctionName offset mismatch");
static_assert(offsetof(AnimationEvent, m_StringParameter) == 0x20, "AnimationEvent.m_StringParameter offset mismatch");
static_assert(offsetof(AnimationEvent, m_ObjectReferenceParameter) == 0x28, "AnimationEvent.m_ObjectReferenceParameter offset mismatch");
static_assert(offsetof(AnimationEvent, m_FloatParameter) == 0x30, "AnimationEvent.m_FloatParameter offset mismatch");
static_assert(offsetof(AnimationEvent, m_IntParameter) == 0x34, "AnimationEvent.m_IntParameter offset mismatch");
static_assert(offsetof(AnimationEvent, m_MessageOptions) == 0x38, "AnimationEvent.m_MessageOptions offset mismatch");
static_assert(offsetof(AnimationEvent, m_Source) == 0x3C, "AnimationEvent.m_Source offset mismatch");
static_assert(offsetof(AnimationEvent, m_StateSender) == 0x40, "AnimationEvent.m_StateSender offset mismatch");
static_assert(offsetof(AnimationEvent, m_AnimatorStateInfo) == 0x48, "AnimationEvent.m_AnimatorStateInfo offset mismatch");
static_assert(offsetof(AnimationEvent, m_AnimatorClipInfo) == 0x6C, "AnimationEvent.m_AnimatorClipInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
