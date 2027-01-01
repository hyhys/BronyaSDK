#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/ba/BAThrowEvent__ThrowState.h"
#include "unitysdk/types/RPG_CustomRP_903577/ba/BatchAnimationEvent.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CUSTOMRP_BATHROWEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBFFEF0)
#define RPG_CUSTOMRP_BATHROWEVENT_GETEVENTEXECUTORFUN_OFFSET UNITYSDK_OFFSET(0x1EBFF8B0)
#define RPG_CUSTOMRP_BATHROWEVENT_EVENT_THROW_OFFSET UNITYSDK_OFFSET(0x1EBFF970)
#define RPG_CUSTOMRP_BATHROWEVENT_UPDATE_OFFSET UNITYSDK_OFFSET(0x1EBFFC30)
#define RPG_CUSTOMRP_BATHROWEVENT_BEGIN_OFFSET UNITYSDK_OFFSET(0x1EBFFE90)
#define RPG_CUSTOMRP_BATHROWEVENT_END_OFFSET UNITYSDK_OFFSET(0x1EBFFEA0)
#define RPG_CUSTOMRP_BATHROWEVENT_ATTACHTRANS_OFFSET UNITYSDK_OFFSET(0x1EBFFBD0)

namespace RPG::CustomRP {
namespace offsets {
struct BAThrowEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39464u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_a = 0x30u;
    static constexpr ::std::size_t kField_b = 0x38u;
    static constexpr ::std::size_t kField_obj = 0x40u;
    static constexpr ::std::size_t kField_boneIndex = 0x48u;
    static constexpr ::std::size_t kField_throwState = 0x4Cu;
    static constexpr ::std::size_t kField_currentInstance = 0x50u;
    static constexpr ::std::size_t kField_startPos = 0x58u;
    static constexpr ::std::size_t kField_deltaDist = 0x64u;
    static constexpr ::std::size_t kField_updateCount = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBFFEF0u;
    static constexpr ::std::uintptr_t kRva_GetEventExecutorFun = 0x1EBFF8B0u;
    static constexpr int kSlot_GetEventExecutorFun = 6;
    static constexpr ::std::uintptr_t kRva_Event_Throw = 0x1EBFF970u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1EBFFC30u;
    static constexpr ::std::uintptr_t kRva_Begin = 0x1EBFFE90u;
    static constexpr ::std::uintptr_t kRva_End = 0x1EBFFEA0u;
    static constexpr ::std::uintptr_t kRva_AttachTrans = 0x1EBFFBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAThrowEvent_TypeDefinitionIndex = 39464u;
#pragma pack(push, 1)
class BAThrowEvent : public ::RPG::CustomRP::BatchAnimationEvent {
public:
    using ThrowState = ::RPG::CustomRP::BAThrowEvent__ThrowState;
    ::UnityEngine::Rendering::BatchAnimationInstance* a; // 0x30
    ::UnityEngine::Rendering::BatchAnimationInstance* b; // 0x38
    ::UnityEngine::Transform* obj; // 0x40
    ::System::Int32 boneIndex; // 0x48
    ::RPG::CustomRP::BAThrowEvent__ThrowState throwState; // 0x4C
    ::UnityEngine::Rendering::BatchAnimationInstance* currentInstance; // 0x50
    ::UnityEngine::Vector3 startPos; // 0x58
    ::System::Single deltaDist; // 0x64
    ::System::Int32 updateCount; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBFFEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BATHROWEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BATHROWEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEventExecutorFun = ::UnityEngine::Rendering::BatchAnimEventObjCB__ExecuteEventFun* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetEventExecutorFun { static constexpr ::std::uintptr_t rva = 0x1EBFF8B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetEventExecutorFun"; using Fn = Fn_GetEventExecutorFun; };
    ::UnityEngine::Rendering::BatchAnimEventObjCB__ExecuteEventFun* GetEventExecutorFun(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BATHROWEVENT_GETEVENTEXECUTORFUN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::BatchAnimEventObjCB__ExecuteEventFun* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BATHROWEVENT_GETEVENTEXECUTORFUN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Rendering::BatchAnimEventObjCB__ExecuteEventFun* CallVirtual_GetEventExecutorFun(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rendering::BatchAnimEventObjCB__ExecuteEventFun*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Event_Throw = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimation*, ::UnityEngine::Rendering::BatchAnimEventObjCB*, const ::MethodInfo*);
    struct Hook_Event_Throw { static constexpr ::std::uintptr_t rva = 0x1EBFF970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Event_Throw"; using Fn = Fn_Event_Throw; };
    ::System::Void Event_Throw(::UnityEngine::Rendering::BatchAnimation* a1, ::UnityEngine::Rendering::BatchAnimEventObjCB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BATHROWEVENT_EVENT_THROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimation*, ::UnityEngine::Rendering::BatchAnimEventObjCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BATHROWEVENT_EVENT_THROW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1EBFFC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BATHROWEVENT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BATHROWEVENT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Begin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Begin { static constexpr ::std::uintptr_t rva = 0x1EBFFE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Begin"; using Fn = Fn_Begin; };
    ::System::Void Begin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BATHROWEVENT_BEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BATHROWEVENT_BEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_End = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_End { static constexpr ::std::uintptr_t rva = 0x1EBFFEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "End"; using Fn = Fn_End; };
    ::System::Void End(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BATHROWEVENT_END_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BATHROWEVENT_END_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AttachTrans = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AttachTrans { static constexpr ::std::uintptr_t rva = 0x1EBFFBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachTrans"; using Fn = Fn_AttachTrans; };
    ::System::Void AttachTrans(::UnityEngine::Rendering::BatchAnimationInstance* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BATHROWEVENT_ATTACHTRANS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BATHROWEVENT_ATTACHTRANS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAThrowEvent) == 0x70, "BAThrowEvent size mismatch");
static_assert(offsetof(BAThrowEvent, a) == 0x30, "BAThrowEvent.a offset mismatch");
static_assert(offsetof(BAThrowEvent, b) == 0x38, "BAThrowEvent.b offset mismatch");
static_assert(offsetof(BAThrowEvent, obj) == 0x40, "BAThrowEvent.obj offset mismatch");
static_assert(offsetof(BAThrowEvent, boneIndex) == 0x48, "BAThrowEvent.boneIndex offset mismatch");
static_assert(offsetof(BAThrowEvent, throwState) == 0x4C, "BAThrowEvent.throwState offset mismatch");
static_assert(offsetof(BAThrowEvent, currentInstance) == 0x50, "BAThrowEvent.currentInstance offset mismatch");
static_assert(offsetof(BAThrowEvent, startPos) == 0x58, "BAThrowEvent.startPos offset mismatch");
static_assert(offsetof(BAThrowEvent, deltaDist) == 0x64, "BAThrowEvent.deltaDist offset mismatch");
static_assert(offsetof(BAThrowEvent, updateCount) == 0x68, "BAThrowEvent.updateCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
