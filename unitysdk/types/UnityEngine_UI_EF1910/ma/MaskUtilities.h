#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_MASKUTILITIES_CTOR_OFFSET UNITYSDK_OFFSET(0x216D1DB0)
#define UNITYENGINE_UI_MASKUTILITIES_NOTIFY2DMASKSTATECHANGED_OFFSET UNITYSDK_OFFSET(0x216D0570)
#define UNITYENGINE_UI_MASKUTILITIES_NOTIFYSTENCILSTATECHANGED_OFFSET UNITYSDK_OFFSET(0x216CEE40)
#define UNITYENGINE_UI_MASKUTILITIES_NOTIFYSMOOTHMASKCHANGED_OFFSET UNITYSDK_OFFSET(0x216D0930)
#define UNITYENGINE_UI_MASKUTILITIES_FINDROOTSORTOVERRIDECANVAS_OFFSET UNITYSDK_OFFSET(0x216CFE10)
#define UNITYENGINE_UI_MASKUTILITIES_GETSMOOTHMASK_OFFSET UNITYSDK_OFFSET(0x216D0BC0)
#define UNITYENGINE_UI_MASKUTILITIES_GETSTENCILDEPTH_OFFSET UNITYSDK_OFFSET(0x216CFF70)
#define UNITYENGINE_UI_MASKUTILITIES_ISDESCENDANTORSELF_OFFSET UNITYSDK_OFFSET(0x216D1000)
#define UNITYENGINE_UI_MASKUTILITIES_GETRECTMASKFORCLIPPABLE_OFFSET UNITYSDK_OFFSET(0x216D10A0)
#define UNITYENGINE_UI_MASKUTILITIES_GETRECTMASKSFORCLIP_OFFSET UNITYSDK_OFFSET(0x216D1510)

namespace UnityEngine::UI {
namespace offsets {
struct MaskUtilities_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6817u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216D1DB0u;
    static constexpr ::std::uintptr_t kRva_Notify2DMaskStateChanged = 0x216D0570u;
    static constexpr ::std::uintptr_t kRva_NotifyStencilStateChanged = 0x216CEE40u;
    static constexpr ::std::uintptr_t kRva_NotifySmoothMaskChanged = 0x216D0930u;
    static constexpr ::std::uintptr_t kRva_FindRootSortOverrideCanvas = 0x216CFE10u;
    static constexpr ::std::uintptr_t kRva_GetSmoothMask = 0x216D0BC0u;
    static constexpr ::std::uintptr_t kRva_GetStencilDepth = 0x216CFF70u;
    static constexpr ::std::uintptr_t kRva_IsDescendantOrSelf = 0x216D1000u;
    static constexpr ::std::uintptr_t kRva_GetRectMaskForClippable = 0x216D10A0u;
    static constexpr ::std::uintptr_t kRva_GetRectMasksForClip = 0x216D1510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaskUtilities_TypeDefinitionIndex = 6817u;
#pragma pack(push, 1)
class MaskUtilities : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216D1DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKUTILITIES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKUTILITIES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Notify2DMaskStateChanged = ::System::Void (*)(::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_Notify2DMaskStateChanged { static constexpr ::std::uintptr_t rva = 0x216D0570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Notify2DMaskStateChanged"; using Fn = Fn_Notify2DMaskStateChanged; };
    static ::System::Void Notify2DMaskStateChanged(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKUTILITIES_NOTIFY2DMASKSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKUTILITIES_NOTIFY2DMASKSTATECHANGED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NotifyStencilStateChanged = ::System::Void (*)(::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_NotifyStencilStateChanged { static constexpr ::std::uintptr_t rva = 0x216CEE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyStencilStateChanged"; using Fn = Fn_NotifyStencilStateChanged; };
    static ::System::Void NotifyStencilStateChanged(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKUTILITIES_NOTIFYSTENCILSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKUTILITIES_NOTIFYSTENCILSTATECHANGED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NotifySmoothMaskChanged = ::System::Void (*)(::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_NotifySmoothMaskChanged { static constexpr ::std::uintptr_t rva = 0x216D0930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifySmoothMaskChanged"; using Fn = Fn_NotifySmoothMaskChanged; };
    static ::System::Void NotifySmoothMaskChanged(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKUTILITIES_NOTIFYSMOOTHMASKCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKUTILITIES_NOTIFYSMOOTHMASKCHANGED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindRootSortOverrideCanvas = ::UnityEngine::Transform* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_FindRootSortOverrideCanvas { static constexpr ::std::uintptr_t rva = 0x216CFE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindRootSortOverrideCanvas"; using Fn = Fn_FindRootSortOverrideCanvas; };
    static ::UnityEngine::Transform* FindRootSortOverrideCanvas(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKUTILITIES_FINDROOTSORTOVERRIDECANVAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKUTILITIES_FINDROOTSORTOVERRIDECANVAS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSmoothMask = ::UnityEngine::UI::SmoothMask* (*)(::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_GetSmoothMask { static constexpr ::std::uintptr_t rva = 0x216D0BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSmoothMask"; using Fn = Fn_GetSmoothMask; };
    static ::UnityEngine::UI::SmoothMask* GetSmoothMask(::UnityEngine::RectTransform* a1, ::UnityEngine::RectTransform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKUTILITIES_GETSMOOTHMASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::SmoothMask* (*)(::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKUTILITIES_GETSMOOTHMASK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetStencilDepth = ::System::Int32 (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetStencilDepth { static constexpr ::std::uintptr_t rva = 0x216CFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStencilDepth"; using Fn = Fn_GetStencilDepth; };
    static ::System::Int32 GetStencilDepth(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKUTILITIES_GETSTENCILDEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKUTILITIES_GETSTENCILDEPTH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsDescendantOrSelf = ::System::Boolean (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_IsDescendantOrSelf { static constexpr ::std::uintptr_t rva = 0x216D1000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDescendantOrSelf"; using Fn = Fn_IsDescendantOrSelf; };
    static ::System::Boolean IsDescendantOrSelf(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKUTILITIES_ISDESCENDANTORSELF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKUTILITIES_ISDESCENDANTORSELF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRectMaskForClippable = ::UnityEngine::UI::RectMask2D* (*)(::UnityEngine::UI::IClippable*, const ::MethodInfo*);
    struct Hook_GetRectMaskForClippable { static constexpr ::std::uintptr_t rva = 0x216D10A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRectMaskForClippable"; using Fn = Fn_GetRectMaskForClippable; };
    static ::UnityEngine::UI::RectMask2D* GetRectMaskForClippable(::UnityEngine::UI::IClippable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKUTILITIES_GETRECTMASKFORCLIPPABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::RectMask2D* (*)(::UnityEngine::UI::IClippable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKUTILITIES_GETRECTMASKFORCLIPPABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRectMasksForClip = ::System::Void (*)(::UnityEngine::UI::RectMask2D*, ::Il2CppList<::UnityEngine::UI::RectMask2D*>*, const ::MethodInfo*);
    struct Hook_GetRectMasksForClip { static constexpr ::std::uintptr_t rva = 0x216D1510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRectMasksForClip"; using Fn = Fn_GetRectMasksForClip; };
    static ::System::Void GetRectMasksForClip(::UnityEngine::UI::RectMask2D* a1, ::Il2CppList<::UnityEngine::UI::RectMask2D*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKUTILITIES_GETRECTMASKSFORCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::RectMask2D*, ::Il2CppList<::UnityEngine::UI::RectMask2D*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKUTILITIES_GETRECTMASKSFORCLIP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaskUtilities) == 0x10, "MaskUtilities size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
