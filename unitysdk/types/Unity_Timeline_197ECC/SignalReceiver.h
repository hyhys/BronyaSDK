#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"

#define UNITYENGINE_TIMELINE_SIGNALRECEIVER_CTOR_OFFSET UNITYSDK_OFFSET(0x2153A7D0)
#define UNITYENGINE_TIMELINE_SIGNALRECEIVER_ONNOTIFY_OFFSET UNITYSDK_OFFSET(0x21539840)
#define UNITYENGINE_TIMELINE_SIGNALRECEIVER_ADDREACTION_OFFSET UNITYSDK_OFFSET(0x215399C0)
#define UNITYENGINE_TIMELINE_SIGNALRECEIVER_ADDEMPTYREACTION_OFFSET UNITYSDK_OFFSET(0x21539D10)
#define UNITYENGINE_TIMELINE_SIGNALRECEIVER_REMOVE_OFFSET UNITYSDK_OFFSET(0x21539E70)
#define UNITYENGINE_TIMELINE_SIGNALRECEIVER_GETREGISTEREDSIGNALS_OFFSET UNITYSDK_OFFSET(0x2153A060)
#define UNITYENGINE_TIMELINE_SIGNALRECEIVER_GETREACTION_OFFSET UNITYSDK_OFFSET(0x2153A080)
#define UNITYENGINE_TIMELINE_SIGNALRECEIVER_COUNT_OFFSET UNITYSDK_OFFSET(0x2153A0C0)
#define UNITYENGINE_TIMELINE_SIGNALRECEIVER_CHANGESIGNALATINDEX_OFFSET UNITYSDK_OFFSET(0x2153A0F0)
#define UNITYENGINE_TIMELINE_SIGNALRECEIVER_REMOVEATINDEX_OFFSET UNITYSDK_OFFSET(0x2153A310)
#define UNITYENGINE_TIMELINE_SIGNALRECEIVER_CHANGEREACTIONATINDEX_OFFSET UNITYSDK_OFFSET(0x2153A5B0)
#define UNITYENGINE_TIMELINE_SIGNALRECEIVER_GETREACTIONATINDEX_OFFSET UNITYSDK_OFFSET(0x2153A660)
#define UNITYENGINE_TIMELINE_SIGNALRECEIVER_GETSIGNALASSETATINDEX_OFFSET UNITYSDK_OFFSET(0x2153A710)
#define UNITYENGINE_TIMELINE_SIGNALRECEIVER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x2153A7C0)

namespace UnityEngine::Timeline {
namespace offsets {
struct SignalReceiver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40423u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Events = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2153A7D0u;
    static constexpr ::std::uintptr_t kRva_OnNotify = 0x21539840u;
    static constexpr int kSlot_OnNotify = 4;
    static constexpr ::std::uintptr_t kRva_AddReaction = 0x215399C0u;
    static constexpr ::std::uintptr_t kRva_AddEmptyReaction = 0x21539D10u;
    static constexpr ::std::uintptr_t kRva_Remove = 0x21539E70u;
    static constexpr ::std::uintptr_t kRva_GetRegisteredSignals = 0x2153A060u;
    static constexpr ::std::uintptr_t kRva_GetReaction = 0x2153A080u;
    static constexpr ::std::uintptr_t kRva_Count = 0x2153A0C0u;
    static constexpr ::std::uintptr_t kRva_ChangeSignalAtIndex = 0x2153A0F0u;
    static constexpr ::std::uintptr_t kRva_RemoveAtIndex = 0x2153A310u;
    static constexpr ::std::uintptr_t kRva_ChangeReactionAtIndex = 0x2153A5B0u;
    static constexpr ::std::uintptr_t kRva_GetReactionAtIndex = 0x2153A660u;
    static constexpr ::std::uintptr_t kRva_GetSignalAssetAtIndex = 0x2153A710u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x2153A7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SignalReceiver_TypeDefinitionIndex = 40423u;
#pragma pack(push, 1)
class SignalReceiver : public ::UnityEngine::MonoBehaviour {
public:
    using EventKeyValue = ::UnityEngine::Timeline::SignalReceiver__EventKeyValue;
    ::UnityEngine::Timeline::SignalReceiver__EventKeyValue* m_Events; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2153A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALRECEIVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALRECEIVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnNotify = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::INotification*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnNotify { static constexpr ::std::uintptr_t rva = 0x21539840u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnNotify"; using Fn = Fn_OnNotify; };
    ::System::Void OnNotify(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::INotification* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALRECEIVER_ONNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::INotification*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALRECEIVER_ONNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnNotify(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::INotification* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_AddReaction = ::System::Void (*)(void*, ::UnityEngine::Timeline::SignalAsset*, ::UnityEngine::Events::UnityEvent*, const ::MethodInfo*);
    struct Hook_AddReaction { static constexpr ::std::uintptr_t rva = 0x215399C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddReaction"; using Fn = Fn_AddReaction; };
    ::System::Void AddReaction(::UnityEngine::Timeline::SignalAsset* a1, ::UnityEngine::Events::UnityEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALRECEIVER_ADDREACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::SignalAsset*, ::UnityEngine::Events::UnityEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALRECEIVER_ADDREACTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddEmptyReaction = ::System::Int32 (*)(void*, ::UnityEngine::Events::UnityEvent*, const ::MethodInfo*);
    struct Hook_AddEmptyReaction { static constexpr ::std::uintptr_t rva = 0x21539D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEmptyReaction"; using Fn = Fn_AddEmptyReaction; };
    ::System::Int32 AddEmptyReaction(::UnityEngine::Events::UnityEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALRECEIVER_ADDEMPTYREACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Events::UnityEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALRECEIVER_ADDEMPTYREACTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Remove = ::System::Void (*)(void*, ::UnityEngine::Timeline::SignalAsset*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x21539E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(::UnityEngine::Timeline::SignalAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALRECEIVER_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::SignalAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALRECEIVER_REMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRegisteredSignals = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRegisteredSignals { static constexpr ::std::uintptr_t rva = 0x2153A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRegisteredSignals"; using Fn = Fn_GetRegisteredSignals; };
    ::Il2CppObject* GetRegisteredSignals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALRECEIVER_GETREGISTEREDSIGNALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALRECEIVER_GETREGISTEREDSIGNALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetReaction = ::UnityEngine::Events::UnityEvent* (*)(void*, ::UnityEngine::Timeline::SignalAsset*, const ::MethodInfo*);
    struct Hook_GetReaction { static constexpr ::std::uintptr_t rva = 0x2153A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReaction"; using Fn = Fn_GetReaction; };
    ::UnityEngine::Events::UnityEvent* GetReaction(::UnityEngine::Timeline::SignalAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALRECEIVER_GETREACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Events::UnityEvent* (*)(void*, ::UnityEngine::Timeline::SignalAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALRECEIVER_GETREACTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Count { static constexpr ::std::uintptr_t rva = 0x2153A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Count"; using Fn = Fn_Count; };
    ::System::Int32 Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALRECEIVER_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALRECEIVER_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeSignalAtIndex = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Timeline::SignalAsset*, const ::MethodInfo*);
    struct Hook_ChangeSignalAtIndex { static constexpr ::std::uintptr_t rva = 0x2153A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeSignalAtIndex"; using Fn = Fn_ChangeSignalAtIndex; };
    ::System::Void ChangeSignalAtIndex(::System::Int32 a1, ::UnityEngine::Timeline::SignalAsset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALRECEIVER_CHANGESIGNALATINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Timeline::SignalAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALRECEIVER_CHANGESIGNALATINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveAtIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveAtIndex { static constexpr ::std::uintptr_t rva = 0x2153A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAtIndex"; using Fn = Fn_RemoveAtIndex; };
    ::System::Void RemoveAtIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALRECEIVER_REMOVEATINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALRECEIVER_REMOVEATINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ChangeReactionAtIndex = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Events::UnityEvent*, const ::MethodInfo*);
    struct Hook_ChangeReactionAtIndex { static constexpr ::std::uintptr_t rva = 0x2153A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeReactionAtIndex"; using Fn = Fn_ChangeReactionAtIndex; };
    ::System::Void ChangeReactionAtIndex(::System::Int32 a1, ::UnityEngine::Events::UnityEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALRECEIVER_CHANGEREACTIONATINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Events::UnityEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALRECEIVER_CHANGEREACTIONATINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetReactionAtIndex = ::UnityEngine::Events::UnityEvent* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetReactionAtIndex { static constexpr ::std::uintptr_t rva = 0x2153A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReactionAtIndex"; using Fn = Fn_GetReactionAtIndex; };
    ::UnityEngine::Events::UnityEvent* GetReactionAtIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALRECEIVER_GETREACTIONATINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Events::UnityEvent* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALRECEIVER_GETREACTIONATINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSignalAssetAtIndex = ::UnityEngine::Timeline::SignalAsset* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSignalAssetAtIndex { static constexpr ::std::uintptr_t rva = 0x2153A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSignalAssetAtIndex"; using Fn = Fn_GetSignalAssetAtIndex; };
    ::UnityEngine::Timeline::SignalAsset* GetSignalAssetAtIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALRECEIVER_GETSIGNALASSETATINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::SignalAsset* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALRECEIVER_GETSIGNALASSETATINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x2153A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALRECEIVER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALRECEIVER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SignalReceiver) == 0x20, "SignalReceiver size mismatch");
static_assert(offsetof(SignalReceiver, m_Events) == 0x18, "SignalReceiver.m_Events offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
