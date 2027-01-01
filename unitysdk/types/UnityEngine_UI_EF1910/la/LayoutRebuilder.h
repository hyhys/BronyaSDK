#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_LAYOUTREBUILDER_CCTOR_OFFSET UNITYSDK_OFFSET(0x216C9C90)
#define UNITYENGINE_UI_LAYOUTREBUILDER_CTOR_OFFSET UNITYSDK_OFFSET(0x216CB8D0)
#define UNITYENGINE_UI_LAYOUTREBUILDER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x216C9C50)
#define UNITYENGINE_UI_LAYOUTREBUILDER_CLEAR_OFFSET UNITYSDK_OFFSET(0x216C9C80)
#define UNITYENGINE_UI_LAYOUTREBUILDER_REAPPLYDRIVENPROPERTIES_OFFSET UNITYSDK_OFFSET(0x216C9E40)
#define UNITYENGINE_UI_LAYOUTREBUILDER_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x216C9E70)
#define UNITYENGINE_UI_LAYOUTREBUILDER_ISDESTROYED_OFFSET UNITYSDK_OFFSET(0x216C9E80)
#define UNITYENGINE_UI_LAYOUTREBUILDER_STRIPDISABLEDBEHAVIOURSFROMLIST_OFFSET UNITYSDK_OFFSET(0x216C9EA0)
#define UNITYENGINE_UI_LAYOUTREBUILDER_FORCEREBUILDLAYOUTIMMEDIATE_OFFSET UNITYSDK_OFFSET(0x216C9FD0)
#define UNITYENGINE_UI_LAYOUTREBUILDER_REBUILD_OFFSET UNITYSDK_OFFSET(0x216CA090)
#define UNITYENGINE_UI_LAYOUTREBUILDER_PERFORMLAYOUTCONTROL_OFFSET UNITYSDK_OFFSET(0x216CB070)
#define UNITYENGINE_UI_LAYOUTREBUILDER_PERFORMLAYOUTCALCULATION_OFFSET UNITYSDK_OFFSET(0x216CAEE0)
#define UNITYENGINE_UI_LAYOUTREBUILDER_MARKLAYOUTFORREBUILD_OFFSET UNITYSDK_OFFSET(0x216C3530)
#define UNITYENGINE_UI_LAYOUTREBUILDER_VALIDCONTROLLER_OFFSET UNITYSDK_OFFSET(0x216CB490)
#define UNITYENGINE_UI_LAYOUTREBUILDER_MARKLAYOUTROOTFORREBUILD_OFFSET UNITYSDK_OFFSET(0x216CB650)
#define UNITYENGINE_UI_LAYOUTREBUILDER_LAYOUTCOMPLETE_OFFSET UNITYSDK_OFFSET(0x216CB750)
#define UNITYENGINE_UI_LAYOUTREBUILDER_GRAPHICUPDATECOMPLETE_OFFSET UNITYSDK_OFFSET(0x216CB7B0)
#define UNITYENGINE_UI_LAYOUTREBUILDER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x216CB7C0)
#define UNITYENGINE_UI_LAYOUTREBUILDER_EQUALS_OFFSET UNITYSDK_OFFSET(0x216CB7D0)
#define UNITYENGINE_UI_LAYOUTREBUILDER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x216CB870)

namespace UnityEngine::UI {
namespace offsets {
struct LayoutRebuilder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6808u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ToRebuild = 0x10u;
    static constexpr ::std::size_t kField_m_CachedHashFromTransform = 0x18u;
    static constexpr ::std::uint32_t kStatic_layoutController = 0x2CF40u;
    static constexpr ::std::uint32_t kStatic_s_Rebuilders = 0x2CF48u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x216C9C90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216CB8D0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x216C9C50u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x216C9C80u;
    static constexpr ::std::uintptr_t kRva_ReapplyDrivenProperties = 0x216C9E40u;
    static constexpr ::std::uintptr_t kRva_get_transform = 0x216C9E70u;
    static constexpr int kSlot_get_transform = 5;
    static constexpr ::std::uintptr_t kRva_IsDestroyed = 0x216C9E80u;
    static constexpr int kSlot_IsDestroyed = 8;
    static constexpr ::std::uintptr_t kRva_StripDisabledBehavioursFromList = 0x216C9EA0u;
    static constexpr ::std::uintptr_t kRva_ForceRebuildLayoutImmediate = 0x216C9FD0u;
    static constexpr ::std::uintptr_t kRva_Rebuild = 0x216CA090u;
    static constexpr int kSlot_Rebuild = 4;
    static constexpr ::std::uintptr_t kRva_PerformLayoutControl = 0x216CB070u;
    static constexpr ::std::uintptr_t kRva_PerformLayoutCalculation = 0x216CAEE0u;
    static constexpr ::std::uintptr_t kRva_MarkLayoutForRebuild = 0x216C3530u;
    static constexpr ::std::uintptr_t kRva_ValidController = 0x216CB490u;
    static constexpr ::std::uintptr_t kRva_MarkLayoutRootForRebuild = 0x216CB650u;
    static constexpr ::std::uintptr_t kRva_LayoutComplete = 0x216CB750u;
    static constexpr int kSlot_LayoutComplete = 6;
    static constexpr ::std::uintptr_t kRva_GraphicUpdateComplete = 0x216CB7B0u;
    static constexpr int kSlot_GraphicUpdateComplete = 7;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x216CB7C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x216CB7D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_ToString = 0x216CB870u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LayoutRebuilder_TypeDefinitionIndex = 6808u;
#pragma pack(push, 1)
class LayoutRebuilder : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::UI::LayoutRebuilder__u_u_c;
    ::UnityEngine::RectTransform* m_ToRebuild; // 0x10
    ::System::Int32 m_CachedHashFromTransform; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Type** StaticGet_layoutController() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(LayoutRebuilder_TypeDefinitionIndex, 0x2CF40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_Rebuilders() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LayoutRebuilder_TypeDefinitionIndex, 0x2CF48u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x216C9C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTREBUILDER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTREBUILDER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216CB8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTREBUILDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTREBUILDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x216C9C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTREBUILDER_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTREBUILDER_INITIALIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x216C9C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTREBUILDER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTREBUILDER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReapplyDrivenProperties = ::System::Void (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_ReapplyDrivenProperties { static constexpr ::std::uintptr_t rva = 0x216C9E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReapplyDrivenProperties"; using Fn = Fn_ReapplyDrivenProperties; };
    static ::System::Void ReapplyDrivenProperties(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTREBUILDER_REAPPLYDRIVENPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTREBUILDER_REAPPLYDRIVENPROPERTIES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_transform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_transform { static constexpr ::std::uintptr_t rva = 0x216C9E70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_transform"; using Fn = Fn_get_transform; };
    ::UnityEngine::Transform* get_transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTREBUILDER_GET_TRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTREBUILDER_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_transform() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IsDestroyed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDestroyed { static constexpr ::std::uintptr_t rva = 0x216C9E80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IsDestroyed"; using Fn = Fn_IsDestroyed; };
    ::System::Boolean IsDestroyed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTREBUILDER_ISDESTROYED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTREBUILDER_ISDESTROYED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsDestroyed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_StripDisabledBehavioursFromList = ::System::Void (*)(::Il2CppList<::UnityEngine::Component*>*, const ::MethodInfo*);
    struct Hook_StripDisabledBehavioursFromList { static constexpr ::std::uintptr_t rva = 0x216C9EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StripDisabledBehavioursFromList"; using Fn = Fn_StripDisabledBehavioursFromList; };
    static ::System::Void StripDisabledBehavioursFromList(::Il2CppList<::UnityEngine::Component*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTREBUILDER_STRIPDISABLEDBEHAVIOURSFROMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::UnityEngine::Component*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTREBUILDER_STRIPDISABLEDBEHAVIOURSFROMLIST_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ForceRebuildLayoutImmediate = ::System::Void (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_ForceRebuildLayoutImmediate { static constexpr ::std::uintptr_t rva = 0x216C9FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceRebuildLayoutImmediate"; using Fn = Fn_ForceRebuildLayoutImmediate; };
    static ::System::Void ForceRebuildLayoutImmediate(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTREBUILDER_FORCEREBUILDLAYOUTIMMEDIATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTREBUILDER_FORCEREBUILDLAYOUTIMMEDIATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Rebuild = ::System::Void (*)(void*, ::UnityEngine::UI::CanvasUpdate, const ::MethodInfo*);
    struct Hook_Rebuild { static constexpr ::std::uintptr_t rva = 0x216CA090u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Rebuild"; using Fn = Fn_Rebuild; };
    ::System::Void Rebuild(::UnityEngine::UI::CanvasUpdate a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTREBUILDER_REBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::CanvasUpdate, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTREBUILDER_REBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Rebuild(::UnityEngine::UI::CanvasUpdate a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PerformLayoutControl = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PerformLayoutControl { static constexpr ::std::uintptr_t rva = 0x216CB070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PerformLayoutControl"; using Fn = Fn_PerformLayoutControl; };
    ::System::Void PerformLayoutControl(::UnityEngine::RectTransform* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTREBUILDER_PERFORMLAYOUTCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTREBUILDER_PERFORMLAYOUTCONTROL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PerformLayoutCalculation = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PerformLayoutCalculation { static constexpr ::std::uintptr_t rva = 0x216CAEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PerformLayoutCalculation"; using Fn = Fn_PerformLayoutCalculation; };
    ::System::Void PerformLayoutCalculation(::UnityEngine::RectTransform* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTREBUILDER_PERFORMLAYOUTCALCULATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTREBUILDER_PERFORMLAYOUTCALCULATION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MarkLayoutForRebuild = ::System::Void (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_MarkLayoutForRebuild { static constexpr ::std::uintptr_t rva = 0x216C3530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkLayoutForRebuild"; using Fn = Fn_MarkLayoutForRebuild; };
    static ::System::Void MarkLayoutForRebuild(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTREBUILDER_MARKLAYOUTFORREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTREBUILDER_MARKLAYOUTFORREBUILD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ValidController = ::System::Boolean (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_ValidController { static constexpr ::std::uintptr_t rva = 0x216CB490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidController"; using Fn = Fn_ValidController; };
    static ::System::Boolean ValidController(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTREBUILDER_VALIDCONTROLLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTREBUILDER_VALIDCONTROLLER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MarkLayoutRootForRebuild = ::System::Void (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_MarkLayoutRootForRebuild { static constexpr ::std::uintptr_t rva = 0x216CB650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkLayoutRootForRebuild"; using Fn = Fn_MarkLayoutRootForRebuild; };
    static ::System::Void MarkLayoutRootForRebuild(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTREBUILDER_MARKLAYOUTROOTFORREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTREBUILDER_MARKLAYOUTROOTFORREBUILD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LayoutComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LayoutComplete { static constexpr ::std::uintptr_t rva = 0x216CB750u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LayoutComplete"; using Fn = Fn_LayoutComplete; };
    ::System::Void LayoutComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTREBUILDER_LAYOUTCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTREBUILDER_LAYOUTCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LayoutComplete() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GraphicUpdateComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GraphicUpdateComplete { static constexpr ::std::uintptr_t rva = 0x216CB7B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GraphicUpdateComplete"; using Fn = Fn_GraphicUpdateComplete; };
    ::System::Void GraphicUpdateComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTREBUILDER_GRAPHICUPDATECOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTREBUILDER_GRAPHICUPDATECOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GraphicUpdateComplete() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x216CB7C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTREBUILDER_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTREBUILDER_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x216CB7D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTREBUILDER_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTREBUILDER_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x216CB870u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTREBUILDER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTREBUILDER_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LayoutRebuilder) == 0x20, "LayoutRebuilder size mismatch");
static_assert(offsetof(LayoutRebuilder, m_ToRebuild) == 0x10, "LayoutRebuilder.m_ToRebuild offset mismatch");
static_assert(offsetof(LayoutRebuilder, m_CachedHashFromTransform) == 0x18, "LayoutRebuilder.m_CachedHashFromTransform offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
