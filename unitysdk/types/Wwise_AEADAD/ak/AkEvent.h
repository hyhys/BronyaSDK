#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkActionOnEventType.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkCurveInterpolation.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkDragDropTriggerHandler.h"

#define AKEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x21718DC0)
#define AKEVENT_GET_WWISETYPE_OFFSET UNITYSDK_OFFSET(0x21736A50)
#define AKEVENT_START_OFFSET UNITYSDK_OFFSET(0x21717BE0)
#define AKEVENT_CALLBACK_OFFSET UNITYSDK_OFFSET(0x21736AA0)
#define AKEVENT_HANDLEEVENT_OFFSET UNITYSDK_OFFSET(0x21718600)
#define AKEVENT_STOP_OFFSET UNITYSDK_OFFSET(0x21736C10)
#define AKEVENT_STOP_OFFSET_2 UNITYSDK_OFFSET(0x21736CC0)
#define AKEVENT_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0x21736D30)
#define AKEVENT_GET_VALUEGUID_OFFSET UNITYSDK_OFFSET(0x21736D90)
#define AKEVENT_GET_M_CALLBACKDATA_OFFSET UNITYSDK_OFFSET(0x21736F00)

namespace offsets {
struct AkEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46825u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_actionOnEventType = 0x30u;
    static constexpr ::std::size_t kField_curveInterpolation = 0x34u;
    static constexpr ::std::size_t kField_enableActionOnEvent = 0x38u;
    static constexpr ::std::size_t kField_data = 0x40u;
    static constexpr ::std::size_t kField_useCallbacks = 0x48u;
    static constexpr ::std::size_t kField_Callbacks = 0x50u;
    static constexpr ::std::size_t kField_playingId = 0x58u;
    static constexpr ::std::size_t kField_soundEmitterObject = 0x60u;
    static constexpr ::std::size_t kField_transitionDuration = 0x68u;
    static constexpr ::std::size_t kField_EventCallbackMsg = 0x70u;
    static constexpr ::std::size_t kField_eventIdInternal = 0x78u;
    static constexpr ::std::size_t kField_valueGuidInternal = 0x80u;
    static constexpr ::std::size_t kField_m_callbackDataInternal = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21718DC0u;
    static constexpr ::std::uintptr_t kRva_get_WwiseType = 0x21736A50u;
    static constexpr int kSlot_get_WwiseType = 9;
    static constexpr ::std::uintptr_t kRva_Start = 0x21717BE0u;
    static constexpr int kSlot_Start = 6;
    static constexpr ::std::uintptr_t kRva_Callback = 0x21736AA0u;
    static constexpr ::std::uintptr_t kRva_HandleEvent = 0x21718600u;
    static constexpr int kSlot_HandleEvent = 4;
    static constexpr ::std::uintptr_t kRva_Stop = 0x21736C10u;
    static constexpr ::std::uintptr_t kRva_Stop_2 = 0x21736CC0u;
    static constexpr ::std::uintptr_t kRva_get_eventID = 0x21736D30u;
    static constexpr ::std::uintptr_t kRva_get_valueGuid = 0x21736D90u;
    static constexpr ::std::uintptr_t kRva_get_m_callbackData = 0x21736F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkEvent_TypeDefinitionIndex = 46825u;
#pragma pack(push, 1)
class AkEvent : public ::AkDragDropTriggerHandler {
public:
    using CallbackData = ::AkEvent__CallbackData;
    ::AkActionOnEventType actionOnEventType; // 0x30
    ::AkCurveInterpolation curveInterpolation; // 0x34
    ::System::Boolean enableActionOnEvent; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::AK::Wwise::Event* data; // 0x40
    ::System::Boolean useCallbacks; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::Il2CppList<::AkEvent__CallbackData*>* Callbacks; // 0x50
    ::System::UInt32 playingId; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::UnityEngine::GameObject* soundEmitterObject; // 0x60
    ::System::Single transitionDuration; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::AkEventCallbackMsg* EventCallbackMsg; // 0x70
    ::System::Int32 eventIdInternal; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::Il2CppArray<::System::Byte>* valueGuidInternal; // 0x80
    ::AkEventCallbackData* m_callbackDataInternal; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21718DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WwiseType = ::AK::Wwise::BaseType* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WwiseType { static constexpr ::std::uintptr_t rva = 0x21736A50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_WwiseType"; using Fn = Fn_get_WwiseType; };
    ::AK::Wwise::BaseType* get_WwiseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENT_GET_WWISETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AK::Wwise::BaseType* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENT_GET_WWISETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AK::Wwise::BaseType* CallVirtual_get_WwiseType() {
        return ::unitysdk::invoke_virtual<::AK::Wwise::BaseType*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x21717BE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENT_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENT_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Callback = ::System::Void (*)(void*, ::Il2CppObject*, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*);
    struct Hook_Callback { static constexpr ::std::uintptr_t rva = 0x21736AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Callback"; using Fn = Fn_Callback; };
    ::System::Void Callback(::Il2CppObject* a1, ::AkCallbackType a2, ::AkCallbackInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENT_CALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENT_CALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HandleEvent = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_HandleEvent { static constexpr ::std::uintptr_t rva = 0x21718600u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HandleEvent"; using Fn = Fn_HandleEvent; };
    ::System::Void HandleEvent(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENT_HANDLEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENT_HANDLEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HandleEvent(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Stop = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x21736C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENT_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENT_STOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Stop_2 = ::System::Void (*)(void*, ::System::Int32, ::AkCurveInterpolation, const ::MethodInfo*);
    struct Hook_Stop_2 { static constexpr ::std::uintptr_t rva = 0x21736CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop_2; };
    ::System::Void Stop_2(::System::Int32 a1, ::AkCurveInterpolation a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENT_STOP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::AkCurveInterpolation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENT_STOP_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_eventID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_eventID { static constexpr ::std::uintptr_t rva = 0x21736D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_eventID"; using Fn = Fn_get_eventID; };
    ::System::Int32 get_eventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENT_GET_EVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENT_GET_EVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_valueGuid = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_valueGuid { static constexpr ::std::uintptr_t rva = 0x21736D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_valueGuid"; using Fn = Fn_get_valueGuid; };
    ::Il2CppArray<::System::Byte>* get_valueGuid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENT_GET_VALUEGUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENT_GET_VALUEGUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_m_callbackData = ::AkEventCallbackData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_m_callbackData { static constexpr ::std::uintptr_t rva = 0x21736F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_m_callbackData"; using Fn = Fn_get_m_callbackData; };
    ::AkEventCallbackData* get_m_callbackData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENT_GET_M_CALLBACKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkEventCallbackData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENT_GET_M_CALLBACKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkEvent) == 0x90, "AkEvent size mismatch");
static_assert(offsetof(AkEvent, actionOnEventType) == 0x30, "AkEvent.actionOnEventType offset mismatch");
static_assert(offsetof(AkEvent, curveInterpolation) == 0x34, "AkEvent.curveInterpolation offset mismatch");
static_assert(offsetof(AkEvent, enableActionOnEvent) == 0x38, "AkEvent.enableActionOnEvent offset mismatch");
static_assert(offsetof(AkEvent, data) == 0x40, "AkEvent.data offset mismatch");
static_assert(offsetof(AkEvent, useCallbacks) == 0x48, "AkEvent.useCallbacks offset mismatch");
static_assert(offsetof(AkEvent, Callbacks) == 0x50, "AkEvent.Callbacks offset mismatch");
static_assert(offsetof(AkEvent, playingId) == 0x58, "AkEvent.playingId offset mismatch");
static_assert(offsetof(AkEvent, soundEmitterObject) == 0x60, "AkEvent.soundEmitterObject offset mismatch");
static_assert(offsetof(AkEvent, transitionDuration) == 0x68, "AkEvent.transitionDuration offset mismatch");
static_assert(offsetof(AkEvent, EventCallbackMsg) == 0x70, "AkEvent.EventCallbackMsg offset mismatch");
static_assert(offsetof(AkEvent, eventIdInternal) == 0x78, "AkEvent.eventIdInternal offset mismatch");
static_assert(offsetof(AkEvent, valueGuidInternal) == 0x80, "AkEvent.valueGuidInternal offset mismatch");
static_assert(offsetof(AkEvent, m_callbackDataInternal) == 0x88, "AkEvent.m_callbackDataInternal offset mismatch");
UNITYSDK_DIAG_POP
