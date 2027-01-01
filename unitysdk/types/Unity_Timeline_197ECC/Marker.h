#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define UNITYENGINE_TIMELINE_MARKER_CTOR_OFFSET UNITYSDK_OFFSET(0x215347D0)
#define UNITYENGINE_TIMELINE_MARKER_GET_PARENT_OFFSET UNITYSDK_OFFSET(0x21534600)
#define UNITYENGINE_TIMELINE_MARKER_SET_PARENT_OFFSET UNITYSDK_OFFSET(0x21534610)
#define UNITYENGINE_TIMELINE_MARKER_GET_TIME_OFFSET UNITYSDK_OFFSET(0x21534620)
#define UNITYENGINE_TIMELINE_MARKER_SET_TIME_OFFSET UNITYSDK_OFFSET(0x21534630)
#define UNITYENGINE_TIMELINE_MARKER_UNITYENGINE_TIMELINE_IMARKER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x21534680)
#define UNITYENGINE_TIMELINE_MARKER_ONINITIALIZE_OFFSET UNITYSDK_OFFSET(0x215347A0)
#define UNITYENGINE_TIMELINE_MARKER_ONSTOPDRAG_OFFSET UNITYSDK_OFFSET(0x215347B0)
#define UNITYENGINE_TIMELINE_MARKER_ONDRAGGING_OFFSET UNITYSDK_OFFSET(0x215347C0)

namespace UnityEngine::Timeline {
namespace offsets {
struct Marker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40416u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Time = 0x18u;
    static constexpr ::std::size_t kField__parent_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215347D0u;
    static constexpr ::std::uintptr_t kRva_get_parent = 0x21534600u;
    static constexpr int kSlot_get_parent = 6;
    static constexpr ::std::uintptr_t kRva_set_parent = 0x21534610u;
    static constexpr ::std::uintptr_t kRva_get_time = 0x21534620u;
    static constexpr int kSlot_get_time = 4;
    static constexpr ::std::uintptr_t kRva_set_time = 0x21534630u;
    static constexpr int kSlot_set_time = 5;
    static constexpr ::std::uintptr_t kRva_UnityEngine_Timeline_IMarker_Initialize = 0x21534680u;
    static constexpr int kSlot_UnityEngine_Timeline_IMarker_Initialize = 7;
    static constexpr ::std::uintptr_t kRva_OnInitialize = 0x215347A0u;
    static constexpr int kSlot_OnInitialize = 10;
    static constexpr ::std::uintptr_t kRva_OnStopDrag = 0x215347B0u;
    static constexpr int kSlot_OnStopDrag = 11;
    static constexpr ::std::uintptr_t kRva_OnDragging = 0x215347C0u;
    static constexpr int kSlot_OnDragging = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Marker_TypeDefinitionIndex = 40416u;
#pragma pack(push, 1)
class Marker : public ::UnityEngine::ScriptableObject {
public:
    ::System::Double m_Time; // 0x18
    ::UnityEngine::Timeline::TrackAsset* _parent_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215347D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_MARKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_MARKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_parent = ::UnityEngine::Timeline::TrackAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_parent { static constexpr ::std::uintptr_t rva = 0x21534600u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_parent"; using Fn = Fn_get_parent; };
    ::UnityEngine::Timeline::TrackAsset* get_parent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_MARKER_GET_PARENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TrackAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_MARKER_GET_PARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::TrackAsset* CallVirtual_get_parent() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::TrackAsset*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_parent = ::System::Void (*)(void*, ::UnityEngine::Timeline::TrackAsset*, const ::MethodInfo*);
    struct Hook_set_parent { static constexpr ::std::uintptr_t rva = 0x21534610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_parent"; using Fn = Fn_set_parent; };
    ::System::Void set_parent(::UnityEngine::Timeline::TrackAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_MARKER_SET_PARENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TrackAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_MARKER_SET_PARENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_time = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_time { static constexpr ::std::uintptr_t rva = 0x21534620u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_time"; using Fn = Fn_get_time; };
    ::System::Double get_time(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_MARKER_GET_TIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_MARKER_GET_TIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_get_time() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_time = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_time { static constexpr ::std::uintptr_t rva = 0x21534630u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_time"; using Fn = Fn_set_time; };
    ::System::Void set_time(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_MARKER_SET_TIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_MARKER_SET_TIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_time(::System::Double a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UnityEngine_Timeline_IMarker_Initialize = ::System::Void (*)(void*, ::UnityEngine::Timeline::TrackAsset*, const ::MethodInfo*);
    struct Hook_UnityEngine_Timeline_IMarker_Initialize { static constexpr ::std::uintptr_t rva = 0x21534680u; static constexpr int slot = 7; static constexpr ::std::string_view name = "UnityEngine.Timeline.IMarker.Initialize"; using Fn = Fn_UnityEngine_Timeline_IMarker_Initialize; };
    ::System::Void UnityEngine_Timeline_IMarker_Initialize(::UnityEngine::Timeline::TrackAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_MARKER_UNITYENGINE_TIMELINE_IMARKER_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TrackAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_MARKER_UNITYENGINE_TIMELINE_IMARKER_INITIALIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_Timeline_IMarker_Initialize(::UnityEngine::Timeline::TrackAsset* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OnInitialize = ::System::Void (*)(void*, ::UnityEngine::Timeline::TrackAsset*, const ::MethodInfo*);
    struct Hook_OnInitialize { static constexpr ::std::uintptr_t rva = 0x215347A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnInitialize"; using Fn = Fn_OnInitialize; };
    ::System::Void OnInitialize(::UnityEngine::Timeline::TrackAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_MARKER_ONINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TrackAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_MARKER_ONINITIALIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInitialize(::UnityEngine::Timeline::TrackAsset* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OnStopDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStopDrag { static constexpr ::std::uintptr_t rva = 0x215347B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnStopDrag"; using Fn = Fn_OnStopDrag; };
    ::System::Void OnStopDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_MARKER_ONSTOPDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_MARKER_ONSTOPDRAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStopDrag() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnDragging = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDragging { static constexpr ::std::uintptr_t rva = 0x215347C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnDragging"; using Fn = Fn_OnDragging; };
    ::System::Void OnDragging(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_MARKER_ONDRAGGING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_MARKER_ONDRAGGING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDragging() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Marker) == 0x28, "Marker size mismatch");
static_assert(offsetof(Marker, m_Time) == 0x18, "Marker.m_Time offset mismatch");
static_assert(offsetof(Marker, _parent_k_u_BackingField) == 0x20, "Marker._parent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
