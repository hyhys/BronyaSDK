#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_TIMELINE_SIGNALRECEIVER_EVENTKEYVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x2153A840)
#define UNITYENGINE_TIMELINE_SIGNALRECEIVER_EVENTKEYVALUE_TRYGETVALUE_OFFSET UNITYSDK_OFFSET(0x21539910)
#define UNITYENGINE_TIMELINE_SIGNALRECEIVER_EVENTKEYVALUE_APPEND_OFFSET UNITYSDK_OFFSET(0x21539BE0)
#define UNITYENGINE_TIMELINE_SIGNALRECEIVER_EVENTKEYVALUE_REMOVE_OFFSET UNITYSDK_OFFSET(0x2153A4A0)
#define UNITYENGINE_TIMELINE_SIGNALRECEIVER_EVENTKEYVALUE_REMOVE_OFFSET_2 UNITYSDK_OFFSET(0x21539F20)
#define UNITYENGINE_TIMELINE_SIGNALRECEIVER_EVENTKEYVALUE_GET_SIGNALS_OFFSET UNITYSDK_OFFSET(0x2153A8A0)
#define UNITYENGINE_TIMELINE_SIGNALRECEIVER_EVENTKEYVALUE_GET_EVENTS_OFFSET UNITYSDK_OFFSET(0x2153A8B0)

namespace UnityEngine::Timeline {
namespace offsets {
struct SignalReceiver__EventKeyValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40424u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Signals = 0x10u;
    static constexpr ::std::size_t kField_m_Events = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2153A840u;
    static constexpr ::std::uintptr_t kRva_TryGetValue = 0x21539910u;
    static constexpr ::std::uintptr_t kRva_Append = 0x21539BE0u;
    static constexpr ::std::uintptr_t kRva_Remove = 0x2153A4A0u;
    static constexpr ::std::uintptr_t kRva_Remove_2 = 0x21539F20u;
    static constexpr ::std::uintptr_t kRva_get_signals = 0x2153A8A0u;
    static constexpr ::std::uintptr_t kRva_get_events = 0x2153A8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SignalReceiver__EventKeyValue_TypeDefinitionIndex = 40424u;
#pragma pack(push, 1)
class SignalReceiver__EventKeyValue : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Timeline::SignalAsset*>* m_Signals; // 0x10
    ::Il2CppList<::UnityEngine::Events::UnityEvent*>* m_Events; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2153A840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALRECEIVER_EVENTKEYVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALRECEIVER_EVENTKEYVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetValue = ::System::Boolean (*)(void*, ::UnityEngine::Timeline::SignalAsset*, ::UnityEngine::Events::UnityEvent**, const ::MethodInfo*);
    struct Hook_TryGetValue { static constexpr ::std::uintptr_t rva = 0x21539910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetValue"; using Fn = Fn_TryGetValue; };
    ::System::Boolean TryGetValue(::UnityEngine::Timeline::SignalAsset* a1, ::UnityEngine::Events::UnityEvent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALRECEIVER_EVENTKEYVALUE_TRYGETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Timeline::SignalAsset*, ::UnityEngine::Events::UnityEvent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALRECEIVER_EVENTKEYVALUE_TRYGETVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Append = ::System::Void (*)(void*, ::UnityEngine::Timeline::SignalAsset*, ::UnityEngine::Events::UnityEvent*, const ::MethodInfo*);
    struct Hook_Append { static constexpr ::std::uintptr_t rva = 0x21539BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append; };
    ::System::Void Append(::UnityEngine::Timeline::SignalAsset* a1, ::UnityEngine::Events::UnityEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALRECEIVER_EVENTKEYVALUE_APPEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::SignalAsset*, ::UnityEngine::Events::UnityEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALRECEIVER_EVENTKEYVALUE_APPEND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Remove = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x2153A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALRECEIVER_EVENTKEYVALUE_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALRECEIVER_EVENTKEYVALUE_REMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Remove_2 = ::System::Void (*)(void*, ::UnityEngine::Timeline::SignalAsset*, const ::MethodInfo*);
    struct Hook_Remove_2 { static constexpr ::std::uintptr_t rva = 0x21539F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove_2; };
    ::System::Void Remove_2(::UnityEngine::Timeline::SignalAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALRECEIVER_EVENTKEYVALUE_REMOVE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::SignalAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALRECEIVER_EVENTKEYVALUE_REMOVE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_signals = ::Il2CppList<::UnityEngine::Timeline::SignalAsset*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_signals { static constexpr ::std::uintptr_t rva = 0x2153A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_signals"; using Fn = Fn_get_signals; };
    ::Il2CppList<::UnityEngine::Timeline::SignalAsset*>* get_signals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALRECEIVER_EVENTKEYVALUE_GET_SIGNALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Timeline::SignalAsset*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALRECEIVER_EVENTKEYVALUE_GET_SIGNALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_events = ::Il2CppList<::UnityEngine::Events::UnityEvent*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_events { static constexpr ::std::uintptr_t rva = 0x2153A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_events"; using Fn = Fn_get_events; };
    ::Il2CppList<::UnityEngine::Events::UnityEvent*>* get_events(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALRECEIVER_EVENTKEYVALUE_GET_EVENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Events::UnityEvent*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALRECEIVER_EVENTKEYVALUE_GET_EVENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SignalReceiver__EventKeyValue) == 0x20, "SignalReceiver__EventKeyValue size mismatch");
static_assert(offsetof(SignalReceiver__EventKeyValue, m_Signals) == 0x10, "SignalReceiver__EventKeyValue.m_Signals offset mismatch");
static_assert(offsetof(SignalReceiver__EventKeyValue, m_Events) == 0x18, "SignalReceiver__EventKeyValue.m_Events offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
