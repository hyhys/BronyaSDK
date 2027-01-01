#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ej/EJOHEMFHNAH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UINavigation.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_UINAVIGATION_UINAVIGATIONAREA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD2AC70)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GET_CONFIGAREA_OFFSET UNITYSDK_OFFSET(0xFD25E20)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GET_CHILDREN_OFFSET UNITYSDK_OFFSET(0xFD25E70)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_ADD_ONCHILDRENINVALIDATED_OFFSET UNITYSDK_OFFSET(0xFD26150)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_REMOVE_ONCHILDRENINVALIDATED_OFFSET UNITYSDK_OFFSET(0xFD261C0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_RESET_OFFSET UNITYSDK_OFFSET(0xFD26230)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_ONNAVIGATION_OFFSET UNITYSDK_OFFSET(0xFD26350)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_ONPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0xFD26600)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_MARKSHOULDUPDATENAVIGATIONZONE_OFFSET UNITYSDK_OFFSET(0xFD267F0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_MARKSHOULDREBUILDCHILDREN_OFFSET UNITYSDK_OFFSET(0xFD24F60)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_INVALIDATEHIERARCHYCACHES_OFFSET UNITYSDK_OFFSET(0xFD26A30)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_ONCHILDSELECTED_OFFSET UNITYSDK_OFFSET(0xFD26AB0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_ONCHILDDESELECTED_OFFSET UNITYSDK_OFFSET(0xFD26C20)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GET_ALLOWSELECTSELF_OFFSET UNITYSDK_OFFSET(0xFD26D70)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_SET_ALLOWSELECTSELF_OFFSET UNITYSDK_OFFSET(0xFD26DC0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_ISSELECTIONALLOWED_OFFSET UNITYSDK_OFFSET(0xFD26EF0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETFIRSTSELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD26FA0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETFIRSTSELECTABLE_OFFSET_2 UNITYSDK_OFFSET(0xFD27070)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_NORMALIZEFIRSTSELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD27230)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETDEFAULTFIRSTSELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD27420)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_FINDSELECTABLECLOSESTTOSOURCE_OFFSET UNITYSDK_OFFSET(0xFD27A80)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETCUSTOMFIRSTSELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD271D0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_FINDFIRSTCANDIDATESELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD276D0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETSAVEDFIRSTSELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD27560)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_SETCUSTOMFIRSTSELECTABLEDELEGATE_OFFSET UNITYSDK_OFFSET(0xFD27F00)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_SETEXTENSION_OFFSET UNITYSDK_OFFSET(0xFD27F50)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETBOUNDINGRECT_OFFSET UNITYSDK_OFFSET(0xFD27FA0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETNAVIGATIONPLANETOWORLDMATRIX_OFFSET UNITYSDK_OFFSET(0xFD28380)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETSTARTCORNERSEARCH_OFFSET UNITYSDK_OFFSET(0xFD28520)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETDIRECTIONALSEARCH_OFFSET UNITYSDK_OFFSET(0xFD287B0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETSTARTCORNERSEARCH_OFFSET_2 UNITYSDK_OFFSET(0xFD285A0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETDIRECTIONALSTART_OFFSET UNITYSDK_OFFSET(0xFD28980)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETWORLDTOPLANEROTATION_OFFSET UNITYSDK_OFFSET(0xFD28050)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_WORLDTOPLANE_OFFSET UNITYSDK_OFFSET(0xFD28FC0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_FINDSELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD26460)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_FINDSELECTABLECLOSESTTOCORNER_OFFSET UNITYSDK_OFFSET(0xFD27970)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETFIRSTNAVIGABLECHILDSELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD295F0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETCORNERDIR_OFFSET UNITYSDK_OFFSET(0xFD28A20)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_DIRECTIONTOVECTOR_OFFSET UNITYSDK_OFFSET(0xFD27BF0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_FINDSELECTABLEAUTOMATIC_OFFSET UNITYSDK_OFFSET(0xFD291F0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_FINDSELECTABLEUNITYNATIVE_OFFSET UNITYSDK_OFFSET(0xFD29400)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_FINDWRAPAROUNDSELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD29C30)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETWRAPAROUNDSTART_OFFSET UNITYSDK_OFFSET(0xFD29DC0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_TRYGETCHILDRENBOUNDS_OFFSET UNITYSDK_OFFSET(0xFD28140)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETPLANERECT_OFFSET UNITYSDK_OFFSET(0xFD28AD0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_NODEPOINTTOPLANE_OFFSET UNITYSDK_OFFSET(0xFD29FE0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_FINDCLOSESTSELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD27C90)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_MAPWORLDPOINTTOAREAPLANEIFNEEDED_OFFSET UNITYSDK_OFFSET(0xFD2A140)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETRENDERCAMERA_OFFSET UNITYSDK_OFFSET(0xFD28EB0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_ISUILAYER_OFFSET UNITYSDK_OFFSET(0xFD2A6B0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_FINDCLOSESTSELECTABLELOCAL_OFFSET UNITYSDK_OFFSET(0xFD29880)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_ISCHILDNAVIGABLE_OFFSET UNITYSDK_OFFSET(0xFD27E10)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_REBUILDCHILDREN_OFFSET UNITYSDK_OFFSET(0xFD25ED0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_INVOKEEXTENSIONPOSTONNAVIGATION_OFFSET UNITYSDK_OFFSET(0xFD264F0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_INVOKEEXTENSIONPOSTONCHILDSELECTED_OFFSET UNITYSDK_OFFSET(0xFD26B20)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_INVOKEEXTENSIONPOSTONCHILDDESELECTED_OFFSET UNITYSDK_OFFSET(0xFD26C70)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_CALCULATECHILDNAVIGATIONSCORE_OFFSET UNITYSDK_OFFSET(0xFD2A840)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_CALCULATECHILDNAVIGATIONSCORE_OFFSET_2 UNITYSDK_OFFSET(0xFD2A770)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETTRANSFORMCENTERGLOBALPOS_OFFSET UNITYSDK_OFFSET(0xFD2AB30)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETTRANSFORMLOCALRECT_OFFSET UNITYSDK_OFFSET(0xFD29F40)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_GETPOINTONRECTEDGE_OFFSET UNITYSDK_OFFSET(0xFD28DC0)
#define RPG_UINAVIGATION_UINAVIGATIONAREA_CALCULATENAVIGATIONSCORE_OFFSET UNITYSDK_OFFSET(0xFD2A8C0)

namespace RPG::UINavigation {
namespace offsets {
struct UINavigationArea_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53903u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConfigArea = 0x90u;
    static constexpr ::std::size_t kField_m_CustomFirstSelectableDelegate = 0x98u;
    static constexpr ::std::size_t kField_m_SavedNavigation = 0xA0u;
    static constexpr ::std::size_t kField_m_Extension = 0xA8u;
    static constexpr ::std::size_t kField_m_Children = 0xB0u;
    static constexpr ::std::size_t kField_m_ShouldUpdateChildren = 0xB8u;
    static constexpr ::std::size_t kField_OnChildrenInvalidated = 0xC0u;
    static constexpr ::std::size_t kField_m_AllowSelectSelf = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD2AC70u;
    static constexpr ::std::uintptr_t kRva_get_ConfigArea = 0xFD25E20u;
    static constexpr ::std::uintptr_t kRva_get_Children = 0xFD25E70u;
    static constexpr ::std::uintptr_t kRva_add_OnChildrenInvalidated = 0xFD26150u;
    static constexpr ::std::uintptr_t kRva_remove_OnChildrenInvalidated = 0xFD261C0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xFD26230u;
    static constexpr ::std::uintptr_t kRva_OnNavigation = 0xFD26350u;
    static constexpr int kSlot_OnNavigation = 8;
    static constexpr ::std::uintptr_t kRva_OnParentChanged = 0xFD26600u;
    static constexpr int kSlot_OnParentChanged = 7;
    static constexpr ::std::uintptr_t kRva_MarkShouldUpdateNavigationZone = 0xFD267F0u;
    static constexpr int kSlot_MarkShouldUpdateNavigationZone = 12;
    static constexpr ::std::uintptr_t kRva_MarkShouldRebuildChildren = 0xFD24F60u;
    static constexpr ::std::uintptr_t kRva_m_InvalidateHierarchyCaches = 0xFD26A30u;
    static constexpr int kSlot_m_InvalidateHierarchyCaches = 16;
    static constexpr ::std::uintptr_t kRva_OnChildSelected = 0xFD26AB0u;
    static constexpr ::std::uintptr_t kRva_OnChildDeselected = 0xFD26C20u;
    static constexpr ::std::uintptr_t kRva_get_AllowSelectSelf = 0xFD26D70u;
    static constexpr ::std::uintptr_t kRva_set_AllowSelectSelf = 0xFD26DC0u;
    static constexpr ::std::uintptr_t kRva_IsSelectionAllowed = 0xFD26EF0u;
    static constexpr int kSlot_IsSelectionAllowed = 15;
    static constexpr ::std::uintptr_t kRva_GetFirstSelectable = 0xFD26FA0u;
    static constexpr int kSlot_GetFirstSelectable = 13;
    static constexpr ::std::uintptr_t kRva_m_GetFirstSelectable = 0xFD27070u;
    static constexpr ::std::uintptr_t kRva_m_NormalizeFirstSelectable = 0xFD27230u;
    static constexpr ::std::uintptr_t kRva_GetDefaultFirstSelectable = 0xFD27420u;
    static constexpr ::std::uintptr_t kRva_m_FindSelectableClosestToSource = 0xFD27A80u;
    static constexpr ::std::uintptr_t kRva_m_GetCustomFirstSelectable = 0xFD271D0u;
    static constexpr ::std::uintptr_t kRva_m_FindFirstCandidateSelectable = 0xFD276D0u;
    static constexpr ::std::uintptr_t kRva_m_GetSavedFirstSelectable = 0xFD27560u;
    static constexpr ::std::uintptr_t kRva_SetCustomFirstSelectableDelegate = 0xFD27F00u;
    static constexpr ::std::uintptr_t kRva_SetExtension = 0xFD27F50u;
    static constexpr ::std::uintptr_t kRva_GetBoundingRect = 0xFD27FA0u;
    static constexpr ::std::uintptr_t kRva_GetNavigationPlaneToWorldMatrix = 0xFD28380u;
    static constexpr ::std::uintptr_t kRva_GetStartCornerSearch = 0xFD28520u;
    static constexpr ::std::uintptr_t kRva_GetDirectionalSearch = 0xFD287B0u;
    static constexpr ::std::uintptr_t kRva_m_GetStartCornerSearch = 0xFD285A0u;
    static constexpr ::std::uintptr_t kRva_m_GetDirectionalStart = 0xFD28980u;
    static constexpr ::std::uintptr_t kRva_m_GetWorldToPlaneRotation = 0xFD28050u;
    static constexpr ::std::uintptr_t kRva_m_WorldToPlane = 0xFD28FC0u;
    static constexpr ::std::uintptr_t kRva_m_FindSelectable = 0xFD26460u;
    static constexpr ::std::uintptr_t kRva_m_FindSelectableClosestToCorner = 0xFD27970u;
    static constexpr ::std::uintptr_t kRva_m_GetFirstNavigableChildSelectable = 0xFD295F0u;
    static constexpr ::std::uintptr_t kRva_m_GetCornerDir = 0xFD28A20u;
    static constexpr ::std::uintptr_t kRva_m_DirectionToVector = 0xFD27BF0u;
    static constexpr ::std::uintptr_t kRva_m_FindSelectableAutomatic = 0xFD291F0u;
    static constexpr ::std::uintptr_t kRva_m_FindSelectableUnityNative = 0xFD29400u;
    static constexpr ::std::uintptr_t kRva_m_FindWrapAroundSelectable = 0xFD29C30u;
    static constexpr int kSlot_m_FindWrapAroundSelectable = 14;
    static constexpr ::std::uintptr_t kRva_m_GetWrapAroundStart = 0xFD29DC0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetChildrenBounds = 0xFD28140u;
    static constexpr ::std::uintptr_t kRva_m_GetPlaneRect = 0xFD28AD0u;
    static constexpr ::std::uintptr_t kRva_m_NodePointToPlane = 0xFD29FE0u;
    static constexpr ::std::uintptr_t kRva_m_FindClosestSelectable = 0xFD27C90u;
    static constexpr ::std::uintptr_t kRva_m_MapWorldPointToAreaPlaneIfNeeded = 0xFD2A140u;
    static constexpr ::std::uintptr_t kRva_m_GetRenderCamera = 0xFD28EB0u;
    static constexpr ::std::uintptr_t kRva_m_IsUILayer = 0xFD2A6B0u;
    static constexpr ::std::uintptr_t kRva_m_FindClosestSelectableLocal = 0xFD29880u;
    static constexpr ::std::uintptr_t kRva_m_IsChildNavigable = 0xFD27E10u;
    static constexpr ::std::uintptr_t kRva_m_RebuildChildren = 0xFD25ED0u;
    static constexpr ::std::uintptr_t kRva_m_InvokeExtensionPostOnNavigation = 0xFD264F0u;
    static constexpr ::std::uintptr_t kRva_m_InvokeExtensionPostOnChildSelected = 0xFD26B20u;
    static constexpr ::std::uintptr_t kRva_m_InvokeExtensionPostOnChildDeselected = 0xFD26C70u;
    static constexpr ::std::uintptr_t kRva_CalculateChildNavigationScore = 0xFD2A840u;
    static constexpr ::std::uintptr_t kRva_m_CalculateChildNavigationScore = 0xFD2A770u;
    static constexpr ::std::uintptr_t kRva_GetTransformCenterGlobalPos = 0xFD2AB30u;
    static constexpr ::std::uintptr_t kRva_GetTransformLocalRect = 0xFD29F40u;
    static constexpr ::std::uintptr_t kRva_GetPointOnRectEdge = 0xFD28DC0u;
    static constexpr ::std::uintptr_t kRva_CalculateNavigationScore = 0xFD2A8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UINavigationArea_TypeDefinitionIndex = 53903u;
#pragma pack(push, 1)
class UINavigationArea : public ::RPG::UINavigation::UINavigation {
public:
    using FirstSelectableDelegate = ::RPG::UINavigation::UINavigationArea__FirstSelectableDelegate;
    using Layout = ::RPG::UINavigation::UINavigationArea__Layout;
    using StartCorner = ::RPG::UINavigation::UINavigationArea__StartCorner;
    using EntryOrigin = ::RPG::UINavigation::UINavigationArea__EntryOrigin;
    ::RPG::UINavigation::UINavigationAreaConfig* m_ConfigArea; // 0x90
    ::RPG::UINavigation::UINavigationArea__FirstSelectableDelegate* m_CustomFirstSelectableDelegate; // 0x98
    ::RPG::UINavigation::UINavigation* m_SavedNavigation; // 0xA0
    ::RPG::UINavigation::UINavigationExtension* m_Extension; // 0xA8
    ::Il2CppList<::RPG::UINavigation::UINavigation*>* m_Children; // 0xB0
    ::System::Boolean m_ShouldUpdateChildren; // 0xB8
    ::std::uint8_t _pad_0xB9[0x7];
    ::System::Action* OnChildrenInvalidated; // 0xC0
    ::System::Boolean m_AllowSelectSelf; // 0xC8
    ::std::uint8_t _tail_pad_0xC9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD2AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConfigArea = ::RPG::UINavigation::UINavigationAreaConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigArea { static constexpr ::std::uintptr_t rva = 0xFD25E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigArea"; using Fn = Fn_get_ConfigArea; };
    ::RPG::UINavigation::UINavigationAreaConfig* get_ConfigArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_GET_CONFIGAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationAreaConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_GET_CONFIGAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Children = ::Il2CppList<::RPG::UINavigation::UINavigation*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Children { static constexpr ::std::uintptr_t rva = 0xFD25E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Children"; using Fn = Fn_get_Children; };
    ::Il2CppList<::RPG::UINavigation::UINavigation*>* get_Children(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_GET_CHILDREN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::UINavigation::UINavigation*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_GET_CHILDREN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnChildrenInvalidated = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnChildrenInvalidated { static constexpr ::std::uintptr_t rva = 0xFD26150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnChildrenInvalidated"; using Fn = Fn_add_OnChildrenInvalidated; };
    ::System::Void add_OnChildrenInvalidated(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_ADD_ONCHILDRENINVALIDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_ADD_ONCHILDRENINVALIDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnChildrenInvalidated = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnChildrenInvalidated { static constexpr ::std::uintptr_t rva = 0xFD261C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnChildrenInvalidated"; using Fn = Fn_remove_OnChildrenInvalidated; };
    ::System::Void remove_OnChildrenInvalidated(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_REMOVE_ONCHILDRENINVALIDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_REMOVE_ONCHILDRENINVALIDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xFD26230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnNavigation = ::EJOHEMFHNAH (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*);
    struct Hook_OnNavigation { static constexpr ::std::uintptr_t rva = 0xFD26350u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnNavigation"; using Fn = Fn_OnNavigation; };
    ::EJOHEMFHNAH OnNavigation(::FHENBGFPCCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_ONNAVIGATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EJOHEMFHNAH (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_ONNAVIGATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::EJOHEMFHNAH CallVirtual_OnNavigation(::FHENBGFPCCB* a1) {
        return ::unitysdk::invoke_virtual<::EJOHEMFHNAH>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnParentChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnParentChanged { static constexpr ::std::uintptr_t rva = 0xFD26600u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnParentChanged"; using Fn = Fn_OnParentChanged; };
    ::System::Void OnParentChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_ONPARENTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_ONPARENTCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnParentChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MarkShouldUpdateNavigationZone = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MarkShouldUpdateNavigationZone { static constexpr ::std::uintptr_t rva = 0xFD267F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "MarkShouldUpdateNavigationZone"; using Fn = Fn_MarkShouldUpdateNavigationZone; };
    ::System::Void MarkShouldUpdateNavigationZone(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_MARKSHOULDUPDATENAVIGATIONZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_MARKSHOULDUPDATENAVIGATIONZONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MarkShouldUpdateNavigationZone(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_MarkShouldRebuildChildren = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkShouldRebuildChildren { static constexpr ::std::uintptr_t rva = 0xFD24F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkShouldRebuildChildren"; using Fn = Fn_MarkShouldRebuildChildren; };
    ::System::Void MarkShouldRebuildChildren(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_MARKSHOULDREBUILDCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_MARKSHOULDREBUILDCHILDREN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InvalidateHierarchyCaches = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InvalidateHierarchyCaches { static constexpr ::std::uintptr_t rva = 0xFD26A30u; static constexpr int slot = 16; static constexpr ::std::string_view name = "_InvalidateHierarchyCaches"; using Fn = Fn_m_InvalidateHierarchyCaches; };
    ::System::Void m_InvalidateHierarchyCaches(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_INVALIDATEHIERARCHYCACHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_INVALIDATEHIERARCHYCACHES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InvalidateHierarchyCaches() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_OnChildSelected = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*);
    struct Hook_OnChildSelected { static constexpr ::std::uintptr_t rva = 0xFD26AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnChildSelected"; using Fn = Fn_OnChildSelected; };
    ::System::Void OnChildSelected(::RPG::UINavigation::UINavigation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_ONCHILDSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_ONCHILDSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnChildDeselected = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*);
    struct Hook_OnChildDeselected { static constexpr ::std::uintptr_t rva = 0xFD26C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnChildDeselected"; using Fn = Fn_OnChildDeselected; };
    ::System::Void OnChildDeselected(::RPG::UINavigation::UINavigation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_ONCHILDDESELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_ONCHILDDESELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllowSelectSelf = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllowSelectSelf { static constexpr ::std::uintptr_t rva = 0xFD26D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllowSelectSelf"; using Fn = Fn_get_AllowSelectSelf; };
    ::System::Boolean get_AllowSelectSelf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_GET_ALLOWSELECTSELF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_GET_ALLOWSELECTSELF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllowSelectSelf = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AllowSelectSelf { static constexpr ::std::uintptr_t rva = 0xFD26DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllowSelectSelf"; using Fn = Fn_set_AllowSelectSelf; };
    ::System::Void set_AllowSelectSelf(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_SET_ALLOWSELECTSELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_SET_ALLOWSELECTSELF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSelectionAllowed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSelectionAllowed { static constexpr ::std::uintptr_t rva = 0xFD26EF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IsSelectionAllowed"; using Fn = Fn_IsSelectionAllowed; };
    ::System::Boolean IsSelectionAllowed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_ISSELECTIONALLOWED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_ISSELECTIONALLOWED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsSelectionAllowed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_GetFirstSelectable = ::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*);
    struct Hook_GetFirstSelectable { static constexpr ::std::uintptr_t rva = 0xFD26FA0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetFirstSelectable"; using Fn = Fn_GetFirstSelectable; };
    ::UnityEngine::GameObject* GetFirstSelectable(::FHENBGFPCCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_GETFIRSTSELECTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_GETFIRSTSELECTABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_GetFirstSelectable(::FHENBGFPCCB* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_m_GetFirstSelectable = ::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*);
    struct Hook_m_GetFirstSelectable { static constexpr ::std::uintptr_t rva = 0xFD27070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFirstSelectable"; using Fn = Fn_m_GetFirstSelectable; };
    ::UnityEngine::GameObject* m_GetFirstSelectable(::FHENBGFPCCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_GETFIRSTSELECTABLE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_GETFIRSTSELECTABLE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NormalizeFirstSelectable = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_NormalizeFirstSelectable { static constexpr ::std::uintptr_t rva = 0xFD27230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NormalizeFirstSelectable"; using Fn = Fn_m_NormalizeFirstSelectable; };
    ::UnityEngine::GameObject* m_NormalizeFirstSelectable(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_NORMALIZEFIRSTSELECTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_NORMALIZEFIRSTSELECTABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDefaultFirstSelectable = ::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*);
    struct Hook_GetDefaultFirstSelectable { static constexpr ::std::uintptr_t rva = 0xFD27420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultFirstSelectable"; using Fn = Fn_GetDefaultFirstSelectable; };
    ::UnityEngine::GameObject* GetDefaultFirstSelectable(::FHENBGFPCCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_GETDEFAULTFIRSTSELECTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_GETDEFAULTFIRSTSELECTABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindSelectableClosestToSource = ::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*);
    struct Hook_m_FindSelectableClosestToSource { static constexpr ::std::uintptr_t rva = 0xFD27A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindSelectableClosestToSource"; using Fn = Fn_m_FindSelectableClosestToSource; };
    ::UnityEngine::GameObject* m_FindSelectableClosestToSource(::FHENBGFPCCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_FINDSELECTABLECLOSESTTOSOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_FINDSELECTABLECLOSESTTOSOURCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCustomFirstSelectable = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCustomFirstSelectable { static constexpr ::std::uintptr_t rva = 0xFD271D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCustomFirstSelectable"; using Fn = Fn_m_GetCustomFirstSelectable; };
    ::UnityEngine::GameObject* m_GetCustomFirstSelectable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_GETCUSTOMFIRSTSELECTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_GETCUSTOMFIRSTSELECTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FindFirstCandidateSelectable = ::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*);
    struct Hook_m_FindFirstCandidateSelectable { static constexpr ::std::uintptr_t rva = 0xFD276D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindFirstCandidateSelectable"; using Fn = Fn_m_FindFirstCandidateSelectable; };
    ::UnityEngine::GameObject* m_FindFirstCandidateSelectable(::FHENBGFPCCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_FINDFIRSTCANDIDATESELECTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_FINDFIRSTCANDIDATESELECTABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSavedFirstSelectable = ::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*);
    struct Hook_m_GetSavedFirstSelectable { static constexpr ::std::uintptr_t rva = 0xFD27560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSavedFirstSelectable"; using Fn = Fn_m_GetSavedFirstSelectable; };
    ::UnityEngine::GameObject* m_GetSavedFirstSelectable(::FHENBGFPCCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_GETSAVEDFIRSTSELECTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_GETSAVEDFIRSTSELECTABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCustomFirstSelectableDelegate = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigationArea__FirstSelectableDelegate*, const ::MethodInfo*);
    struct Hook_SetCustomFirstSelectableDelegate { static constexpr ::std::uintptr_t rva = 0xFD27F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomFirstSelectableDelegate"; using Fn = Fn_SetCustomFirstSelectableDelegate; };
    ::System::Void SetCustomFirstSelectableDelegate(::RPG::UINavigation::UINavigationArea__FirstSelectableDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_SETCUSTOMFIRSTSELECTABLEDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigationArea__FirstSelectableDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_SETCUSTOMFIRSTSELECTABLEDELEGATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetExtension = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigationExtension*, const ::MethodInfo*);
    struct Hook_SetExtension { static constexpr ::std::uintptr_t rva = 0xFD27F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetExtension"; using Fn = Fn_SetExtension; };
    ::System::Void SetExtension(::RPG::UINavigation::UINavigationExtension* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_SETEXTENSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigationExtension*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_SETEXTENSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBoundingRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_GetBoundingRect { static constexpr ::std::uintptr_t rva = 0xFD27FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoundingRect"; using Fn = Fn_GetBoundingRect; };
    ::UnityEngine::Rect GetBoundingRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_GETBOUNDINGRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_GETBOUNDINGRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNavigationPlaneToWorldMatrix = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNavigationPlaneToWorldMatrix { static constexpr ::std::uintptr_t rva = 0xFD28380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNavigationPlaneToWorldMatrix"; using Fn = Fn_GetNavigationPlaneToWorldMatrix; };
    ::UnityEngine::Matrix4x4 GetNavigationPlaneToWorldMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_GETNAVIGATIONPLANETOWORLDMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_GETNAVIGATIONPLANETOWORLDMATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStartCornerSearch = ::System::Void (*)(void*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_GetStartCornerSearch { static constexpr ::std::uintptr_t rva = 0xFD28520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStartCornerSearch"; using Fn = Fn_GetStartCornerSearch; };
    ::System::Void GetStartCornerSearch(::UnityEngine::Vector2* a1, ::UnityEngine::Vector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_GETSTARTCORNERSEARCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_GETSTARTCORNERSEARCH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDirectionalSearch = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::UINavigation::UINavigationDirection, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_GetDirectionalSearch { static constexpr ::std::uintptr_t rva = 0xFD287B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDirectionalSearch"; using Fn = Fn_GetDirectionalSearch; };
    ::System::Void GetDirectionalSearch(::UnityEngine::Transform* a1, ::RPG::UINavigation::UINavigationDirection a2, ::UnityEngine::Vector2* a3, ::UnityEngine::Vector2* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_GETDIRECTIONALSEARCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::UINavigation::UINavigationDirection, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_GETDIRECTIONALSEARCH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_GetStartCornerSearch = ::System::Void (*)(void*, ::UnityEngine::Quaternion, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_m_GetStartCornerSearch { static constexpr ::std::uintptr_t rva = 0xFD285A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetStartCornerSearch"; using Fn = Fn_m_GetStartCornerSearch; };
    ::System::Void m_GetStartCornerSearch(::UnityEngine::Quaternion a1, ::UnityEngine::Vector2* a2, ::UnityEngine::Vector2* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_GETSTARTCORNERSEARCH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_GETSTARTCORNERSEARCH_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetDirectionalStart = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector2, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_m_GetDirectionalStart { static constexpr ::std::uintptr_t rva = 0xFD28980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDirectionalStart"; using Fn = Fn_m_GetDirectionalStart; };
    ::UnityEngine::Vector2 m_GetDirectionalStart(::UnityEngine::Transform* a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_GETDIRECTIONALSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector2, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_GETDIRECTIONALSTART_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetWorldToPlaneRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetWorldToPlaneRotation { static constexpr ::std::uintptr_t rva = 0xFD28050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetWorldToPlaneRotation"; using Fn = Fn_m_GetWorldToPlaneRotation; };
    ::UnityEngine::Quaternion m_GetWorldToPlaneRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_GETWORLDTOPLANEROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_GETWORLDTOPLANEROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_WorldToPlane = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_m_WorldToPlane { static constexpr ::std::uintptr_t rva = 0xFD28FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_WorldToPlane"; using Fn = Fn_m_WorldToPlane; };
    ::UnityEngine::Vector2 m_WorldToPlane(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_WORLDTOPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_WORLDTOPLANE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FindSelectable = ::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*);
    struct Hook_m_FindSelectable { static constexpr ::std::uintptr_t rva = 0xFD26460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindSelectable"; using Fn = Fn_m_FindSelectable; };
    ::UnityEngine::GameObject* m_FindSelectable(::FHENBGFPCCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_FINDSELECTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_FINDSELECTABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindSelectableClosestToCorner = ::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*);
    struct Hook_m_FindSelectableClosestToCorner { static constexpr ::std::uintptr_t rva = 0xFD27970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindSelectableClosestToCorner"; using Fn = Fn_m_FindSelectableClosestToCorner; };
    ::UnityEngine::GameObject* m_FindSelectableClosestToCorner(::FHENBGFPCCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_FINDSELECTABLECLOSESTTOCORNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_FINDSELECTABLECLOSESTTOCORNER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFirstNavigableChildSelectable = ::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*);
    struct Hook_m_GetFirstNavigableChildSelectable { static constexpr ::std::uintptr_t rva = 0xFD295F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFirstNavigableChildSelectable"; using Fn = Fn_m_GetFirstNavigableChildSelectable; };
    ::UnityEngine::GameObject* m_GetFirstNavigableChildSelectable(::FHENBGFPCCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_GETFIRSTNAVIGABLECHILDSELECTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_GETFIRSTNAVIGABLECHILDSELECTABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCornerDir = ::UnityEngine::Vector2 (*)(void*, ::RPG::UINavigation::UINavigationArea__StartCorner, const ::MethodInfo*);
    struct Hook_m_GetCornerDir { static constexpr ::std::uintptr_t rva = 0xFD28A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCornerDir"; using Fn = Fn_m_GetCornerDir; };
    ::UnityEngine::Vector2 m_GetCornerDir(::RPG::UINavigation::UINavigationArea__StartCorner a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_GETCORNERDIR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::RPG::UINavigation::UINavigationArea__StartCorner, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_GETCORNERDIR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DirectionToVector = ::UnityEngine::Vector2 (*)(::RPG::UINavigation::UINavigationDirection, const ::MethodInfo*);
    struct Hook_m_DirectionToVector { static constexpr ::std::uintptr_t rva = 0xFD27BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DirectionToVector"; using Fn = Fn_m_DirectionToVector; };
    static ::UnityEngine::Vector2 m_DirectionToVector(::RPG::UINavigation::UINavigationDirection a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_DIRECTIONTOVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::RPG::UINavigation::UINavigationDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_DIRECTIONTOVECTOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_FindSelectableAutomatic = ::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*);
    struct Hook_m_FindSelectableAutomatic { static constexpr ::std::uintptr_t rva = 0xFD291F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindSelectableAutomatic"; using Fn = Fn_m_FindSelectableAutomatic; };
    ::UnityEngine::GameObject* m_FindSelectableAutomatic(::FHENBGFPCCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_FINDSELECTABLEAUTOMATIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_FINDSELECTABLEAUTOMATIC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindSelectableUnityNative = ::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*);
    struct Hook_m_FindSelectableUnityNative { static constexpr ::std::uintptr_t rva = 0xFD29400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindSelectableUnityNative"; using Fn = Fn_m_FindSelectableUnityNative; };
    ::UnityEngine::GameObject* m_FindSelectableUnityNative(::FHENBGFPCCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_FINDSELECTABLEUNITYNATIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_FINDSELECTABLEUNITYNATIVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindWrapAroundSelectable = ::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*);
    struct Hook_m_FindWrapAroundSelectable { static constexpr ::std::uintptr_t rva = 0xFD29C30u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_FindWrapAroundSelectable"; using Fn = Fn_m_FindWrapAroundSelectable; };
    ::UnityEngine::GameObject* m_FindWrapAroundSelectable(::FHENBGFPCCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_FINDWRAPAROUNDSELECTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_FINDWRAPAROUNDSELECTABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_m_FindWrapAroundSelectable(::FHENBGFPCCB* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_m_GetWrapAroundStart = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector2, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_m_GetWrapAroundStart { static constexpr ::std::uintptr_t rva = 0xFD29DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetWrapAroundStart"; using Fn = Fn_m_GetWrapAroundStart; };
    ::UnityEngine::Vector2 m_GetWrapAroundStart(::UnityEngine::Transform* a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_GETWRAPAROUNDSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector2, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_GETWRAPAROUNDSTART_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_TryGetChildrenBounds = ::System::Boolean (*)(void*, ::UnityEngine::Quaternion, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_m_TryGetChildrenBounds { static constexpr ::std::uintptr_t rva = 0xFD28140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetChildrenBounds"; using Fn = Fn_m_TryGetChildrenBounds; };
    ::System::Boolean m_TryGetChildrenBounds(::UnityEngine::Quaternion a1, ::UnityEngine::Vector2* a2, ::UnityEngine::Vector2* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_TRYGETCHILDRENBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Quaternion, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_TRYGETCHILDRENBOUNDS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetPlaneRect = ::UnityEngine::Rect (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_m_GetPlaneRect { static constexpr ::std::uintptr_t rva = 0xFD28AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPlaneRect"; using Fn = Fn_m_GetPlaneRect; };
    ::UnityEngine::Rect m_GetPlaneRect(::UnityEngine::Transform* a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_GETPLANERECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_GETPLANERECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_NodePointToPlane = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector2, ::UnityEngine::Quaternion, ::UnityEngine::Camera*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_m_NodePointToPlane { static constexpr ::std::uintptr_t rva = 0xFD29FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NodePointToPlane"; using Fn = Fn_m_NodePointToPlane; };
    ::UnityEngine::Vector2 m_NodePointToPlane(::UnityEngine::Transform* a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Quaternion a3, ::UnityEngine::Camera* a4, ::UnityEngine::Camera* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_NODEPOINTTOPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector2, ::UnityEngine::Quaternion, ::UnityEngine::Camera*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_NODEPOINTTOPLANE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_FindClosestSelectable = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector2, ::FHENBGFPCCB*, const ::MethodInfo*);
    struct Hook_m_FindClosestSelectable { static constexpr ::std::uintptr_t rva = 0xFD27C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindClosestSelectable"; using Fn = Fn_m_FindClosestSelectable; };
    ::UnityEngine::GameObject* m_FindClosestSelectable(::UnityEngine::Transform* a1, ::UnityEngine::Vector2 a2, ::FHENBGFPCCB* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_FINDCLOSESTSELECTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector2, ::FHENBGFPCCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_FINDCLOSESTSELECTABLE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_MapWorldPointToAreaPlaneIfNeeded = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_m_MapWorldPointToAreaPlaneIfNeeded { static constexpr ::std::uintptr_t rva = 0xFD2A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MapWorldPointToAreaPlaneIfNeeded"; using Fn = Fn_m_MapWorldPointToAreaPlaneIfNeeded; };
    ::UnityEngine::Vector3 m_MapWorldPointToAreaPlaneIfNeeded(::UnityEngine::Vector3 a1, ::UnityEngine::Camera* a2, ::UnityEngine::Camera* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_MAPWORLDPOINTTOAREAPLANEIFNEEDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_MAPWORLDPOINTTOAREAPLANEIFNEEDED_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetRenderCamera = ::UnityEngine::Camera* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_GetRenderCamera { static constexpr ::std::uintptr_t rva = 0xFD28EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRenderCamera"; using Fn = Fn_m_GetRenderCamera; };
    static ::UnityEngine::Camera* m_GetRenderCamera(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_GETRENDERCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_GETRENDERCAMERA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsUILayer = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_m_IsUILayer { static constexpr ::std::uintptr_t rva = 0xFD2A6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsUILayer"; using Fn = Fn_m_IsUILayer; };
    static ::System::Boolean m_IsUILayer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_ISUILAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_ISUILAYER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_FindClosestSelectableLocal = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Quaternion, ::FHENBGFPCCB*, const ::MethodInfo*);
    struct Hook_m_FindClosestSelectableLocal { static constexpr ::std::uintptr_t rva = 0xFD29880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindClosestSelectableLocal"; using Fn = Fn_m_FindClosestSelectableLocal; };
    ::UnityEngine::GameObject* m_FindClosestSelectableLocal(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Quaternion a3, ::FHENBGFPCCB* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_FINDCLOSESTSELECTABLELOCAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Quaternion, ::FHENBGFPCCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_FINDCLOSESTSELECTABLELOCAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_IsChildNavigable = ::System::Boolean (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*);
    struct Hook_m_IsChildNavigable { static constexpr ::std::uintptr_t rva = 0xFD27E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsChildNavigable"; using Fn = Fn_m_IsChildNavigable; };
    ::System::Boolean m_IsChildNavigable(::RPG::UINavigation::UINavigation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_ISCHILDNAVIGABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_ISCHILDNAVIGABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RebuildChildren = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RebuildChildren { static constexpr ::std::uintptr_t rva = 0xFD25ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RebuildChildren"; using Fn = Fn_m_RebuildChildren; };
    ::System::Void m_RebuildChildren(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_REBUILDCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_REBUILDCHILDREN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InvokeExtensionPostOnNavigation = ::System::Void (*)(void*, ::FHENBGFPCCB*, ::EJOHEMFHNAH*, const ::MethodInfo*);
    struct Hook_m_InvokeExtensionPostOnNavigation { static constexpr ::std::uintptr_t rva = 0xFD264F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InvokeExtensionPostOnNavigation"; using Fn = Fn_m_InvokeExtensionPostOnNavigation; };
    ::System::Void m_InvokeExtensionPostOnNavigation(::FHENBGFPCCB* a1, ::EJOHEMFHNAH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_INVOKEEXTENSIONPOSTONNAVIGATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHENBGFPCCB*, ::EJOHEMFHNAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_INVOKEEXTENSIONPOSTONNAVIGATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InvokeExtensionPostOnChildSelected = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*);
    struct Hook_m_InvokeExtensionPostOnChildSelected { static constexpr ::std::uintptr_t rva = 0xFD26B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InvokeExtensionPostOnChildSelected"; using Fn = Fn_m_InvokeExtensionPostOnChildSelected; };
    ::System::Void m_InvokeExtensionPostOnChildSelected(::RPG::UINavigation::UINavigation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_INVOKEEXTENSIONPOSTONCHILDSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_INVOKEEXTENSIONPOSTONCHILDSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InvokeExtensionPostOnChildDeselected = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*);
    struct Hook_m_InvokeExtensionPostOnChildDeselected { static constexpr ::std::uintptr_t rva = 0xFD26C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InvokeExtensionPostOnChildDeselected"; using Fn = Fn_m_InvokeExtensionPostOnChildDeselected; };
    ::System::Void m_InvokeExtensionPostOnChildDeselected(::RPG::UINavigation::UINavigation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_INVOKEEXTENSIONPOSTONCHILDDESELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_INVOKEEXTENSIONPOSTONCHILDDESELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateChildNavigationScore = ::System::Single (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Transform*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_CalculateChildNavigationScore { static constexpr ::std::uintptr_t rva = 0xFD2A840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateChildNavigationScore"; using Fn = Fn_CalculateChildNavigationScore; };
    ::System::Single CalculateChildNavigationScore(::UnityEngine::Vector2 a1, ::UnityEngine::Transform* a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_CALCULATECHILDNAVIGATIONSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Transform*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_CALCULATECHILDNAVIGATIONSCORE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CalculateChildNavigationScore = ::System::Single (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Transform*, ::UnityEngine::Vector2, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_m_CalculateChildNavigationScore { static constexpr ::std::uintptr_t rva = 0xFD2A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateChildNavigationScore"; using Fn = Fn_m_CalculateChildNavigationScore; };
    ::System::Single m_CalculateChildNavigationScore(::UnityEngine::Vector2 a1, ::UnityEngine::Transform* a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Quaternion a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_CALCULATECHILDNAVIGATIONSCORE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Transform*, ::UnityEngine::Vector2, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_CALCULATECHILDNAVIGATIONSCORE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetTransformCenterGlobalPos = ::UnityEngine::Vector3 (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetTransformCenterGlobalPos { static constexpr ::std::uintptr_t rva = 0xFD2AB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTransformCenterGlobalPos"; using Fn = Fn_GetTransformCenterGlobalPos; };
    static ::UnityEngine::Vector3 GetTransformCenterGlobalPos(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_GETTRANSFORMCENTERGLOBALPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_GETTRANSFORMCENTERGLOBALPOS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTransformLocalRect = ::UnityEngine::Rect (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetTransformLocalRect { static constexpr ::std::uintptr_t rva = 0xFD29F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTransformLocalRect"; using Fn = Fn_GetTransformLocalRect; };
    static ::UnityEngine::Rect GetTransformLocalRect(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_GETTRANSFORMLOCALRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_GETTRANSFORMLOCALRECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPointOnRectEdge = ::UnityEngine::Vector3 (*)(::UnityEngine::Rect, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetPointOnRectEdge { static constexpr ::std::uintptr_t rva = 0xFD28DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPointOnRectEdge"; using Fn = Fn_GetPointOnRectEdge; };
    static ::UnityEngine::Vector3 GetPointOnRectEdge(::UnityEngine::Rect a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_GETPOINTONRECTEDGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Rect, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_GETPOINTONRECTEDGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CalculateNavigationScore = ::System::Single (*)(::UnityEngine::Vector2, ::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_CalculateNavigationScore { static constexpr ::std::uintptr_t rva = 0xFD2A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateNavigationScore"; using Fn = Fn_CalculateNavigationScore; };
    static ::System::Single CalculateNavigationScore(::UnityEngine::Vector2 a1, ::UnityEngine::Rect a2, ::UnityEngine::Vector2 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONAREA_CALCULATENAVIGATIONSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector2, ::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONAREA_CALCULATENAVIGATIONSCORE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UINavigationArea) == 0xD0, "UINavigationArea size mismatch");
static_assert(offsetof(UINavigationArea, m_ConfigArea) == 0x90, "UINavigationArea.m_ConfigArea offset mismatch");
static_assert(offsetof(UINavigationArea, m_CustomFirstSelectableDelegate) == 0x98, "UINavigationArea.m_CustomFirstSelectableDelegate offset mismatch");
static_assert(offsetof(UINavigationArea, m_SavedNavigation) == 0xA0, "UINavigationArea.m_SavedNavigation offset mismatch");
static_assert(offsetof(UINavigationArea, m_Extension) == 0xA8, "UINavigationArea.m_Extension offset mismatch");
static_assert(offsetof(UINavigationArea, m_Children) == 0xB0, "UINavigationArea.m_Children offset mismatch");
static_assert(offsetof(UINavigationArea, m_ShouldUpdateChildren) == 0xB8, "UINavigationArea.m_ShouldUpdateChildren offset mismatch");
static_assert(offsetof(UINavigationArea, OnChildrenInvalidated) == 0xC0, "UINavigationArea.OnChildrenInvalidated offset mismatch");
static_assert(offsetof(UINavigationArea, m_AllowSelectSelf) == 0xC8, "UINavigationArea.m_AllowSelectSelf offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::UINavigation
