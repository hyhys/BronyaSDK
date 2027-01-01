#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/ba/BatchAnimationEvent.h"

#define RPG_CLIENT_NPCPEDESTRIANV2BATCHANIMATIONEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xED38320)
#define RPG_CLIENT_NPCPEDESTRIANV2BATCHANIMATIONEVENT_AWAKE_OFFSET UNITYSDK_OFFSET(0xED37D20)
#define RPG_CLIENT_NPCPEDESTRIANV2BATCHANIMATIONEVENT_GETEVENTEXECUTORFUN_OFFSET UNITYSDK_OFFSET(0xED38090)
#define RPG_CLIENT_NPCPEDESTRIANV2BATCHANIMATIONEVENT_ADCKOPIEOOA_OFFSET UNITYSDK_OFFSET(0xED38170)
#define RPG_CLIENT_NPCPEDESTRIANV2BATCHANIMATIONEVENT_IAJJMLMKLOA_OFFSET UNITYSDK_OFFSET(0xED381F0)

namespace RPG::Client {
namespace offsets {
struct NPCPedestrianV2BatchAnimationEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72415u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SignEvents = 0x30u;
    static constexpr ::std::size_t kField_AudioEvents = 0x38u;
    static constexpr ::std::size_t kField_EventMap = 0x40u;
    static constexpr ::std::size_t kField_OnAnimationEventFire = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED38320u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xED37D20u;
    static constexpr ::std::uintptr_t kRva_GetEventExecutorFun = 0xED38090u;
    static constexpr int kSlot_GetEventExecutorFun = 6;
    static constexpr ::std::uintptr_t kRva_ADCKOPIEOOA = 0xED38170u;
    static constexpr ::std::uintptr_t kRva_IAJJMLMKLOA = 0xED381F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPCPedestrianV2BatchAnimationEvent_TypeDefinitionIndex = 72415u;
#pragma pack(push, 1)
class NPCPedestrianV2BatchAnimationEvent : public ::RPG::CustomRP::BatchAnimationEvent {
public:
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::NPCPedestrianV2BatchAnimationEvent__u_u_c_u_DisplayClass4_0;
    ::Il2CppArray<::System::String*>* SignEvents; // 0x30
    ::Il2CppArray<::System::String*>* AudioEvents; // 0x38
    ::Il2CppDictionary<::System::String*, ::UnityEngine::Rendering::BatchAnimEventObjCB__ExecuteEventFun*>* EventMap; // 0x40
    ::Il2CppObject* OnAnimationEventFire; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED38320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCPEDESTRIANV2BATCHANIMATIONEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCPEDESTRIANV2BATCHANIMATIONEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xED37D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCPEDESTRIANV2BATCHANIMATIONEVENT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCPEDESTRIANV2BATCHANIMATIONEVENT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEventExecutorFun = ::UnityEngine::Rendering::BatchAnimEventObjCB__ExecuteEventFun* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetEventExecutorFun { static constexpr ::std::uintptr_t rva = 0xED38090u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetEventExecutorFun"; using Fn = Fn_GetEventExecutorFun; };
    ::UnityEngine::Rendering::BatchAnimEventObjCB__ExecuteEventFun* GetEventExecutorFun(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCPEDESTRIANV2BATCHANIMATIONEVENT_GETEVENTEXECUTORFUN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::BatchAnimEventObjCB__ExecuteEventFun* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCPEDESTRIANV2BATCHANIMATIONEVENT_GETEVENTEXECUTORFUN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Rendering::BatchAnimEventObjCB__ExecuteEventFun* CallVirtual_GetEventExecutorFun(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rendering::BatchAnimEventObjCB__ExecuteEventFun*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ADCKOPIEOOA = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimation*, ::UnityEngine::Rendering::BatchAnimEventObjCB*, ::System::String*, const ::MethodInfo*);
    struct Hook_ADCKOPIEOOA { static constexpr ::std::uintptr_t rva = 0xED38170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADCKOPIEOOA"; using Fn = Fn_ADCKOPIEOOA; };
    ::System::Void ADCKOPIEOOA(::UnityEngine::Rendering::BatchAnimation* a1, ::UnityEngine::Rendering::BatchAnimEventObjCB* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCPEDESTRIANV2BATCHANIMATIONEVENT_ADCKOPIEOOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimation*, ::UnityEngine::Rendering::BatchAnimEventObjCB*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCPEDESTRIANV2BATCHANIMATIONEVENT_ADCKOPIEOOA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IAJJMLMKLOA = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimation*, ::UnityEngine::Rendering::BatchAnimEventObjCB*, ::System::String*, const ::MethodInfo*);
    struct Hook_IAJJMLMKLOA { static constexpr ::std::uintptr_t rva = 0xED381F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAJJMLMKLOA"; using Fn = Fn_IAJJMLMKLOA; };
    ::System::Void IAJJMLMKLOA(::UnityEngine::Rendering::BatchAnimation* a1, ::UnityEngine::Rendering::BatchAnimEventObjCB* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCPEDESTRIANV2BATCHANIMATIONEVENT_IAJJMLMKLOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimation*, ::UnityEngine::Rendering::BatchAnimEventObjCB*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCPEDESTRIANV2BATCHANIMATIONEVENT_IAJJMLMKLOA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPCPedestrianV2BatchAnimationEvent) == 0x50, "NPCPedestrianV2BatchAnimationEvent size mismatch");
static_assert(offsetof(NPCPedestrianV2BatchAnimationEvent, SignEvents) == 0x30, "NPCPedestrianV2BatchAnimationEvent.SignEvents offset mismatch");
static_assert(offsetof(NPCPedestrianV2BatchAnimationEvent, AudioEvents) == 0x38, "NPCPedestrianV2BatchAnimationEvent.AudioEvents offset mismatch");
static_assert(offsetof(NPCPedestrianV2BatchAnimationEvent, EventMap) == 0x40, "NPCPedestrianV2BatchAnimationEvent.EventMap offset mismatch");
static_assert(offsetof(NPCPedestrianV2BatchAnimationEvent, OnAnimationEventFire) == 0x48, "NPCPedestrianV2BatchAnimationEvent.OnAnimationEventFire offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
