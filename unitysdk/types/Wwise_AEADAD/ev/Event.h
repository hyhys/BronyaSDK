#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ba/BaseType.h"

#define AK_WWISE_EVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x217155E0)
#define AK_WWISE_EVENT_GET_OBJECTREFERENCE_OFFSET UNITYSDK_OFFSET(0x21714DF0)
#define AK_WWISE_EVENT_SET_OBJECTREFERENCE_OFFSET UNITYSDK_OFFSET(0x21714E00)
#define AK_WWISE_EVENT_GET_WWISEOBJECTTYPE_OFFSET UNITYSDK_OFFSET(0x21714E70)
#define AK_WWISE_EVENT_VERIFYPLAYINGID_OFFSET UNITYSDK_OFFSET(0x21714E80)
#define AK_WWISE_EVENT_POST_OFFSET UNITYSDK_OFFSET(0x21714E90)
#define AK_WWISE_EVENT_POST_OFFSET_2 UNITYSDK_OFFSET(0x21714F50)
#define AK_WWISE_EVENT_POST_OFFSET_3 UNITYSDK_OFFSET(0x21715040)
#define AK_WWISE_EVENT_STOP_OFFSET UNITYSDK_OFFSET(0x21715120)
#define AK_WWISE_EVENT_EXECUTEACTION_OFFSET UNITYSDK_OFFSET(0x21715140)
#define AK_WWISE_EVENT_POSTMIDI_OFFSET UNITYSDK_OFFSET(0x21715220)
#define AK_WWISE_EVENT_POSTMIDI_OFFSET_2 UNITYSDK_OFFSET(0x217152E0)
#define AK_WWISE_EVENT_STOPMIDI_OFFSET UNITYSDK_OFFSET(0x217153B0)
#define AK_WWISE_EVENT_STOPMIDI_OFFSET_2 UNITYSDK_OFFSET(0x21715470)

namespace AK::Wwise {
namespace offsets {
struct Event_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46884u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WwiseObjectReference = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217155E0u;
    static constexpr ::std::uintptr_t kRva_get_ObjectReference = 0x21714DF0u;
    static constexpr int kSlot_get_ObjectReference = 4;
    static constexpr ::std::uintptr_t kRva_set_ObjectReference = 0x21714E00u;
    static constexpr int kSlot_set_ObjectReference = 5;
    static constexpr ::std::uintptr_t kRva_get_WwiseObjectType = 0x21714E70u;
    static constexpr int kSlot_get_WwiseObjectType = 6;
    static constexpr ::std::uintptr_t kRva_VerifyPlayingID = 0x21714E80u;
    static constexpr ::std::uintptr_t kRva_Post = 0x21714E90u;
    static constexpr ::std::uintptr_t kRva_Post_2 = 0x21714F50u;
    static constexpr ::std::uintptr_t kRva_Post_3 = 0x21715040u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x21715120u;
    static constexpr ::std::uintptr_t kRva_ExecuteAction = 0x21715140u;
    static constexpr ::std::uintptr_t kRva_PostMIDI = 0x21715220u;
    static constexpr ::std::uintptr_t kRva_PostMIDI_2 = 0x217152E0u;
    static constexpr ::std::uintptr_t kRva_StopMIDI = 0x217153B0u;
    static constexpr ::std::uintptr_t kRva_StopMIDI_2 = 0x21715470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Event_TypeDefinitionIndex = 46884u;
#pragma pack(push, 1)
class Event : public ::AK::Wwise::BaseType {
public:
    ::WwiseEventReference* WwiseObjectReference; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217155E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_EVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_EVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ObjectReference = ::WwiseObjectReference* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectReference { static constexpr ::std::uintptr_t rva = 0x21714DF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ObjectReference"; using Fn = Fn_get_ObjectReference; };
    ::WwiseObjectReference* get_ObjectReference(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_EVENT_GET_OBJECTREFERENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::WwiseObjectReference* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_EVENT_GET_OBJECTREFERENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::WwiseObjectReference* CallVirtual_get_ObjectReference() {
        return ::unitysdk::invoke_virtual<::WwiseObjectReference*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ObjectReference = ::System::Void (*)(void*, ::WwiseObjectReference*, const ::MethodInfo*);
    struct Hook_set_ObjectReference { static constexpr ::std::uintptr_t rva = 0x21714E00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_ObjectReference"; using Fn = Fn_set_ObjectReference; };
    ::System::Void set_ObjectReference(::WwiseObjectReference* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_EVENT_SET_OBJECTREFERENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::WwiseObjectReference*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_EVENT_SET_OBJECTREFERENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ObjectReference(::WwiseObjectReference* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_WwiseObjectType = ::WwiseObjectType (*)(void*, const ::MethodInfo*);
    struct Hook_get_WwiseObjectType { static constexpr ::std::uintptr_t rva = 0x21714E70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_WwiseObjectType"; using Fn = Fn_get_WwiseObjectType; };
    ::WwiseObjectType get_WwiseObjectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_EVENT_GET_WWISEOBJECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::WwiseObjectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_EVENT_GET_WWISEOBJECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::WwiseObjectType CallVirtual_get_WwiseObjectType() {
        return ::unitysdk::invoke_virtual<::WwiseObjectType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_VerifyPlayingID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_VerifyPlayingID { static constexpr ::std::uintptr_t rva = 0x21714E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerifyPlayingID"; using Fn = Fn_VerifyPlayingID; };
    ::System::Void VerifyPlayingID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_EVENT_VERIFYPLAYINGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_EVENT_VERIFYPLAYINGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Post = ::System::UInt32 (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_Post { static constexpr ::std::uintptr_t rva = 0x21714E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Post"; using Fn = Fn_Post; };
    ::System::UInt32 Post(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_EVENT_POST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_EVENT_POST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Post_2 = ::System::UInt32 (*)(void*, ::UnityEngine::GameObject*, ::AK::Wwise::CallbackFlags*, ::AkCallbackManager__EventCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Post_2 { static constexpr ::std::uintptr_t rva = 0x21714F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Post"; using Fn = Fn_Post_2; };
    ::System::UInt32 Post_2(::UnityEngine::GameObject* a1, ::AK::Wwise::CallbackFlags* a2, ::AkCallbackManager__EventCallback* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_EVENT_POST_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::UnityEngine::GameObject*, ::AK::Wwise::CallbackFlags*, ::AkCallbackManager__EventCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_EVENT_POST_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Post_3 = ::System::UInt32 (*)(void*, ::UnityEngine::GameObject*, ::System::UInt32, ::AkCallbackManager__EventCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Post_3 { static constexpr ::std::uintptr_t rva = 0x21715040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Post"; using Fn = Fn_Post_3; };
    ::System::UInt32 Post_3(::UnityEngine::GameObject* a1, ::System::UInt32 a2, ::AkCallbackManager__EventCallback* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_EVENT_POST_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::UnityEngine::GameObject*, ::System::UInt32, ::AkCallbackManager__EventCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_EVENT_POST_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, ::AkCurveInterpolation, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x21715120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(::UnityEngine::GameObject* a1, ::System::Int32 a2, ::AkCurveInterpolation a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_EVENT_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, ::AkCurveInterpolation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_EVENT_STOP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ExecuteAction = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::AkActionOnEventType, ::System::Int32, ::AkCurveInterpolation, const ::MethodInfo*);
    struct Hook_ExecuteAction { static constexpr ::std::uintptr_t rva = 0x21715140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteAction"; using Fn = Fn_ExecuteAction; };
    ::System::Void ExecuteAction(::UnityEngine::GameObject* a1, ::AkActionOnEventType a2, ::System::Int32 a3, ::AkCurveInterpolation a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_EVENT_EXECUTEACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::AkActionOnEventType, ::System::Int32, ::AkCurveInterpolation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_EVENT_EXECUTEACTION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PostMIDI = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::AkMIDIPostArray*, const ::MethodInfo*);
    struct Hook_PostMIDI { static constexpr ::std::uintptr_t rva = 0x21715220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostMIDI"; using Fn = Fn_PostMIDI; };
    ::System::Void PostMIDI(::UnityEngine::GameObject* a1, ::AkMIDIPostArray* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_EVENT_POSTMIDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::AkMIDIPostArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_EVENT_POSTMIDI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PostMIDI_2 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::AkMIDIPostArray*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PostMIDI_2 { static constexpr ::std::uintptr_t rva = 0x217152E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostMIDI"; using Fn = Fn_PostMIDI_2; };
    ::System::Void PostMIDI_2(::UnityEngine::GameObject* a1, ::AkMIDIPostArray* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_EVENT_POSTMIDI_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::AkMIDIPostArray*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_EVENT_POSTMIDI_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_StopMIDI = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_StopMIDI { static constexpr ::std::uintptr_t rva = 0x217153B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopMIDI"; using Fn = Fn_StopMIDI; };
    ::System::Void StopMIDI(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_EVENT_STOPMIDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_EVENT_STOPMIDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopMIDI_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopMIDI_2 { static constexpr ::std::uintptr_t rva = 0x21715470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopMIDI"; using Fn = Fn_StopMIDI_2; };
    ::System::Void StopMIDI_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_EVENT_STOPMIDI_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_EVENT_STOPMIDI_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Event) == 0x28, "Event size mismatch");
static_assert(offsetof(Event, WwiseObjectReference) == 0x20, "Event.WwiseObjectReference offset mismatch");
UNITYSDK_DIAG_POP
} // namespace AK::Wwise
