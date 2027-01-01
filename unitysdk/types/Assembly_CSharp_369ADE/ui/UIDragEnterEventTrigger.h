#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF800250)
#define RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_ADDAREA_OFFSET UNITYSDK_OFFSET(0xF7FF0A0)
#define RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_BINDDRAGENTERCALLBACK_OFFSET UNITYSDK_OFFSET(0xF7FF320)
#define RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF7FF370)
#define RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF7FF3C0)
#define RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_CANDRAG_OFFSET UNITYSDK_OFFSET(0xF7FF410)
#define RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xF7FF4B0)
#define RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_ENDDRAG_OFFSET UNITYSDK_OFFSET(0xF7FF690)
#define RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_STARTDRAG_OFFSET UNITYSDK_OFFSET(0xF7FF770)
#define RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_UPDATEDRAG_OFFSET UNITYSDK_OFFSET(0xF7FFAB0)
#define RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_TRIGGERDRAGENTER_OFFSET UNITYSDK_OFFSET(0xF7FFFE0)
#define RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_ISLINESEGMENTSINTERSECT_OFFSET UNITYSDK_OFFSET(0xF800050)
#define RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_REACHTHRESHOLD_OFFSET UNITYSDK_OFFSET(0xF7FF6E0)
#define RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_ISLINESEGMENTSINTERSECT_G_CROSSPRODUCT_11_0_OFFSET UNITYSDK_OFFSET(0xF800200)

namespace RPG::Client {
namespace offsets {
struct UIDragEnterEventTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76399u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartDragThreshold = 0x18u;
    static constexpr ::std::size_t kField_m_AreaInfoList = 0x20u;
    static constexpr ::std::size_t kField_m_OnDragEnter = 0x28u;
    static constexpr ::std::size_t kField_m_LastMousePosition = 0x30u;
    static constexpr ::std::size_t kField_m_IsDragging = 0x3Cu;
    static constexpr ::std::size_t kField_m_DragEventType = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF800250u;
    static constexpr ::std::uintptr_t kRva_AddArea = 0xF7FF0A0u;
    static constexpr ::std::uintptr_t kRva_BindDragEnterCallback = 0xF7FF320u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF7FF370u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF7FF3C0u;
    static constexpr ::std::uintptr_t kRva_m_CanDrag = 0xF7FF410u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF7FF4B0u;
    static constexpr ::std::uintptr_t kRva_m_EndDrag = 0xF7FF690u;
    static constexpr ::std::uintptr_t kRva_m_StartDrag = 0xF7FF770u;
    static constexpr ::std::uintptr_t kRva_m_UpdateDrag = 0xF7FFAB0u;
    static constexpr ::std::uintptr_t kRva_m_TriggerDragEnter = 0xF7FFFE0u;
    static constexpr ::std::uintptr_t kRva_m_IsLineSegmentsIntersect = 0xF800050u;
    static constexpr ::std::uintptr_t kRva_m_ReachThreshold = 0xF7FF6E0u;
    static constexpr ::std::uintptr_t kRva_u_u_IsLineSegmentsIntersect_g_u_CrossProduct_11_0 = 0xF800200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIDragEnterEventTrigger_TypeDefinitionIndex = 76399u;
#pragma pack(push, 1)
class UIDragEnterEventTrigger : public ::UnityEngine::MonoBehaviour {
public:
    using InnerAreaInfo = ::RPG::Client::UIDragEnterEventTrigger__InnerAreaInfo;
    ::System::Single StartDragThreshold; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppList<::RPG::Client::UIDragEnterEventTrigger__InnerAreaInfo*>* m_AreaInfoList; // 0x20
    ::Il2CppObject* m_OnDragEnter; // 0x28
    ::std::uint8_t m_LastMousePosition[0xC]; // 0x30 (opaque: System.Nullable<UnityEngine.Vector2>)
    ::System::Boolean m_IsDragging; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Type* m_DragEventType; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF800250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddArea = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddArea { static constexpr ::std::uintptr_t rva = 0xF7FF0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddArea"; using Fn = Fn_AddArea; };
    ::System::Void AddArea(::UnityEngine::GameObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_ADDAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_ADDAREA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BindDragEnterCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BindDragEnterCallback { static constexpr ::std::uintptr_t rva = 0xF7FF320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindDragEnterCallback"; using Fn = Fn_BindDragEnterCallback; };
    ::System::Void BindDragEnterCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_BINDDRAGENTERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_BINDDRAGENTERCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF7FF370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF7FF3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CanDrag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CanDrag { static constexpr ::std::uintptr_t rva = 0xF7FF410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanDrag"; using Fn = Fn_m_CanDrag; };
    ::System::Boolean m_CanDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_CANDRAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_CANDRAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF7FF4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EndDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EndDrag { static constexpr ::std::uintptr_t rva = 0xF7FF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EndDrag"; using Fn = Fn_m_EndDrag; };
    ::System::Void m_EndDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_ENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_ENDDRAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartDrag = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_StartDrag { static constexpr ::std::uintptr_t rva = 0xF7FF770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartDrag"; using Fn = Fn_m_StartDrag; };
    ::System::Void m_StartDrag(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_STARTDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_STARTDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateDrag = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_UpdateDrag { static constexpr ::std::uintptr_t rva = 0xF7FFAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateDrag"; using Fn = Fn_m_UpdateDrag; };
    ::System::Void m_UpdateDrag(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_UPDATEDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_UPDATEDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TriggerDragEnter = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_TriggerDragEnter { static constexpr ::std::uintptr_t rva = 0xF7FFFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerDragEnter"; using Fn = Fn_m_TriggerDragEnter; };
    ::System::Void m_TriggerDragEnter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_TRIGGERDRAGENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_TRIGGERDRAGENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsLineSegmentsIntersect = ::System::Boolean (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_IsLineSegmentsIntersect { static constexpr ::std::uintptr_t rva = 0xF800050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsLineSegmentsIntersect"; using Fn = Fn_m_IsLineSegmentsIntersect; };
    static ::System::Boolean m_IsLineSegmentsIntersect(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Vector2 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_ISLINESEGMENTSINTERSECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_ISLINESEGMENTSINTERSECT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ReachThreshold = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_ReachThreshold { static constexpr ::std::uintptr_t rva = 0xF7FF6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReachThreshold"; using Fn = Fn_m_ReachThreshold; };
    ::System::Boolean m_ReachThreshold(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_REACHTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_REACHTHRESHOLD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_IsLineSegmentsIntersect_g_u_CrossProduct_11_0 = ::System::Single (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_u_u_IsLineSegmentsIntersect_g_u_CrossProduct_11_0 { static constexpr ::std::uintptr_t rva = 0xF800200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_IsLineSegmentsIntersect>g__CrossProduct|11_0"; using Fn = Fn_u_u_IsLineSegmentsIntersect_g_u_CrossProduct_11_0; };
    static ::System::Single u_u_IsLineSegmentsIntersect_g_u_CrossProduct_11_0(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_ISLINESEGMENTSINTERSECT_G_CROSSPRODUCT_11_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGENTEREVENTTRIGGER_ISLINESEGMENTSINTERSECT_G_CROSSPRODUCT_11_0_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIDragEnterEventTrigger) == 0x48, "UIDragEnterEventTrigger size mismatch");
static_assert(offsetof(UIDragEnterEventTrigger, StartDragThreshold) == 0x18, "UIDragEnterEventTrigger.StartDragThreshold offset mismatch");
static_assert(offsetof(UIDragEnterEventTrigger, m_AreaInfoList) == 0x20, "UIDragEnterEventTrigger.m_AreaInfoList offset mismatch");
static_assert(offsetof(UIDragEnterEventTrigger, m_OnDragEnter) == 0x28, "UIDragEnterEventTrigger.m_OnDragEnter offset mismatch");
static_assert(offsetof(UIDragEnterEventTrigger, m_LastMousePosition) == 0x30, "UIDragEnterEventTrigger.m_LastMousePosition offset mismatch");
static_assert(offsetof(UIDragEnterEventTrigger, m_IsDragging) == 0x3C, "UIDragEnterEventTrigger.m_IsDragging offset mismatch");
static_assert(offsetof(UIDragEnterEventTrigger, m_DragEventType) == 0x40, "UIDragEnterEventTrigger.m_DragEventType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
