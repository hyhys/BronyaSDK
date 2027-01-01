#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/tr/Transform.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_RECTTRANSFORM_CTOR_OFFSET UNITYSDK_OFFSET(0x215BEE30)
#define UNITYENGINE_RECTTRANSFORM_ADD_REAPPLYDRIVENPROPERTIES_OFFSET UNITYSDK_OFFSET(0x215BD600)
#define UNITYENGINE_RECTTRANSFORM_REMOVE_REAPPLYDRIVENPROPERTIES_OFFSET UNITYSDK_OFFSET(0x215BD690)
#define UNITYENGINE_RECTTRANSFORM_GET_RECT_OFFSET UNITYSDK_OFFSET(0x215BD720)
#define UNITYENGINE_RECTTRANSFORM_GET_ANCHORMIN_OFFSET UNITYSDK_OFFSET(0x215BD770)
#define UNITYENGINE_RECTTRANSFORM_SET_ANCHORMIN_OFFSET UNITYSDK_OFFSET(0x215BD7B0)
#define UNITYENGINE_RECTTRANSFORM_GET_ANCHORMAX_OFFSET UNITYSDK_OFFSET(0x215BD7E0)
#define UNITYENGINE_RECTTRANSFORM_SET_ANCHORMAX_OFFSET UNITYSDK_OFFSET(0x215BD820)
#define UNITYENGINE_RECTTRANSFORM_GET_ANCHOREDPOSITION_OFFSET UNITYSDK_OFFSET(0x215BD850)
#define UNITYENGINE_RECTTRANSFORM_SET_ANCHOREDPOSITION_OFFSET UNITYSDK_OFFSET(0x215BD890)
#define UNITYENGINE_RECTTRANSFORM_GET_SIZEDELTA_OFFSET UNITYSDK_OFFSET(0x215BD8C0)
#define UNITYENGINE_RECTTRANSFORM_SET_SIZEDELTA_OFFSET UNITYSDK_OFFSET(0x215BD900)
#define UNITYENGINE_RECTTRANSFORM_GET_PIVOT_OFFSET UNITYSDK_OFFSET(0x215BD930)
#define UNITYENGINE_RECTTRANSFORM_SET_PIVOT_OFFSET UNITYSDK_OFFSET(0x215BD970)
#define UNITYENGINE_RECTTRANSFORM_GET_ANCHOREDPOSITION3D_OFFSET UNITYSDK_OFFSET(0x215BD9A0)
#define UNITYENGINE_RECTTRANSFORM_SET_ANCHOREDPOSITION3D_OFFSET UNITYSDK_OFFSET(0x215BDA10)
#define UNITYENGINE_RECTTRANSFORM_GET_OFFSETMIN_OFFSET UNITYSDK_OFFSET(0x215BDA80)
#define UNITYENGINE_RECTTRANSFORM_SET_OFFSETMIN_OFFSET UNITYSDK_OFFSET(0x215BDB40)
#define UNITYENGINE_RECTTRANSFORM_GET_OFFSETMAX_OFFSET UNITYSDK_OFFSET(0x215BDD10)
#define UNITYENGINE_RECTTRANSFORM_SET_OFFSETMAX_OFFSET UNITYSDK_OFFSET(0x215BDE10)
#define UNITYENGINE_RECTTRANSFORM_GET_DRIVENBYOBJECT_OFFSET UNITYSDK_OFFSET(0x215BDFE0)
#define UNITYENGINE_RECTTRANSFORM_SET_DRIVENBYOBJECT_OFFSET UNITYSDK_OFFSET(0x215BDFF0)
#define UNITYENGINE_RECTTRANSFORM_GET_DRIVENPROPERTIES_OFFSET UNITYSDK_OFFSET(0x215BE000)
#define UNITYENGINE_RECTTRANSFORM_SET_DRIVENPROPERTIES_OFFSET UNITYSDK_OFFSET(0x215BE010)
#define UNITYENGINE_RECTTRANSFORM_FORCEUPDATERECTTRANSFORMS_OFFSET UNITYSDK_OFFSET(0x215BE020)
#define UNITYENGINE_RECTTRANSFORM_GETLOCALCORNERS_OFFSET UNITYSDK_OFFSET(0x215BE030)
#define UNITYENGINE_RECTTRANSFORM_GETWORLDCORNERS_OFFSET UNITYSDK_OFFSET(0x215BE160)
#define UNITYENGINE_RECTTRANSFORM_SETINSETANDSIZEFROMPARENTEDGE_OFFSET UNITYSDK_OFFSET(0x215BE670)
#define UNITYENGINE_RECTTRANSFORM_SETSIZEWITHCURRENTANCHORS_OFFSET UNITYSDK_OFFSET(0x215BE8C0)
#define UNITYENGINE_RECTTRANSFORM_SENDREAPPLYDRIVENPROPERTIES_OFFSET UNITYSDK_OFFSET(0x215BEAC0)
#define UNITYENGINE_RECTTRANSFORM_GETRECTINPARENTSPACE_OFFSET UNITYSDK_OFFSET(0x215BEB00)
#define UNITYENGINE_RECTTRANSFORM_GETPARENTSIZE_OFFSET UNITYSDK_OFFSET(0x215BEA70)
#define UNITYENGINE_RECTTRANSFORM_GETCANVASTOCLIPMATRIX_OFFSET UNITYSDK_OFFSET(0x215BEDC0)
#define UNITYENGINE_RECTTRANSFORM_GET_RECT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BD760)
#define UNITYENGINE_RECTTRANSFORM_GET_ANCHORMIN_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BD7A0)
#define UNITYENGINE_RECTTRANSFORM_SET_ANCHORMIN_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BD7D0)
#define UNITYENGINE_RECTTRANSFORM_GET_ANCHORMAX_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BD810)
#define UNITYENGINE_RECTTRANSFORM_SET_ANCHORMAX_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BD840)
#define UNITYENGINE_RECTTRANSFORM_GET_ANCHOREDPOSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BD880)
#define UNITYENGINE_RECTTRANSFORM_SET_ANCHOREDPOSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BD8B0)
#define UNITYENGINE_RECTTRANSFORM_GET_SIZEDELTA_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BD8F0)
#define UNITYENGINE_RECTTRANSFORM_SET_SIZEDELTA_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BD920)
#define UNITYENGINE_RECTTRANSFORM_GET_PIVOT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BD960)
#define UNITYENGINE_RECTTRANSFORM_SET_PIVOT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BD990)
#define UNITYENGINE_RECTTRANSFORM_GETCANVASTOCLIPMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BEE20)

namespace UnityEngine {
namespace offsets {
struct RectTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4404u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_reapplyDrivenProperties = 0x80A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215BEE30u;
    static constexpr ::std::uintptr_t kRva_add_reapplyDrivenProperties = 0x215BD600u;
    static constexpr ::std::uintptr_t kRva_remove_reapplyDrivenProperties = 0x215BD690u;
    static constexpr ::std::uintptr_t kRva_get_rect = 0x215BD720u;
    static constexpr ::std::uintptr_t kRva_get_anchorMin = 0x215BD770u;
    static constexpr ::std::uintptr_t kRva_set_anchorMin = 0x215BD7B0u;
    static constexpr ::std::uintptr_t kRva_get_anchorMax = 0x215BD7E0u;
    static constexpr ::std::uintptr_t kRva_set_anchorMax = 0x215BD820u;
    static constexpr ::std::uintptr_t kRva_get_anchoredPosition = 0x215BD850u;
    static constexpr ::std::uintptr_t kRva_set_anchoredPosition = 0x215BD890u;
    static constexpr ::std::uintptr_t kRva_get_sizeDelta = 0x215BD8C0u;
    static constexpr ::std::uintptr_t kRva_set_sizeDelta = 0x215BD900u;
    static constexpr ::std::uintptr_t kRva_get_pivot = 0x215BD930u;
    static constexpr ::std::uintptr_t kRva_set_pivot = 0x215BD970u;
    static constexpr ::std::uintptr_t kRva_get_anchoredPosition3D = 0x215BD9A0u;
    static constexpr ::std::uintptr_t kRva_set_anchoredPosition3D = 0x215BDA10u;
    static constexpr ::std::uintptr_t kRva_get_offsetMin = 0x215BDA80u;
    static constexpr ::std::uintptr_t kRva_set_offsetMin = 0x215BDB40u;
    static constexpr ::std::uintptr_t kRva_get_offsetMax = 0x215BDD10u;
    static constexpr ::std::uintptr_t kRva_set_offsetMax = 0x215BDE10u;
    static constexpr ::std::uintptr_t kRva_get_drivenByObject = 0x215BDFE0u;
    static constexpr ::std::uintptr_t kRva_set_drivenByObject = 0x215BDFF0u;
    static constexpr ::std::uintptr_t kRva_get_drivenProperties = 0x215BE000u;
    static constexpr ::std::uintptr_t kRva_set_drivenProperties = 0x215BE010u;
    static constexpr ::std::uintptr_t kRva_ForceUpdateRectTransforms = 0x215BE020u;
    static constexpr ::std::uintptr_t kRva_GetLocalCorners = 0x215BE030u;
    static constexpr ::std::uintptr_t kRva_GetWorldCorners = 0x215BE160u;
    static constexpr ::std::uintptr_t kRva_SetInsetAndSizeFromParentEdge = 0x215BE670u;
    static constexpr ::std::uintptr_t kRva_SetSizeWithCurrentAnchors = 0x215BE8C0u;
    static constexpr ::std::uintptr_t kRva_SendReapplyDrivenProperties = 0x215BEAC0u;
    static constexpr ::std::uintptr_t kRva_GetRectInParentSpace = 0x215BEB00u;
    static constexpr ::std::uintptr_t kRva_GetParentSize = 0x215BEA70u;
    static constexpr ::std::uintptr_t kRva_GetCanvasToClipMatrix = 0x215BEDC0u;
    static constexpr ::std::uintptr_t kRva_get_rect_Injected = 0x215BD760u;
    static constexpr ::std::uintptr_t kRva_get_anchorMin_Injected = 0x215BD7A0u;
    static constexpr ::std::uintptr_t kRva_set_anchorMin_Injected = 0x215BD7D0u;
    static constexpr ::std::uintptr_t kRva_get_anchorMax_Injected = 0x215BD810u;
    static constexpr ::std::uintptr_t kRva_set_anchorMax_Injected = 0x215BD840u;
    static constexpr ::std::uintptr_t kRva_get_anchoredPosition_Injected = 0x215BD880u;
    static constexpr ::std::uintptr_t kRva_set_anchoredPosition_Injected = 0x215BD8B0u;
    static constexpr ::std::uintptr_t kRva_get_sizeDelta_Injected = 0x215BD8F0u;
    static constexpr ::std::uintptr_t kRva_set_sizeDelta_Injected = 0x215BD920u;
    static constexpr ::std::uintptr_t kRva_get_pivot_Injected = 0x215BD960u;
    static constexpr ::std::uintptr_t kRva_set_pivot_Injected = 0x215BD990u;
    static constexpr ::std::uintptr_t kRva_GetCanvasToClipMatrix_Injected = 0x215BEE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RectTransform_TypeDefinitionIndex = 4404u;
#pragma pack(push, 1)
class RectTransform : public ::UnityEngine::Transform {
public:
    using Edge = ::UnityEngine::RectTransform__Edge;
    using Axis = ::UnityEngine::RectTransform__Axis;
    using ReapplyDrivenProperties = ::UnityEngine::RectTransform__ReapplyDrivenProperties;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::RectTransform__ReapplyDrivenProperties** StaticGet_reapplyDrivenProperties() noexcept {
        return reinterpret_cast<::UnityEngine::RectTransform__ReapplyDrivenProperties**>(::Il2CppClass::GetStaticFieldFromIndex(RectTransform_TypeDefinitionIndex, 0x80A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215BEE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_reapplyDrivenProperties = ::System::Void (*)(::UnityEngine::RectTransform__ReapplyDrivenProperties*, const ::MethodInfo*);
    struct Hook_add_reapplyDrivenProperties { static constexpr ::std::uintptr_t rva = 0x215BD600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_reapplyDrivenProperties"; using Fn = Fn_add_reapplyDrivenProperties; };
    static ::System::Void add_reapplyDrivenProperties(::UnityEngine::RectTransform__ReapplyDrivenProperties* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_ADD_REAPPLYDRIVENPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform__ReapplyDrivenProperties*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_ADD_REAPPLYDRIVENPROPERTIES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_reapplyDrivenProperties = ::System::Void (*)(::UnityEngine::RectTransform__ReapplyDrivenProperties*, const ::MethodInfo*);
    struct Hook_remove_reapplyDrivenProperties { static constexpr ::std::uintptr_t rva = 0x215BD690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_reapplyDrivenProperties"; using Fn = Fn_remove_reapplyDrivenProperties; };
    static ::System::Void remove_reapplyDrivenProperties(::UnityEngine::RectTransform__ReapplyDrivenProperties* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_REMOVE_REAPPLYDRIVENPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform__ReapplyDrivenProperties*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_REMOVE_REAPPLYDRIVENPROPERTIES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_rect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_rect { static constexpr ::std::uintptr_t rva = 0x215BD720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rect"; using Fn = Fn_get_rect; };
    ::UnityEngine::Rect get_rect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_GET_RECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_GET_RECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_anchorMin = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_anchorMin { static constexpr ::std::uintptr_t rva = 0x215BD770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_anchorMin"; using Fn = Fn_get_anchorMin; };
    ::UnityEngine::Vector2 get_anchorMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_GET_ANCHORMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_GET_ANCHORMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_anchorMin = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_anchorMin { static constexpr ::std::uintptr_t rva = 0x215BD7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_anchorMin"; using Fn = Fn_set_anchorMin; };
    ::System::Void set_anchorMin(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_SET_ANCHORMIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_SET_ANCHORMIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_anchorMax = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_anchorMax { static constexpr ::std::uintptr_t rva = 0x215BD7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_anchorMax"; using Fn = Fn_get_anchorMax; };
    ::UnityEngine::Vector2 get_anchorMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_GET_ANCHORMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_GET_ANCHORMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_anchorMax = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_anchorMax { static constexpr ::std::uintptr_t rva = 0x215BD820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_anchorMax"; using Fn = Fn_set_anchorMax; };
    ::System::Void set_anchorMax(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_SET_ANCHORMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_SET_ANCHORMAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_anchoredPosition = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_anchoredPosition { static constexpr ::std::uintptr_t rva = 0x215BD850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_anchoredPosition"; using Fn = Fn_get_anchoredPosition; };
    ::UnityEngine::Vector2 get_anchoredPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_GET_ANCHOREDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_GET_ANCHOREDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_anchoredPosition = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_anchoredPosition { static constexpr ::std::uintptr_t rva = 0x215BD890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_anchoredPosition"; using Fn = Fn_set_anchoredPosition; };
    ::System::Void set_anchoredPosition(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_SET_ANCHOREDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_SET_ANCHOREDPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sizeDelta = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sizeDelta { static constexpr ::std::uintptr_t rva = 0x215BD8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sizeDelta"; using Fn = Fn_get_sizeDelta; };
    ::UnityEngine::Vector2 get_sizeDelta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_GET_SIZEDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_GET_SIZEDELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sizeDelta = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_sizeDelta { static constexpr ::std::uintptr_t rva = 0x215BD900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sizeDelta"; using Fn = Fn_set_sizeDelta; };
    ::System::Void set_sizeDelta(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_SET_SIZEDELTA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_SET_SIZEDELTA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pivot = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_pivot { static constexpr ::std::uintptr_t rva = 0x215BD930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pivot"; using Fn = Fn_get_pivot; };
    ::UnityEngine::Vector2 get_pivot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_GET_PIVOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_GET_PIVOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pivot = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_pivot { static constexpr ::std::uintptr_t rva = 0x215BD970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pivot"; using Fn = Fn_set_pivot; };
    ::System::Void set_pivot(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_SET_PIVOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_SET_PIVOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_anchoredPosition3D = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_anchoredPosition3D { static constexpr ::std::uintptr_t rva = 0x215BD9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_anchoredPosition3D"; using Fn = Fn_get_anchoredPosition3D; };
    ::UnityEngine::Vector3 get_anchoredPosition3D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_GET_ANCHOREDPOSITION3D_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_GET_ANCHOREDPOSITION3D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_anchoredPosition3D = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_anchoredPosition3D { static constexpr ::std::uintptr_t rva = 0x215BDA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_anchoredPosition3D"; using Fn = Fn_set_anchoredPosition3D; };
    ::System::Void set_anchoredPosition3D(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_SET_ANCHOREDPOSITION3D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_SET_ANCHOREDPOSITION3D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_offsetMin = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_offsetMin { static constexpr ::std::uintptr_t rva = 0x215BDA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_offsetMin"; using Fn = Fn_get_offsetMin; };
    ::UnityEngine::Vector2 get_offsetMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_GET_OFFSETMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_GET_OFFSETMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_offsetMin = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_offsetMin { static constexpr ::std::uintptr_t rva = 0x215BDB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_offsetMin"; using Fn = Fn_set_offsetMin; };
    ::System::Void set_offsetMin(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_SET_OFFSETMIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_SET_OFFSETMIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_offsetMax = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_offsetMax { static constexpr ::std::uintptr_t rva = 0x215BDD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_offsetMax"; using Fn = Fn_get_offsetMax; };
    ::UnityEngine::Vector2 get_offsetMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_GET_OFFSETMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_GET_OFFSETMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_offsetMax = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_offsetMax { static constexpr ::std::uintptr_t rva = 0x215BDE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_offsetMax"; using Fn = Fn_set_offsetMax; };
    ::System::Void set_offsetMax(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_SET_OFFSETMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_SET_OFFSETMAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_drivenByObject = ::UnityEngine::Object* (*)(void*, const ::MethodInfo*);
    struct Hook_get_drivenByObject { static constexpr ::std::uintptr_t rva = 0x215BDFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_drivenByObject"; using Fn = Fn_get_drivenByObject; };
    ::UnityEngine::Object* get_drivenByObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_GET_DRIVENBYOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_GET_DRIVENBYOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_drivenByObject = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_set_drivenByObject { static constexpr ::std::uintptr_t rva = 0x215BDFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_drivenByObject"; using Fn = Fn_set_drivenByObject; };
    ::System::Void set_drivenByObject(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_SET_DRIVENBYOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_SET_DRIVENBYOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_drivenProperties = ::UnityEngine::DrivenTransformProperties (*)(void*, const ::MethodInfo*);
    struct Hook_get_drivenProperties { static constexpr ::std::uintptr_t rva = 0x215BE000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_drivenProperties"; using Fn = Fn_get_drivenProperties; };
    ::UnityEngine::DrivenTransformProperties get_drivenProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_GET_DRIVENPROPERTIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::DrivenTransformProperties (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_GET_DRIVENPROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_drivenProperties = ::System::Void (*)(void*, ::UnityEngine::DrivenTransformProperties, const ::MethodInfo*);
    struct Hook_set_drivenProperties { static constexpr ::std::uintptr_t rva = 0x215BE010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_drivenProperties"; using Fn = Fn_set_drivenProperties; };
    ::System::Void set_drivenProperties(::UnityEngine::DrivenTransformProperties a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_SET_DRIVENPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::DrivenTransformProperties, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_SET_DRIVENPROPERTIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceUpdateRectTransforms = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceUpdateRectTransforms { static constexpr ::std::uintptr_t rva = 0x215BE020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceUpdateRectTransforms"; using Fn = Fn_ForceUpdateRectTransforms; };
    ::System::Void ForceUpdateRectTransforms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_FORCEUPDATERECTTRANSFORMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_FORCEUPDATERECTTRANSFORMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLocalCorners = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_GetLocalCorners { static constexpr ::std::uintptr_t rva = 0x215BE030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalCorners"; using Fn = Fn_GetLocalCorners; };
    ::System::Void GetLocalCorners(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_GETLOCALCORNERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_GETLOCALCORNERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWorldCorners = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_GetWorldCorners { static constexpr ::std::uintptr_t rva = 0x215BE160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldCorners"; using Fn = Fn_GetWorldCorners; };
    ::System::Void GetWorldCorners(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_GETWORLDCORNERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_GETWORLDCORNERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetInsetAndSizeFromParentEdge = ::System::Void (*)(void*, ::UnityEngine::RectTransform__Edge, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetInsetAndSizeFromParentEdge { static constexpr ::std::uintptr_t rva = 0x215BE670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInsetAndSizeFromParentEdge"; using Fn = Fn_SetInsetAndSizeFromParentEdge; };
    ::System::Void SetInsetAndSizeFromParentEdge(::UnityEngine::RectTransform__Edge a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_SETINSETANDSIZEFROMPARENTEDGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform__Edge, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_SETINSETANDSIZEFROMPARENTEDGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetSizeWithCurrentAnchors = ::System::Void (*)(void*, ::UnityEngine::RectTransform__Axis, ::System::Single, const ::MethodInfo*);
    struct Hook_SetSizeWithCurrentAnchors { static constexpr ::std::uintptr_t rva = 0x215BE8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSizeWithCurrentAnchors"; using Fn = Fn_SetSizeWithCurrentAnchors; };
    ::System::Void SetSizeWithCurrentAnchors(::UnityEngine::RectTransform__Axis a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_SETSIZEWITHCURRENTANCHORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform__Axis, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_SETSIZEWITHCURRENTANCHORS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendReapplyDrivenProperties = ::System::Void (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_SendReapplyDrivenProperties { static constexpr ::std::uintptr_t rva = 0x215BEAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendReapplyDrivenProperties"; using Fn = Fn_SendReapplyDrivenProperties; };
    static ::System::Void SendReapplyDrivenProperties(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_SENDREAPPLYDRIVENPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_SENDREAPPLYDRIVENPROPERTIES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRectInParentSpace = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_GetRectInParentSpace { static constexpr ::std::uintptr_t rva = 0x215BEB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRectInParentSpace"; using Fn = Fn_GetRectInParentSpace; };
    ::UnityEngine::Rect GetRectInParentSpace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_GETRECTINPARENTSPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_GETRECTINPARENTSPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetParentSize = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetParentSize { static constexpr ::std::uintptr_t rva = 0x215BEA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParentSize"; using Fn = Fn_GetParentSize; };
    ::UnityEngine::Vector2 GetParentSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_GETPARENTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_GETPARENTSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCanvasToClipMatrix = ::UnityEngine::Matrix4x4 (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_GetCanvasToClipMatrix { static constexpr ::std::uintptr_t rva = 0x215BEDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCanvasToClipMatrix"; using Fn = Fn_GetCanvasToClipMatrix; };
    ::UnityEngine::Matrix4x4 GetCanvasToClipMatrix(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_GETCANVASTOCLIPMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_GETCANVASTOCLIPMATRIX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rect_Injected = ::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_get_rect_Injected { static constexpr ::std::uintptr_t rva = 0x215BD760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rect_Injected"; using Fn = Fn_get_rect_Injected; };
    ::System::Void get_rect_Injected(::UnityEngine::Rect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_GET_RECT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_GET_RECT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_anchorMin_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_anchorMin_Injected { static constexpr ::std::uintptr_t rva = 0x215BD7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_anchorMin_Injected"; using Fn = Fn_get_anchorMin_Injected; };
    ::System::Void get_anchorMin_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_GET_ANCHORMIN_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_GET_ANCHORMIN_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_anchorMin_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_set_anchorMin_Injected { static constexpr ::std::uintptr_t rva = 0x215BD7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_anchorMin_Injected"; using Fn = Fn_set_anchorMin_Injected; };
    ::System::Void set_anchorMin_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_SET_ANCHORMIN_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_SET_ANCHORMIN_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_anchorMax_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_anchorMax_Injected { static constexpr ::std::uintptr_t rva = 0x215BD810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_anchorMax_Injected"; using Fn = Fn_get_anchorMax_Injected; };
    ::System::Void get_anchorMax_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_GET_ANCHORMAX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_GET_ANCHORMAX_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_anchorMax_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_set_anchorMax_Injected { static constexpr ::std::uintptr_t rva = 0x215BD840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_anchorMax_Injected"; using Fn = Fn_set_anchorMax_Injected; };
    ::System::Void set_anchorMax_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_SET_ANCHORMAX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_SET_ANCHORMAX_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_anchoredPosition_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_anchoredPosition_Injected { static constexpr ::std::uintptr_t rva = 0x215BD880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_anchoredPosition_Injected"; using Fn = Fn_get_anchoredPosition_Injected; };
    ::System::Void get_anchoredPosition_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_GET_ANCHOREDPOSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_GET_ANCHOREDPOSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_anchoredPosition_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_set_anchoredPosition_Injected { static constexpr ::std::uintptr_t rva = 0x215BD8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_anchoredPosition_Injected"; using Fn = Fn_set_anchoredPosition_Injected; };
    ::System::Void set_anchoredPosition_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_SET_ANCHOREDPOSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_SET_ANCHOREDPOSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sizeDelta_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_sizeDelta_Injected { static constexpr ::std::uintptr_t rva = 0x215BD8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sizeDelta_Injected"; using Fn = Fn_get_sizeDelta_Injected; };
    ::System::Void get_sizeDelta_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_GET_SIZEDELTA_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_GET_SIZEDELTA_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_sizeDelta_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_set_sizeDelta_Injected { static constexpr ::std::uintptr_t rva = 0x215BD920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sizeDelta_Injected"; using Fn = Fn_set_sizeDelta_Injected; };
    ::System::Void set_sizeDelta_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_SET_SIZEDELTA_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_SET_SIZEDELTA_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pivot_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_pivot_Injected { static constexpr ::std::uintptr_t rva = 0x215BD960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pivot_Injected"; using Fn = Fn_get_pivot_Injected; };
    ::System::Void get_pivot_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_GET_PIVOT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_GET_PIVOT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_pivot_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_set_pivot_Injected { static constexpr ::std::uintptr_t rva = 0x215BD990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pivot_Injected"; using Fn = Fn_set_pivot_Injected; };
    ::System::Void set_pivot_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_SET_PIVOT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_SET_PIVOT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCanvasToClipMatrix_Injected = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_GetCanvasToClipMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x215BEE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCanvasToClipMatrix_Injected"; using Fn = Fn_GetCanvasToClipMatrix_Injected; };
    ::System::Void GetCanvasToClipMatrix_Injected(::UnityEngine::RectTransform* a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORM_GETCANVASTOCLIPMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORM_GETCANVASTOCLIPMATRIX_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RectTransform) == 0x18, "RectTransform size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
