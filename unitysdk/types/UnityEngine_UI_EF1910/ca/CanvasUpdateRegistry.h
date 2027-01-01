#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_CANVASUPDATEREGISTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x21689F30)
#define UNITYENGINE_UI_CANVASUPDATEREGISTRY_CCTOR_OFFSET UNITYSDK_OFFSET(0x2168CFA0)
#define UNITYENGINE_UI_CANVASUPDATEREGISTRY_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x2168A440)
#define UNITYENGINE_UI_CANVASUPDATEREGISTRY_GET_DURINGRENDERUPDATE_OFFSET UNITYSDK_OFFSET(0x2168A490)
#define UNITYENGINE_UI_CANVASUPDATEREGISTRY_SET_DURINGRENDERUPDATE_OFFSET UNITYSDK_OFFSET(0x2168A4A0)
#define UNITYENGINE_UI_CANVASUPDATEREGISTRY_OBJECTVALIDFORUPDATE_OFFSET UNITYSDK_OFFSET(0x2168A4B0)
#define UNITYENGINE_UI_CANVASUPDATEREGISTRY_CLEANINVALIDITEMS_OFFSET UNITYSDK_OFFSET(0x2168A4F0)
#define UNITYENGINE_UI_CANVASUPDATEREGISTRY_PERFORMUPDATE_OFFSET UNITYSDK_OFFSET(0x2168AA40)
#define UNITYENGINE_UI_CANVASUPDATEREGISTRY_PARENTCOUNT_OFFSET UNITYSDK_OFFSET(0x2168C0A0)
#define UNITYENGINE_UI_CANVASUPDATEREGISTRY_SORTLAYOUTLIST_OFFSET UNITYSDK_OFFSET(0x2168C0E0)
#define UNITYENGINE_UI_CANVASUPDATEREGISTRY_REGISTERCANVASELEMENTFORLAYOUTREBUILD_OFFSET UNITYSDK_OFFSET(0x2168C370)
#define UNITYENGINE_UI_CANVASUPDATEREGISTRY_TRYREGISTERCANVASELEMENTFORLAYOUTREBUILD_OFFSET UNITYSDK_OFFSET(0x2168C510)
#define UNITYENGINE_UI_CANVASUPDATEREGISTRY_INTERNALREGISTERCANVASELEMENTFORLAYOUTREBUILD_OFFSET UNITYSDK_OFFSET(0x2168C460)
#define UNITYENGINE_UI_CANVASUPDATEREGISTRY_REGISTERCANVASELEMENTFORGRAPHICREBUILD_OFFSET UNITYSDK_OFFSET(0x2168C600)
#define UNITYENGINE_UI_CANVASUPDATEREGISTRY_TRYREGISTERCANVASELEMENTFORGRAPHICREBUILD_OFFSET UNITYSDK_OFFSET(0x2168C7F0)
#define UNITYENGINE_UI_CANVASUPDATEREGISTRY_INTERNALREGISTERCANVASELEMENTFORGRAPHICREBUILD_OFFSET UNITYSDK_OFFSET(0x2168C720)
#define UNITYENGINE_UI_CANVASUPDATEREGISTRY_UNREGISTERCANVASELEMENTFORREBUILD_OFFSET UNITYSDK_OFFSET(0x2168C910)
#define UNITYENGINE_UI_CANVASUPDATEREGISTRY_INTERNALUNREGISTERCANVASELEMENTFORLAYOUTREBUILD_OFFSET UNITYSDK_OFFSET(0x2168C9C0)
#define UNITYENGINE_UI_CANVASUPDATEREGISTRY_INTERNALUNREGISTERCANVASELEMENTFORGRAPHICREBUILD_OFFSET UNITYSDK_OFFSET(0x2168CBE0)
#define UNITYENGINE_UI_CANVASUPDATEREGISTRY_ISREBUILDINGLAYOUT_OFFSET UNITYSDK_OFFSET(0x2168CE00)
#define UNITYENGINE_UI_CANVASUPDATEREGISTRY_ISREBUILDINGGRAPHICS_OFFSET UNITYSDK_OFFSET(0x2168CE60)
#define UNITYENGINE_UI_CANVASUPDATEREGISTRY_REGISTERSMOOTHMASK_OFFSET UNITYSDK_OFFSET(0x2168CEC0)
#define UNITYENGINE_UI_CANVASUPDATEREGISTRY_UNREGISTERSMOOTHMASK_OFFSET UNITYSDK_OFFSET(0x2168CF30)

namespace UnityEngine::UI {
namespace offsets {
struct CanvasUpdateRegistry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6720u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PerformingLayoutUpdate = 0x10u;
    static constexpr ::std::size_t kField_m_PerformingGraphicUpdate = 0x11u;
    static constexpr ::std::size_t kField_m_CanvasUpdateProfilerMarkers = 0x18u;
    static constexpr ::std::size_t kField_m_LayoutRebuildQueue = 0x20u;
    static constexpr ::std::size_t kField_m_GraphicRebuildQueue = 0x28u;
    static constexpr ::std::size_t kField_m_SmoothMaskQueue = 0x30u;
    static constexpr ::std::size_t kField_m_DuringRenderUpdate = 0x38u;
    static constexpr ::std::uint32_t kStatic_s_SortLayoutFunction = 0x2A5E0u;
    static constexpr ::std::uint32_t kStatic_s_Instance = 0x2A5E8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21689F30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2168CFA0u;
    static constexpr ::std::uintptr_t kRva_get_instance = 0x2168A440u;
    static constexpr ::std::uintptr_t kRva_get_DuringRenderUpdate = 0x2168A490u;
    static constexpr ::std::uintptr_t kRva_set_DuringRenderUpdate = 0x2168A4A0u;
    static constexpr ::std::uintptr_t kRva_ObjectValidForUpdate = 0x2168A4B0u;
    static constexpr ::std::uintptr_t kRva_CleanInvalidItems = 0x2168A4F0u;
    static constexpr ::std::uintptr_t kRva_PerformUpdate = 0x2168AA40u;
    static constexpr ::std::uintptr_t kRva_ParentCount = 0x2168C0A0u;
    static constexpr ::std::uintptr_t kRva_SortLayoutList = 0x2168C0E0u;
    static constexpr ::std::uintptr_t kRva_RegisterCanvasElementForLayoutRebuild = 0x2168C370u;
    static constexpr ::std::uintptr_t kRva_TryRegisterCanvasElementForLayoutRebuild = 0x2168C510u;
    static constexpr ::std::uintptr_t kRva_InternalRegisterCanvasElementForLayoutRebuild = 0x2168C460u;
    static constexpr ::std::uintptr_t kRva_RegisterCanvasElementForGraphicRebuild = 0x2168C600u;
    static constexpr ::std::uintptr_t kRva_TryRegisterCanvasElementForGraphicRebuild = 0x2168C7F0u;
    static constexpr ::std::uintptr_t kRva_InternalRegisterCanvasElementForGraphicRebuild = 0x2168C720u;
    static constexpr ::std::uintptr_t kRva_UnRegisterCanvasElementForRebuild = 0x2168C910u;
    static constexpr ::std::uintptr_t kRva_InternalUnRegisterCanvasElementForLayoutRebuild = 0x2168C9C0u;
    static constexpr ::std::uintptr_t kRva_InternalUnRegisterCanvasElementForGraphicRebuild = 0x2168CBE0u;
    static constexpr ::std::uintptr_t kRva_IsRebuildingLayout = 0x2168CE00u;
    static constexpr ::std::uintptr_t kRva_IsRebuildingGraphics = 0x2168CE60u;
    static constexpr ::std::uintptr_t kRva_RegisterSmoothMask = 0x2168CEC0u;
    static constexpr ::std::uintptr_t kRva_UnRegisterSmoothMask = 0x2168CF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CanvasUpdateRegistry_TypeDefinitionIndex = 6720u;
#pragma pack(push, 1)
class CanvasUpdateRegistry : public ::Il2CppObject {
public:
    ::System::Boolean m_PerformingLayoutUpdate; // 0x10
    ::System::Boolean m_PerformingGraphicUpdate; // 0x11
    ::std::uint8_t _pad_0x12[0x6];
    ::Il2CppArray<::Unity::Profiling::ProfilerMarkerWithObject>* m_CanvasUpdateProfilerMarkers; // 0x18
    ::Il2CppObject* m_LayoutRebuildQueue; // 0x20
    ::Il2CppObject* m_GraphicRebuildQueue; // 0x28
    ::Il2CppObject* m_SmoothMaskQueue; // 0x30
    ::System::Action* m_DuringRenderUpdate; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_SortLayoutFunction() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CanvasUpdateRegistry_TypeDefinitionIndex, 0x2A5E0u));
    }
    [[nodiscard]] static ::UnityEngine::UI::CanvasUpdateRegistry** StaticGet_s_Instance() noexcept {
        return reinterpret_cast<::UnityEngine::UI::CanvasUpdateRegistry**>(::Il2CppClass::GetStaticFieldFromIndex(CanvasUpdateRegistry_TypeDefinitionIndex, 0x2A5E8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21689F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASUPDATEREGISTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASUPDATEREGISTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2168CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASUPDATEREGISTRY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASUPDATEREGISTRY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_instance = ::UnityEngine::UI::CanvasUpdateRegistry* (*)(const ::MethodInfo*);
    struct Hook_get_instance { static constexpr ::std::uintptr_t rva = 0x2168A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_instance"; using Fn = Fn_get_instance; };
    static ::UnityEngine::UI::CanvasUpdateRegistry* get_instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASUPDATEREGISTRY_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::CanvasUpdateRegistry* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASUPDATEREGISTRY_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_DuringRenderUpdate = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DuringRenderUpdate { static constexpr ::std::uintptr_t rva = 0x2168A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DuringRenderUpdate"; using Fn = Fn_get_DuringRenderUpdate; };
    ::System::Action* get_DuringRenderUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASUPDATEREGISTRY_GET_DURINGRENDERUPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASUPDATEREGISTRY_GET_DURINGRENDERUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DuringRenderUpdate = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_DuringRenderUpdate { static constexpr ::std::uintptr_t rva = 0x2168A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DuringRenderUpdate"; using Fn = Fn_set_DuringRenderUpdate; };
    ::System::Void set_DuringRenderUpdate(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASUPDATEREGISTRY_SET_DURINGRENDERUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASUPDATEREGISTRY_SET_DURINGRENDERUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ObjectValidForUpdate = ::System::Boolean (*)(void*, ::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*);
    struct Hook_ObjectValidForUpdate { static constexpr ::std::uintptr_t rva = 0x2168A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ObjectValidForUpdate"; using Fn = Fn_ObjectValidForUpdate; };
    ::System::Boolean ObjectValidForUpdate(::UnityEngine::UI::ICanvasElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASUPDATEREGISTRY_OBJECTVALIDFORUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASUPDATEREGISTRY_OBJECTVALIDFORUPDATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CleanInvalidItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CleanInvalidItems { static constexpr ::std::uintptr_t rva = 0x2168A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CleanInvalidItems"; using Fn = Fn_CleanInvalidItems; };
    ::System::Void CleanInvalidItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASUPDATEREGISTRY_CLEANINVALIDITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASUPDATEREGISTRY_CLEANINVALIDITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PerformUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PerformUpdate { static constexpr ::std::uintptr_t rva = 0x2168AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PerformUpdate"; using Fn = Fn_PerformUpdate; };
    ::System::Void PerformUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASUPDATEREGISTRY_PERFORMUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASUPDATEREGISTRY_PERFORMUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParentCount = ::System::Int32 (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ParentCount { static constexpr ::std::uintptr_t rva = 0x2168C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParentCount"; using Fn = Fn_ParentCount; };
    static ::System::Int32 ParentCount(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASUPDATEREGISTRY_PARENTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASUPDATEREGISTRY_PARENTCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SortLayoutList = ::System::Int32 (*)(::UnityEngine::UI::ICanvasElement*, ::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*);
    struct Hook_SortLayoutList { static constexpr ::std::uintptr_t rva = 0x2168C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortLayoutList"; using Fn = Fn_SortLayoutList; };
    static ::System::Int32 SortLayoutList(::UnityEngine::UI::ICanvasElement* a1, ::UnityEngine::UI::ICanvasElement* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASUPDATEREGISTRY_SORTLAYOUTLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::UI::ICanvasElement*, ::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASUPDATEREGISTRY_SORTLAYOUTLIST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RegisterCanvasElementForLayoutRebuild = ::System::Void (*)(::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*);
    struct Hook_RegisterCanvasElementForLayoutRebuild { static constexpr ::std::uintptr_t rva = 0x2168C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCanvasElementForLayoutRebuild"; using Fn = Fn_RegisterCanvasElementForLayoutRebuild; };
    static ::System::Void RegisterCanvasElementForLayoutRebuild(::UnityEngine::UI::ICanvasElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASUPDATEREGISTRY_REGISTERCANVASELEMENTFORLAYOUTREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASUPDATEREGISTRY_REGISTERCANVASELEMENTFORLAYOUTREBUILD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryRegisterCanvasElementForLayoutRebuild = ::System::Boolean (*)(::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*);
    struct Hook_TryRegisterCanvasElementForLayoutRebuild { static constexpr ::std::uintptr_t rva = 0x2168C510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRegisterCanvasElementForLayoutRebuild"; using Fn = Fn_TryRegisterCanvasElementForLayoutRebuild; };
    static ::System::Boolean TryRegisterCanvasElementForLayoutRebuild(::UnityEngine::UI::ICanvasElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASUPDATEREGISTRY_TRYREGISTERCANVASELEMENTFORLAYOUTREBUILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASUPDATEREGISTRY_TRYREGISTERCANVASELEMENTFORLAYOUTREBUILD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalRegisterCanvasElementForLayoutRebuild = ::System::Boolean (*)(void*, ::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*);
    struct Hook_InternalRegisterCanvasElementForLayoutRebuild { static constexpr ::std::uintptr_t rva = 0x2168C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalRegisterCanvasElementForLayoutRebuild"; using Fn = Fn_InternalRegisterCanvasElementForLayoutRebuild; };
    ::System::Boolean InternalRegisterCanvasElementForLayoutRebuild(::UnityEngine::UI::ICanvasElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASUPDATEREGISTRY_INTERNALREGISTERCANVASELEMENTFORLAYOUTREBUILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASUPDATEREGISTRY_INTERNALREGISTERCANVASELEMENTFORLAYOUTREBUILD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterCanvasElementForGraphicRebuild = ::System::Void (*)(::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*);
    struct Hook_RegisterCanvasElementForGraphicRebuild { static constexpr ::std::uintptr_t rva = 0x2168C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCanvasElementForGraphicRebuild"; using Fn = Fn_RegisterCanvasElementForGraphicRebuild; };
    static ::System::Void RegisterCanvasElementForGraphicRebuild(::UnityEngine::UI::ICanvasElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASUPDATEREGISTRY_REGISTERCANVASELEMENTFORGRAPHICREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASUPDATEREGISTRY_REGISTERCANVASELEMENTFORGRAPHICREBUILD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryRegisterCanvasElementForGraphicRebuild = ::System::Boolean (*)(::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*);
    struct Hook_TryRegisterCanvasElementForGraphicRebuild { static constexpr ::std::uintptr_t rva = 0x2168C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRegisterCanvasElementForGraphicRebuild"; using Fn = Fn_TryRegisterCanvasElementForGraphicRebuild; };
    static ::System::Boolean TryRegisterCanvasElementForGraphicRebuild(::UnityEngine::UI::ICanvasElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASUPDATEREGISTRY_TRYREGISTERCANVASELEMENTFORGRAPHICREBUILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASUPDATEREGISTRY_TRYREGISTERCANVASELEMENTFORGRAPHICREBUILD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalRegisterCanvasElementForGraphicRebuild = ::System::Boolean (*)(void*, ::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*);
    struct Hook_InternalRegisterCanvasElementForGraphicRebuild { static constexpr ::std::uintptr_t rva = 0x2168C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalRegisterCanvasElementForGraphicRebuild"; using Fn = Fn_InternalRegisterCanvasElementForGraphicRebuild; };
    ::System::Boolean InternalRegisterCanvasElementForGraphicRebuild(::UnityEngine::UI::ICanvasElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASUPDATEREGISTRY_INTERNALREGISTERCANVASELEMENTFORGRAPHICREBUILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASUPDATEREGISTRY_INTERNALREGISTERCANVASELEMENTFORGRAPHICREBUILD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnRegisterCanvasElementForRebuild = ::System::Void (*)(::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*);
    struct Hook_UnRegisterCanvasElementForRebuild { static constexpr ::std::uintptr_t rva = 0x2168C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterCanvasElementForRebuild"; using Fn = Fn_UnRegisterCanvasElementForRebuild; };
    static ::System::Void UnRegisterCanvasElementForRebuild(::UnityEngine::UI::ICanvasElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASUPDATEREGISTRY_UNREGISTERCANVASELEMENTFORREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASUPDATEREGISTRY_UNREGISTERCANVASELEMENTFORREBUILD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalUnRegisterCanvasElementForLayoutRebuild = ::System::Void (*)(void*, ::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*);
    struct Hook_InternalUnRegisterCanvasElementForLayoutRebuild { static constexpr ::std::uintptr_t rva = 0x2168C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalUnRegisterCanvasElementForLayoutRebuild"; using Fn = Fn_InternalUnRegisterCanvasElementForLayoutRebuild; };
    ::System::Void InternalUnRegisterCanvasElementForLayoutRebuild(::UnityEngine::UI::ICanvasElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASUPDATEREGISTRY_INTERNALUNREGISTERCANVASELEMENTFORLAYOUTREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASUPDATEREGISTRY_INTERNALUNREGISTERCANVASELEMENTFORLAYOUTREBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalUnRegisterCanvasElementForGraphicRebuild = ::System::Void (*)(void*, ::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*);
    struct Hook_InternalUnRegisterCanvasElementForGraphicRebuild { static constexpr ::std::uintptr_t rva = 0x2168CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalUnRegisterCanvasElementForGraphicRebuild"; using Fn = Fn_InternalUnRegisterCanvasElementForGraphicRebuild; };
    ::System::Void InternalUnRegisterCanvasElementForGraphicRebuild(::UnityEngine::UI::ICanvasElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASUPDATEREGISTRY_INTERNALUNREGISTERCANVASELEMENTFORGRAPHICREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASUPDATEREGISTRY_INTERNALUNREGISTERCANVASELEMENTFORGRAPHICREBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRebuildingLayout = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsRebuildingLayout { static constexpr ::std::uintptr_t rva = 0x2168CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRebuildingLayout"; using Fn = Fn_IsRebuildingLayout; };
    static ::System::Boolean IsRebuildingLayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASUPDATEREGISTRY_ISREBUILDINGLAYOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASUPDATEREGISTRY_ISREBUILDINGLAYOUT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsRebuildingGraphics = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsRebuildingGraphics { static constexpr ::std::uintptr_t rva = 0x2168CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRebuildingGraphics"; using Fn = Fn_IsRebuildingGraphics; };
    static ::System::Boolean IsRebuildingGraphics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASUPDATEREGISTRY_ISREBUILDINGGRAPHICS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASUPDATEREGISTRY_ISREBUILDINGGRAPHICS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RegisterSmoothMask = ::System::Void (*)(::UnityEngine::UI::SmoothMask*, const ::MethodInfo*);
    struct Hook_RegisterSmoothMask { static constexpr ::std::uintptr_t rva = 0x2168CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterSmoothMask"; using Fn = Fn_RegisterSmoothMask; };
    static ::System::Void RegisterSmoothMask(::UnityEngine::UI::SmoothMask* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASUPDATEREGISTRY_REGISTERSMOOTHMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::SmoothMask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASUPDATEREGISTRY_REGISTERSMOOTHMASK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnRegisterSmoothMask = ::System::Void (*)(::UnityEngine::UI::SmoothMask*, const ::MethodInfo*);
    struct Hook_UnRegisterSmoothMask { static constexpr ::std::uintptr_t rva = 0x2168CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterSmoothMask"; using Fn = Fn_UnRegisterSmoothMask; };
    static ::System::Void UnRegisterSmoothMask(::UnityEngine::UI::SmoothMask* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASUPDATEREGISTRY_UNREGISTERSMOOTHMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::SmoothMask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASUPDATEREGISTRY_UNREGISTERSMOOTHMASK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CanvasUpdateRegistry) == 0x40, "CanvasUpdateRegistry size mismatch");
static_assert(offsetof(CanvasUpdateRegistry, m_PerformingLayoutUpdate) == 0x10, "CanvasUpdateRegistry.m_PerformingLayoutUpdate offset mismatch");
static_assert(offsetof(CanvasUpdateRegistry, m_PerformingGraphicUpdate) == 0x11, "CanvasUpdateRegistry.m_PerformingGraphicUpdate offset mismatch");
static_assert(offsetof(CanvasUpdateRegistry, m_CanvasUpdateProfilerMarkers) == 0x18, "CanvasUpdateRegistry.m_CanvasUpdateProfilerMarkers offset mismatch");
static_assert(offsetof(CanvasUpdateRegistry, m_LayoutRebuildQueue) == 0x20, "CanvasUpdateRegistry.m_LayoutRebuildQueue offset mismatch");
static_assert(offsetof(CanvasUpdateRegistry, m_GraphicRebuildQueue) == 0x28, "CanvasUpdateRegistry.m_GraphicRebuildQueue offset mismatch");
static_assert(offsetof(CanvasUpdateRegistry, m_SmoothMaskQueue) == 0x30, "CanvasUpdateRegistry.m_SmoothMaskQueue offset mismatch");
static_assert(offsetof(CanvasUpdateRegistry, m_DuringRenderUpdate) == 0x38, "CanvasUpdateRegistry.m_DuringRenderUpdate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
