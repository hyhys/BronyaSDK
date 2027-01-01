#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/rp/RPGAnimationEvent__InvokeType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_RPGANIMATIONEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xF22E6F0)
#define RPG_CLIENT_RPGANIMATIONEVENT_GET_OFFSET UNITYSDK_OFFSET(0xF22D340)
#define RPG_CLIENT_RPGANIMATIONEVENT_ADDEVENTFORALLCLIPS_OFFSET UNITYSDK_OFFSET(0xF22D430)
#define RPG_CLIENT_RPGANIMATIONEVENT_ADDANIMATIONEVENT_OFFSET UNITYSDK_OFFSET(0xF22D8C0)
#define RPG_CLIENT_RPGANIMATIONEVENT_ADDANIMATIONEVENTBYCLIP_OFFSET UNITYSDK_OFFSET(0xF22DE00)
#define RPG_CLIENT_RPGANIMATIONEVENT_GETANIMATIONCLIP_OFFSET UNITYSDK_OFFSET(0xF22D940)
#define RPG_CLIENT_RPGANIMATIONEVENT_CLEAREVENT_OFFSET UNITYSDK_OFFSET(0xF22DE70)
#define RPG_CLIENT_RPGANIMATIONEVENT_REMOVEANIMATIONEVENTBYCLIP_OFFSET UNITYSDK_OFFSET(0xF22DF00)
#define RPG_CLIENT_RPGANIMATIONEVENT_ADDRPGANIMATIONEVENTTOCLIP_OFFSET UNITYSDK_OFFSET(0xF22DC40)
#define RPG_CLIENT_RPGANIMATIONEVENT_ONRPGANIMATIONEVENT_OFFSET UNITYSDK_OFFSET(0xF22E220)
#define RPG_CLIENT_RPGANIMATIONEVENT_INVOKECALLBACK_OFFSET UNITYSDK_OFFSET(0xF22E270)
#define RPG_CLIENT_RPGANIMATIONEVENT_SETSTRINGANIMATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0xF22DF70)
#define RPG_CLIENT_RPGANIMATIONEVENT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF22E450)
#define RPG_CLIENT_RPGANIMATIONEVENT_SPAWNED_OFFSET UNITYSDK_OFFSET(0xF22E500)
#define RPG_CLIENT_RPGANIMATIONEVENT_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xF22E540)
#define RPG_CLIENT_RPGANIMATIONEVENT_CHECKANIMATIONEVENT_OFFSET UNITYSDK_OFFSET(0xF22E5F0)

namespace RPG::Client {
namespace offsets {
struct RPGAnimationEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76193u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CallbackInvokeType = 0x18u;
    static constexpr ::std::size_t kField_m_StringAnimationCallback = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF22E6F0u;
    static constexpr ::std::uintptr_t kRva_Get = 0xF22D340u;
    static constexpr ::std::uintptr_t kRva_AddEventForAllClips = 0xF22D430u;
    static constexpr ::std::uintptr_t kRva_AddAnimationEvent = 0xF22D8C0u;
    static constexpr ::std::uintptr_t kRva_AddAnimationEventByClip = 0xF22DE00u;
    static constexpr ::std::uintptr_t kRva_m_GetAnimationClip = 0xF22D940u;
    static constexpr ::std::uintptr_t kRva_ClearEvent = 0xF22DE70u;
    static constexpr ::std::uintptr_t kRva_RemoveAnimationEventByClip = 0xF22DF00u;
    static constexpr ::std::uintptr_t kRva_m_AddRPGAnimationEventToClip = 0xF22DC40u;
    static constexpr ::std::uintptr_t kRva_OnRPGAnimationEvent = 0xF22E220u;
    static constexpr ::std::uintptr_t kRva_m_InvokeCallback = 0xF22E270u;
    static constexpr ::std::uintptr_t kRva_m_SetStringAnimationCallback = 0xF22DF70u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF22E450u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xF22E500u;
    static constexpr int kSlot_Spawned = 4;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xF22E540u;
    static constexpr int kSlot_Despawned = 5;
    static constexpr ::std::uintptr_t kRva_m_CheckAnimationEvent = 0xF22E5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGAnimationEvent_TypeDefinitionIndex = 76193u;
#pragma pack(push, 1)
class RPGAnimationEvent : public ::UnityEngine::MonoBehaviour {
public:
    using InvokeType = ::RPG::Client::RPGAnimationEvent__InvokeType;
    using AnimationEventCallBack = ::RPG::Client::RPGAnimationEvent__AnimationEventCallBack;
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::RPGAnimationEvent__u_u_c_u_DisplayClass11_0;
    ::RPG::Client::RPGAnimationEvent__InvokeType CallbackInvokeType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppDictionary<::System::String*, ::RPG::Client::RPGAnimationEvent__AnimationEventCallBack*>* m_StringAnimationCallback; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF22E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGANIMATIONEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGANIMATIONEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::RPGAnimationEvent* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xF22D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::RPG::Client::RPGAnimationEvent* Get(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGANIMATIONEVENT_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RPGAnimationEvent* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGANIMATIONEVENT_GET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddEventForAllClips = ::System::Void (*)(void*, ::UnityEngine::Animation*, ::RPG::Client::RPGAnimationEvent__AnimationEventCallBack*, const ::MethodInfo*);
    struct Hook_AddEventForAllClips { static constexpr ::std::uintptr_t rva = 0xF22D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEventForAllClips"; using Fn = Fn_AddEventForAllClips; };
    ::System::Void AddEventForAllClips(::UnityEngine::Animation* a1, ::RPG::Client::RPGAnimationEvent__AnimationEventCallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGANIMATIONEVENT_ADDEVENTFORALLCLIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animation*, ::RPG::Client::RPGAnimationEvent__AnimationEventCallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGANIMATIONEVENT_ADDEVENTFORALLCLIPS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddAnimationEvent = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::RPGAnimationEvent__AnimationEventCallBack*, const ::MethodInfo*);
    struct Hook_AddAnimationEvent { static constexpr ::std::uintptr_t rva = 0xF22D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAnimationEvent"; using Fn = Fn_AddAnimationEvent; };
    ::System::Void AddAnimationEvent(::System::String* a1, ::RPG::Client::RPGAnimationEvent__AnimationEventCallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGANIMATIONEVENT_ADDANIMATIONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::RPGAnimationEvent__AnimationEventCallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGANIMATIONEVENT_ADDANIMATIONEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddAnimationEventByClip = ::System::Void (*)(void*, ::UnityEngine::AnimationClip*, ::RPG::Client::RPGAnimationEvent__AnimationEventCallBack*, const ::MethodInfo*);
    struct Hook_AddAnimationEventByClip { static constexpr ::std::uintptr_t rva = 0xF22DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAnimationEventByClip"; using Fn = Fn_AddAnimationEventByClip; };
    ::System::Void AddAnimationEventByClip(::UnityEngine::AnimationClip* a1, ::RPG::Client::RPGAnimationEvent__AnimationEventCallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGANIMATIONEVENT_ADDANIMATIONEVENTBYCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationClip*, ::RPG::Client::RPGAnimationEvent__AnimationEventCallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGANIMATIONEVENT_ADDANIMATIONEVENTBYCLIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetAnimationClip = ::UnityEngine::AnimationClip* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetAnimationClip { static constexpr ::std::uintptr_t rva = 0xF22D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAnimationClip"; using Fn = Fn_m_GetAnimationClip; };
    ::UnityEngine::AnimationClip* m_GetAnimationClip(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGANIMATIONEVENT_GETANIMATIONCLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationClip* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGANIMATIONEVENT_GETANIMATIONCLIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearEvent { static constexpr ::std::uintptr_t rva = 0xF22DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearEvent"; using Fn = Fn_ClearEvent; };
    ::System::Void ClearEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGANIMATIONEVENT_CLEAREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGANIMATIONEVENT_CLEAREVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveAnimationEventByClip = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RemoveAnimationEventByClip { static constexpr ::std::uintptr_t rva = 0xF22DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAnimationEventByClip"; using Fn = Fn_RemoveAnimationEventByClip; };
    ::System::Void RemoveAnimationEventByClip(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGANIMATIONEVENT_REMOVEANIMATIONEVENTBYCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGANIMATIONEVENT_REMOVEANIMATIONEVENTBYCLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddRPGAnimationEventToClip = ::System::Void (*)(void*, ::UnityEngine::AnimationClip*, ::RPG::Client::RPGAnimationEvent__AnimationEventCallBack*, const ::MethodInfo*);
    struct Hook_m_AddRPGAnimationEventToClip { static constexpr ::std::uintptr_t rva = 0xF22DC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddRPGAnimationEventToClip"; using Fn = Fn_m_AddRPGAnimationEventToClip; };
    ::System::Void m_AddRPGAnimationEventToClip(::UnityEngine::AnimationClip* a1, ::RPG::Client::RPGAnimationEvent__AnimationEventCallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGANIMATIONEVENT_ADDRPGANIMATIONEVENTTOCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationClip*, ::RPG::Client::RPGAnimationEvent__AnimationEventCallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGANIMATIONEVENT_ADDRPGANIMATIONEVENTTOCLIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnRPGAnimationEvent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnRPGAnimationEvent { static constexpr ::std::uintptr_t rva = 0xF22E220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRPGAnimationEvent"; using Fn = Fn_OnRPGAnimationEvent; };
    ::System::Void OnRPGAnimationEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGANIMATIONEVENT_ONRPGANIMATIONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGANIMATIONEVENT_ONRPGANIMATIONEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InvokeCallback = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_InvokeCallback { static constexpr ::std::uintptr_t rva = 0xF22E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InvokeCallback"; using Fn = Fn_m_InvokeCallback; };
    ::System::Void m_InvokeCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGANIMATIONEVENT_INVOKECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGANIMATIONEVENT_INVOKECALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetStringAnimationCallback = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::RPGAnimationEvent__AnimationEventCallBack*, const ::MethodInfo*);
    struct Hook_m_SetStringAnimationCallback { static constexpr ::std::uintptr_t rva = 0xF22DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetStringAnimationCallback"; using Fn = Fn_m_SetStringAnimationCallback; };
    ::System::Void m_SetStringAnimationCallback(::System::String* a1, ::RPG::Client::RPGAnimationEvent__AnimationEventCallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGANIMATIONEVENT_SETSTRINGANIMATIONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::RPGAnimationEvent__AnimationEventCallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGANIMATIONEVENT_SETSTRINGANIMATIONCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF22E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGANIMATIONEVENT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGANIMATIONEVENT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xF22E500u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGANIMATIONEVENT_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGANIMATIONEVENT_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xF22E540u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGANIMATIONEVENT_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGANIMATIONEVENT_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_CheckAnimationEvent = ::System::Void (*)(void*, ::UnityEngine::AnimationEvent*, ::UnityEngine::AnimationClip*, const ::MethodInfo*);
    struct Hook_m_CheckAnimationEvent { static constexpr ::std::uintptr_t rva = 0xF22E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckAnimationEvent"; using Fn = Fn_m_CheckAnimationEvent; };
    ::System::Void m_CheckAnimationEvent(::UnityEngine::AnimationEvent* a1, ::UnityEngine::AnimationClip* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGANIMATIONEVENT_CHECKANIMATIONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationEvent*, ::UnityEngine::AnimationClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGANIMATIONEVENT_CHECKANIMATIONEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGAnimationEvent) == 0x28, "RPGAnimationEvent size mismatch");
static_assert(offsetof(RPGAnimationEvent, CallbackInvokeType) == 0x18, "RPGAnimationEvent.CallbackInvokeType offset mismatch");
static_assert(offsetof(RPGAnimationEvent, m_StringAnimationCallback) == 0x20, "RPGAnimationEvent.m_StringAnimationCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
