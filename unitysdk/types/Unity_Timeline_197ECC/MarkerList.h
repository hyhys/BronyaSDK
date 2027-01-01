#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_TIMELINE_MARKERLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x3F068A0)
#define UNITYENGINE_TIMELINE_MARKERLIST_GET_MARKERS_OFFSET UNITYSDK_OFFSET(0x3F06880)
#define UNITYENGINE_TIMELINE_MARKERLIST_ADD_OFFSET UNITYSDK_OFFSET(0x3F06910)
#define UNITYENGINE_TIMELINE_MARKERLIST_REMOVE_OFFSET UNITYSDK_OFFSET(0x3F069C0)
#define UNITYENGINE_TIMELINE_MARKERLIST_REMOVE_OFFSET_2 UNITYSDK_OFFSET(0x3F069D0)
#define UNITYENGINE_TIMELINE_MARKERLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x3F069E0)
#define UNITYENGINE_TIMELINE_MARKERLIST_CONTAINS_OFFSET UNITYSDK_OFFSET(0x3F06A50)
#define UNITYENGINE_TIMELINE_MARKERLIST_GETMARKERS_OFFSET UNITYSDK_OFFSET(0x3F06880)
#define UNITYENGINE_TIMELINE_MARKERLIST_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x3F06AB0)
#define UNITYENGINE_TIMELINE_MARKERLIST_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x3F06AE0)
#define UNITYENGINE_TIMELINE_MARKERLIST_GETRAWMARKERLIST_OFFSET UNITYSDK_OFFSET(0x1D30)
#define UNITYENGINE_TIMELINE_MARKERLIST_CREATEMARKER_OFFSET UNITYSDK_OFFSET(0x3F06B40)
#define UNITYENGINE_TIMELINE_MARKERLIST_HASNOTIFICATIONS_OFFSET UNITYSDK_OFFSET(0x3F06B50)
#define UNITYENGINE_TIMELINE_MARKERLIST_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x10B0)
#define UNITYENGINE_TIMELINE_MARKERLIST_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x3F06B70)
#define UNITYENGINE_TIMELINE_MARKERLIST_BUILDCACHE_OFFSET UNITYSDK_OFFSET(0x3F06B80)

namespace UnityEngine::Timeline {
namespace offsets {
struct MarkerList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40417u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Objects = 0x0u;
    static constexpr ::std::size_t kField_m_Cache = 0x8u;
    static constexpr ::std::size_t kField_m_CacheDirty = 0x10u;
    static constexpr ::std::size_t kField_m_HasNotifications = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F068A0u;
    static constexpr ::std::uintptr_t kRva_get_markers = 0x3F06880u;
    static constexpr ::std::uintptr_t kRva_Add = 0x3F06910u;
    static constexpr ::std::uintptr_t kRva_Remove = 0x3F069C0u;
    static constexpr ::std::uintptr_t kRva_Remove_2 = 0x3F069D0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x3F069E0u;
    static constexpr ::std::uintptr_t kRva_Contains = 0x3F06A50u;
    static constexpr ::std::uintptr_t kRva_GetMarkers = 0x3F06880u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x3F06AB0u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x3F06AE0u;
    static constexpr ::std::uintptr_t kRva_GetRawMarkerList = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_CreateMarker = 0x3F06B40u;
    static constexpr ::std::uintptr_t kRva_HasNotifications = 0x3F06B50u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize = 0x10B0u;
    static constexpr int kSlot_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize = 4;
    static constexpr ::std::uintptr_t kRva_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize = 0x3F06B70u;
    static constexpr int kSlot_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize = 5;
    static constexpr ::std::uintptr_t kRva_BuildCache = 0x3F06B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarkerList_TypeDefinitionIndex = 40417u;
#pragma pack(push, 1)
struct MarkerList {
    ::Il2CppList<::UnityEngine::ScriptableObject*>* m_Objects; // 0x0
    ::Il2CppList<::UnityEngine::Timeline::IMarker*>* m_Cache; // 0x8
    ::System::Boolean m_CacheDirty; // 0x10
    ::System::Boolean m_HasNotifications; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F068A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_MARKERLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_MARKERLIST_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_markers = ::Il2CppList<::UnityEngine::Timeline::IMarker*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_markers { static constexpr ::std::uintptr_t rva = 0x3F06880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_markers"; using Fn = Fn_get_markers; };
    ::Il2CppList<::UnityEngine::Timeline::IMarker*>* get_markers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_MARKERLIST_GET_MARKERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Timeline::IMarker*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_MARKERLIST_GET_MARKERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::UnityEngine::ScriptableObject*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x3F06910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::UnityEngine::ScriptableObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_MARKERLIST_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ScriptableObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_MARKERLIST_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Remove = ::System::Boolean (*)(void*, ::UnityEngine::Timeline::IMarker*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x3F069C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Boolean Remove(::UnityEngine::Timeline::IMarker* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_MARKERLIST_REMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Timeline::IMarker*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_MARKERLIST_REMOVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Remove_2 = ::System::Boolean (*)(void*, ::UnityEngine::ScriptableObject*, ::UnityEngine::Timeline::TimelineAsset*, ::UnityEngine::Playables::PlayableAsset*, const ::MethodInfo*);
    struct Hook_Remove_2 { static constexpr ::std::uintptr_t rva = 0x3F069D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove_2; };
    ::System::Boolean Remove_2(::UnityEngine::ScriptableObject* a1, ::UnityEngine::Timeline::TimelineAsset* a2, ::UnityEngine::Playables::PlayableAsset* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_MARKERLIST_REMOVE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ScriptableObject*, ::UnityEngine::Timeline::TimelineAsset*, ::UnityEngine::Playables::PlayableAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_MARKERLIST_REMOVE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x3F069E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_MARKERLIST_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_MARKERLIST_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::UnityEngine::ScriptableObject*, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x3F06A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::UnityEngine::ScriptableObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_MARKERLIST_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ScriptableObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_MARKERLIST_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMarkers = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMarkers { static constexpr ::std::uintptr_t rva = 0x3F06880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMarkers"; using Fn = Fn_GetMarkers; };
    ::Il2CppObject* GetMarkers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_MARKERLIST_GETMARKERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_MARKERLIST_GETMARKERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x3F06AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_MARKERLIST_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_MARKERLIST_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Item = ::UnityEngine::Timeline::IMarker* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x3F06AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::UnityEngine::Timeline::IMarker* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_MARKERLIST_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::IMarker* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_MARKERLIST_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRawMarkerList = ::Il2CppList<::UnityEngine::ScriptableObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRawMarkerList { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRawMarkerList"; using Fn = Fn_GetRawMarkerList; };
    ::Il2CppList<::UnityEngine::ScriptableObject*>* GetRawMarkerList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_MARKERLIST_GETRAWMARKERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ScriptableObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_MARKERLIST_GETRAWMARKERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateMarker = ::UnityEngine::Timeline::IMarker* (*)(void*, ::System::Type*, ::System::Double, ::UnityEngine::Timeline::TrackAsset*, const ::MethodInfo*);
    struct Hook_CreateMarker { static constexpr ::std::uintptr_t rva = 0x3F06B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMarker"; using Fn = Fn_CreateMarker; };
    ::UnityEngine::Timeline::IMarker* CreateMarker(::System::Type* a1, ::System::Double a2, ::UnityEngine::Timeline::TrackAsset* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_MARKERLIST_CREATEMARKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::IMarker* (*)(void*, ::System::Type*, ::System::Double, ::UnityEngine::Timeline::TrackAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_MARKERLIST_CREATEMARKER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HasNotifications = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasNotifications { static constexpr ::std::uintptr_t rva = 0x3F06B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNotifications"; using Fn = Fn_HasNotifications; };
    ::System::Boolean HasNotifications(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_MARKERLIST_HASNOTIFICATIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_MARKERLIST_HASNOTIFICATIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "UnityEngine.ISerializationCallbackReceiver.OnBeforeSerialize"; using Fn = Fn_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize; };
    ::System::Void UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_MARKERLIST_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_MARKERLIST_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize { static constexpr ::std::uintptr_t rva = 0x3F06B70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UnityEngine.ISerializationCallbackReceiver.OnAfterDeserialize"; using Fn = Fn_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize; };
    ::System::Void UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_MARKERLIST_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_MARKERLIST_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BuildCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BuildCache { static constexpr ::std::uintptr_t rva = 0x3F06B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildCache"; using Fn = Fn_BuildCache; };
    ::System::Void BuildCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_MARKERLIST_BUILDCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_MARKERLIST_BUILDCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarkerList) == 0x18, "MarkerList size mismatch");
static_assert(offsetof(MarkerList, m_Objects) == 0x0, "MarkerList.m_Objects offset mismatch");
static_assert(offsetof(MarkerList, m_Cache) == 0x8, "MarkerList.m_Cache offset mismatch");
static_assert(offsetof(MarkerList, m_CacheDirty) == 0x10, "MarkerList.m_CacheDirty offset mismatch");
static_assert(offsetof(MarkerList, m_HasNotifications) == 0x11, "MarkerList.m_HasNotifications offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
