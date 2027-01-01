#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_BATCHANIMEVENTOBJCB_GET_OFFSET UNITYSDK_OFFSET(0x3F10C40)
#define UNITYENGINE_RENDERING_BATCHANIMEVENTOBJCB_INITINTERNAL_OFFSET UNITYSDK_OFFSET(0x215C39A0)
#define UNITYENGINE_RENDERING_BATCHANIMEVENTOBJCB_INIT_OFFSET UNITYSDK_OFFSET(0x215C39B0)
#define UNITYENGINE_RENDERING_BATCHANIMEVENTOBJCB_UNINIT_OFFSET UNITYSDK_OFFSET(0x215C3A10)
#define UNITYENGINE_RENDERING_BATCHANIMEVENTOBJCB_DOBATCHANIMATIONEVENT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x215C3A70)

namespace UnityEngine::Rendering {
namespace offsets {
struct BatchAnimEventObjCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4793u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_eventKey = 0x0u;
    static constexpr ::std::size_t kField_animGroupIndex = 0x4u;
    static constexpr ::std::size_t kField_animClipSlot = 0x6u;
    static constexpr ::std::size_t kField_instanceId = 0x8u;
    static constexpr ::std::size_t kField_instancePtr = 0x10u;
    static constexpr ::std::uintptr_t kRva_Get = 0x3F10C40u;
    static constexpr ::std::uintptr_t kRva_InitInternal = 0x215C39A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x215C39B0u;
    static constexpr ::std::uintptr_t kRva_UnInit = 0x215C3A10u;
    static constexpr ::std::uintptr_t kRva_DoBatchAnimationEvent_Internal = 0x215C3A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimEventObjCB_TypeDefinitionIndex = 4793u;
#pragma pack(push, 1)
struct BatchAnimEventObjCB {
    using ExecuteEventFun = ::UnityEngine::Rendering::BatchAnimEventObjCB__ExecuteEventFun;
    ::System::UInt32 eventKey; // 0x0
    ::System::Int16 animGroupIndex; // 0x4
    ::System::Int16 animClipSlot; // 0x6
    ::System::Int32 instanceId; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::System::IntPtr instancePtr; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Get = ::UnityEngine::Rendering::BatchAnimationInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x3F10C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::UnityEngine::Rendering::BatchAnimationInstance* Get(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMEVENTOBJCB_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::BatchAnimationInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMEVENTOBJCB_GET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitInternal = ::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_InitInternal { static constexpr ::std::uintptr_t rva = 0x215C39A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitInternal"; using Fn = Fn_InitInternal; };
    static ::System::Void InitInternal(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMEVENTOBJCB_INITINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMEVENTOBJCB_INITINTERNAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x215C39B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMEVENTOBJCB_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMEVENTOBJCB_INIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UnInit = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0x215C3A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    static ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMEVENTOBJCB_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMEVENTOBJCB_UNINIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DoBatchAnimationEvent_Internal = ::System::Void (*)(::UnityEngine::Rendering::BatchAnimation*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DoBatchAnimationEvent_Internal { static constexpr ::std::uintptr_t rva = 0x215C3A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoBatchAnimationEvent_Internal"; using Fn = Fn_DoBatchAnimationEvent_Internal; };
    static ::System::Void DoBatchAnimationEvent_Internal(::UnityEngine::Rendering::BatchAnimation* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMEVENTOBJCB_DOBATCHANIMATIONEVENT_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::BatchAnimation*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMEVENTOBJCB_DOBATCHANIMATIONEVENT_INTERNAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimEventObjCB) == 0x18, "BatchAnimEventObjCB size mismatch");
static_assert(offsetof(BatchAnimEventObjCB, eventKey) == 0x0, "BatchAnimEventObjCB.eventKey offset mismatch");
static_assert(offsetof(BatchAnimEventObjCB, animGroupIndex) == 0x4, "BatchAnimEventObjCB.animGroupIndex offset mismatch");
static_assert(offsetof(BatchAnimEventObjCB, animClipSlot) == 0x6, "BatchAnimEventObjCB.animClipSlot offset mismatch");
static_assert(offsetof(BatchAnimEventObjCB, instanceId) == 0x8, "BatchAnimEventObjCB.instanceId offset mismatch");
static_assert(offsetof(BatchAnimEventObjCB, instancePtr) == 0x10, "BatchAnimEventObjCB.instancePtr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
