#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOANIMATIONTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xEB70B10)
#define RPG_CLIENT_MONOANIMATIONTRIGGER_TRIGGERAUDIOEVENT_OFFSET UNITYSDK_OFFSET(0xEB70550)
#define RPG_CLIENT_MONOANIMATIONTRIGGER_TRIGGERAUDIOEVENT2D_OFFSET UNITYSDK_OFFSET(0xEB70660)
#define RPG_CLIENT_MONOANIMATIONTRIGGER_TRIGGEREFFECTEVENT_OFFSET UNITYSDK_OFFSET(0xEB70760)
#define RPG_CLIENT_MONOANIMATIONTRIGGER_TRIGGERANIMATIONEVENTNOTIFY_OFFSET UNITYSDK_OFFSET(0xEB708B0)
#define RPG_CLIENT_MONOANIMATIONTRIGGER_TRIGGERREGISTEREDCALLBACK_OFFSET UNITYSDK_OFFSET(0xEB70910)
#define RPG_CLIENT_MONOANIMATIONTRIGGER_UNREGISTERCALLBACK_OFFSET UNITYSDK_OFFSET(0xEB70980)
#define RPG_CLIENT_MONOANIMATIONTRIGGER_REGISTERCALLBACK_OFFSET UNITYSDK_OFFSET(0xEB70A20)
#define RPG_CLIENT_MONOANIMATIONTRIGGER_UNREGISTERCALLBACK_OFFSET_2 UNITYSDK_OFFSET(0xEB70AC0)

namespace RPG::Client {
namespace offsets {
struct MonoAnimationTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72116u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AnimationCallback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB70B10u;
    static constexpr ::std::uintptr_t kRva_TriggerAudioEvent = 0xEB70550u;
    static constexpr ::std::uintptr_t kRva_TriggerAudioEvent2D = 0xEB70660u;
    static constexpr ::std::uintptr_t kRva_TriggerEffectEvent = 0xEB70760u;
    static constexpr ::std::uintptr_t kRva_TriggerAnimationEventNotify = 0xEB708B0u;
    static constexpr ::std::uintptr_t kRva_TriggerRegisteredCallback = 0xEB70910u;
    static constexpr ::std::uintptr_t kRva_UnRegisterCallback = 0xEB70980u;
    static constexpr ::std::uintptr_t kRva_RegisterCallback = 0xEB70A20u;
    static constexpr ::std::uintptr_t kRva_UnregisterCallback = 0xEB70AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoAnimationTrigger_TypeDefinitionIndex = 72116u;
#pragma pack(push, 1)
class MonoAnimationTrigger : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppObject* m_AnimationCallback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB70B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATIONTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATIONTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerAudioEvent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TriggerAudioEvent { static constexpr ::std::uintptr_t rva = 0xEB70550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerAudioEvent"; using Fn = Fn_TriggerAudioEvent; };
    ::System::Void TriggerAudioEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATIONTRIGGER_TRIGGERAUDIOEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATIONTRIGGER_TRIGGERAUDIOEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerAudioEvent2D = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TriggerAudioEvent2D { static constexpr ::std::uintptr_t rva = 0xEB70660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerAudioEvent2D"; using Fn = Fn_TriggerAudioEvent2D; };
    ::System::Void TriggerAudioEvent2D(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATIONTRIGGER_TRIGGERAUDIOEVENT2D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATIONTRIGGER_TRIGGERAUDIOEVENT2D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerEffectEvent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TriggerEffectEvent { static constexpr ::std::uintptr_t rva = 0xEB70760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerEffectEvent"; using Fn = Fn_TriggerEffectEvent; };
    ::System::Void TriggerEffectEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATIONTRIGGER_TRIGGEREFFECTEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATIONTRIGGER_TRIGGEREFFECTEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerAnimationEventNotify = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TriggerAnimationEventNotify { static constexpr ::std::uintptr_t rva = 0xEB708B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerAnimationEventNotify"; using Fn = Fn_TriggerAnimationEventNotify; };
    ::System::Void TriggerAnimationEventNotify(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATIONTRIGGER_TRIGGERANIMATIONEVENTNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATIONTRIGGER_TRIGGERANIMATIONEVENTNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerRegisteredCallback = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TriggerRegisteredCallback { static constexpr ::std::uintptr_t rva = 0xEB70910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerRegisteredCallback"; using Fn = Fn_TriggerRegisteredCallback; };
    ::System::Void TriggerRegisteredCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATIONTRIGGER_TRIGGERREGISTEREDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATIONTRIGGER_TRIGGERREGISTEREDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnRegisterCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UnRegisterCallback { static constexpr ::std::uintptr_t rva = 0xEB70980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterCallback"; using Fn = Fn_UnRegisterCallback; };
    ::System::Void UnRegisterCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATIONTRIGGER_UNREGISTERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATIONTRIGGER_UNREGISTERCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterCallback { static constexpr ::std::uintptr_t rva = 0xEB70A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCallback"; using Fn = Fn_RegisterCallback; };
    ::System::Void RegisterCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATIONTRIGGER_REGISTERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATIONTRIGGER_REGISTERCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnregisterCallback { static constexpr ::std::uintptr_t rva = 0xEB70AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterCallback"; using Fn = Fn_UnregisterCallback; };
    ::System::Void UnregisterCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATIONTRIGGER_UNREGISTERCALLBACK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATIONTRIGGER_UNREGISTERCALLBACK_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoAnimationTrigger) == 0x20, "MonoAnimationTrigger size mismatch");
static_assert(offsetof(MonoAnimationTrigger, m_AnimationCallback) == 0x18, "MonoAnimationTrigger.m_AnimationCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
