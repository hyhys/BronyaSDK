#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_CANVAS_CTOR_OFFSET UNITYSDK_OFFSET(0x216719D0)
#define UNITYENGINE_CANVAS_ADD_PREWILLRENDERCANVASES_OFFSET UNITYSDK_OFFSET(0x21671370)
#define UNITYENGINE_CANVAS_REMOVE_PREWILLRENDERCANVASES_OFFSET UNITYSDK_OFFSET(0x21671400)
#define UNITYENGINE_CANVAS_ADD_WILLRENDERCANVASES_OFFSET UNITYSDK_OFFSET(0x21671490)
#define UNITYENGINE_CANVAS_REMOVE_WILLRENDERCANVASES_OFFSET UNITYSDK_OFFSET(0x21671520)
#define UNITYENGINE_CANVAS_GET_RENDERMODE_OFFSET UNITYSDK_OFFSET(0x216715B0)
#define UNITYENGINE_CANVAS_SET_RENDERMODE_OFFSET UNITYSDK_OFFSET(0x216715C0)
#define UNITYENGINE_CANVAS_GET_OVERRIDERENDERMODE_OFFSET UNITYSDK_OFFSET(0x216715D0)
#define UNITYENGINE_CANVAS_SET_OVERRIDERENDERMODE_OFFSET UNITYSDK_OFFSET(0x216715E0)
#define UNITYENGINE_CANVAS_GET_ISROOTCANVAS_OFFSET UNITYSDK_OFFSET(0x216715F0)
#define UNITYENGINE_CANVAS_GET_PIXELRECT_OFFSET UNITYSDK_OFFSET(0x21671600)
#define UNITYENGINE_CANVAS_GET_SCALEFACTOR_OFFSET UNITYSDK_OFFSET(0x21671650)
#define UNITYENGINE_CANVAS_SET_SCALEFACTOR_OFFSET UNITYSDK_OFFSET(0x21671660)
#define UNITYENGINE_CANVAS_GET_REFERENCEPIXELSPERUNIT_OFFSET UNITYSDK_OFFSET(0x21671670)
#define UNITYENGINE_CANVAS_SET_REFERENCEPIXELSPERUNIT_OFFSET UNITYSDK_OFFSET(0x21671680)
#define UNITYENGINE_CANVAS_GET_OVERRIDEPIXELPERFECT_OFFSET UNITYSDK_OFFSET(0x21671690)
#define UNITYENGINE_CANVAS_SET_OVERRIDEPIXELPERFECT_OFFSET UNITYSDK_OFFSET(0x216716A0)
#define UNITYENGINE_CANVAS_GET_PIXELPERFECT_OFFSET UNITYSDK_OFFSET(0x216716B0)
#define UNITYENGINE_CANVAS_SET_PIXELPERFECT_OFFSET UNITYSDK_OFFSET(0x216716C0)
#define UNITYENGINE_CANVAS_GET_PLANEDISTANCE_OFFSET UNITYSDK_OFFSET(0x216716D0)
#define UNITYENGINE_CANVAS_SET_PLANEDISTANCE_OFFSET UNITYSDK_OFFSET(0x216716E0)
#define UNITYENGINE_CANVAS_GET_RENDERORDER_OFFSET UNITYSDK_OFFSET(0x216716F0)
#define UNITYENGINE_CANVAS_GET_OVERRIDESORTING_OFFSET UNITYSDK_OFFSET(0x21671700)
#define UNITYENGINE_CANVAS_SET_OVERRIDESORTING_OFFSET UNITYSDK_OFFSET(0x21671710)
#define UNITYENGINE_CANVAS_GET_SORTINGORDER_OFFSET UNITYSDK_OFFSET(0x21671720)
#define UNITYENGINE_CANVAS_SET_SORTINGORDER_OFFSET UNITYSDK_OFFSET(0x21671730)
#define UNITYENGINE_CANVAS_GET_TARGETDISPLAY_OFFSET UNITYSDK_OFFSET(0x21671740)
#define UNITYENGINE_CANVAS_SET_TARGETDISPLAY_OFFSET UNITYSDK_OFFSET(0x21671750)
#define UNITYENGINE_CANVAS_GET_SORTINGLAYERID_OFFSET UNITYSDK_OFFSET(0x21671760)
#define UNITYENGINE_CANVAS_SET_SORTINGLAYERID_OFFSET UNITYSDK_OFFSET(0x21671770)
#define UNITYENGINE_CANVAS_GET_CACHEDSORTINGLAYERVALUE_OFFSET UNITYSDK_OFFSET(0x21671780)
#define UNITYENGINE_CANVAS_GET_ADDITIONALSHADERCHANNELS_OFFSET UNITYSDK_OFFSET(0x21671790)
#define UNITYENGINE_CANVAS_SET_ADDITIONALSHADERCHANNELS_OFFSET UNITYSDK_OFFSET(0x216717A0)
#define UNITYENGINE_CANVAS_GET_UVCHANNELDIMENSION_OFFSET UNITYSDK_OFFSET(0x216717B0)
#define UNITYENGINE_CANVAS_SET_UVCHANNELDIMENSION_OFFSET UNITYSDK_OFFSET(0x216717C0)
#define UNITYENGINE_CANVAS_GET_SORTINGLAYERNAME_OFFSET UNITYSDK_OFFSET(0x216717D0)
#define UNITYENGINE_CANVAS_SET_SORTINGLAYERNAME_OFFSET UNITYSDK_OFFSET(0x216717E0)
#define UNITYENGINE_CANVAS_GET_ROOTCANVAS_OFFSET UNITYSDK_OFFSET(0x216717F0)
#define UNITYENGINE_CANVAS_GET_RENDERINGDISPLAYSIZE_OFFSET UNITYSDK_OFFSET(0x21671800)
#define UNITYENGINE_CANVAS_GET_RENDERINGLAYERMASK_OFFSET UNITYSDK_OFFSET(0x21671840)
#define UNITYENGINE_CANVAS_SET_RENDERINGLAYERMASK_OFFSET UNITYSDK_OFFSET(0x21671850)
#define UNITYENGINE_CANVAS_GET_WORLDCAMERA_OFFSET UNITYSDK_OFFSET(0x21671860)
#define UNITYENGINE_CANVAS_SET_WORLDCAMERA_OFFSET UNITYSDK_OFFSET(0x21671870)
#define UNITYENGINE_CANVAS_GET_NORMALIZEDSORTINGGRIDSIZE_OFFSET UNITYSDK_OFFSET(0x21671880)
#define UNITYENGINE_CANVAS_SET_NORMALIZEDSORTINGGRIDSIZE_OFFSET UNITYSDK_OFFSET(0x21671890)
#define UNITYENGINE_CANVAS_GET_SORTINGGRIDNORMALIZEDSIZE_OFFSET UNITYSDK_OFFSET(0x216718A0)
#define UNITYENGINE_CANVAS_SET_SORTINGGRIDNORMALIZEDSIZE_OFFSET UNITYSDK_OFFSET(0x216718B0)
#define UNITYENGINE_CANVAS_GETDEFAULTCANVASTEXTMATERIAL_OFFSET UNITYSDK_OFFSET(0x216718C0)
#define UNITYENGINE_CANVAS_GETDEFAULTCANVASMATERIAL_OFFSET UNITYSDK_OFFSET(0x216718D0)
#define UNITYENGINE_CANVAS_GETETC1SUPPORTEDCANVASMATERIAL_OFFSET UNITYSDK_OFFSET(0x216718E0)
#define UNITYENGINE_CANVAS_SETRUNTIMEATLASTEXTURE_OFFSET UNITYSDK_OFFSET(0x216718F0)
#define UNITYENGINE_CANVAS_CACHEDEFAULTCANVASMATERIAL_OFFSET UNITYSDK_OFFSET(0x21671900)
#define UNITYENGINE_CANVAS_FORCEUPDATECANVASES_OFFSET UNITYSDK_OFFSET(0x21671910)
#define UNITYENGINE_CANVAS_SENDPREWILLRENDERCANVASES_OFFSET UNITYSDK_OFFSET(0x21671960)
#define UNITYENGINE_CANVAS_SENDWILLRENDERCANVASES_OFFSET UNITYSDK_OFFSET(0x21671990)
#define UNITYENGINE_CANVAS_GET_PIXELRECT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21671640)
#define UNITYENGINE_CANVAS_GET_RENDERINGDISPLAYSIZE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21671830)

namespace UnityEngine {
namespace offsets {
struct Canvas_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6047u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_preWillRenderCanvases = 0x430u;
    static constexpr ::std::uint32_t kStatic_willRenderCanvases = 0x438u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216719D0u;
    static constexpr ::std::uintptr_t kRva_add_preWillRenderCanvases = 0x21671370u;
    static constexpr ::std::uintptr_t kRva_remove_preWillRenderCanvases = 0x21671400u;
    static constexpr ::std::uintptr_t kRva_add_willRenderCanvases = 0x21671490u;
    static constexpr ::std::uintptr_t kRva_remove_willRenderCanvases = 0x21671520u;
    static constexpr ::std::uintptr_t kRva_get_renderMode = 0x216715B0u;
    static constexpr ::std::uintptr_t kRva_set_renderMode = 0x216715C0u;
    static constexpr ::std::uintptr_t kRva_get_overrideRenderMode = 0x216715D0u;
    static constexpr ::std::uintptr_t kRva_set_overrideRenderMode = 0x216715E0u;
    static constexpr ::std::uintptr_t kRva_get_isRootCanvas = 0x216715F0u;
    static constexpr ::std::uintptr_t kRva_get_pixelRect = 0x21671600u;
    static constexpr ::std::uintptr_t kRva_get_scaleFactor = 0x21671650u;
    static constexpr ::std::uintptr_t kRva_set_scaleFactor = 0x21671660u;
    static constexpr ::std::uintptr_t kRva_get_referencePixelsPerUnit = 0x21671670u;
    static constexpr ::std::uintptr_t kRva_set_referencePixelsPerUnit = 0x21671680u;
    static constexpr ::std::uintptr_t kRva_get_overridePixelPerfect = 0x21671690u;
    static constexpr ::std::uintptr_t kRva_set_overridePixelPerfect = 0x216716A0u;
    static constexpr ::std::uintptr_t kRva_get_pixelPerfect = 0x216716B0u;
    static constexpr ::std::uintptr_t kRva_set_pixelPerfect = 0x216716C0u;
    static constexpr ::std::uintptr_t kRva_get_planeDistance = 0x216716D0u;
    static constexpr ::std::uintptr_t kRva_set_planeDistance = 0x216716E0u;
    static constexpr ::std::uintptr_t kRva_get_renderOrder = 0x216716F0u;
    static constexpr ::std::uintptr_t kRva_get_overrideSorting = 0x21671700u;
    static constexpr ::std::uintptr_t kRva_set_overrideSorting = 0x21671710u;
    static constexpr ::std::uintptr_t kRva_get_sortingOrder = 0x21671720u;
    static constexpr ::std::uintptr_t kRva_set_sortingOrder = 0x21671730u;
    static constexpr ::std::uintptr_t kRva_get_targetDisplay = 0x21671740u;
    static constexpr ::std::uintptr_t kRva_set_targetDisplay = 0x21671750u;
    static constexpr ::std::uintptr_t kRva_get_sortingLayerID = 0x21671760u;
    static constexpr ::std::uintptr_t kRva_set_sortingLayerID = 0x21671770u;
    static constexpr ::std::uintptr_t kRva_get_cachedSortingLayerValue = 0x21671780u;
    static constexpr ::std::uintptr_t kRva_get_additionalShaderChannels = 0x21671790u;
    static constexpr ::std::uintptr_t kRva_set_additionalShaderChannels = 0x216717A0u;
    static constexpr ::std::uintptr_t kRva_get_uvChannelDimension = 0x216717B0u;
    static constexpr ::std::uintptr_t kRva_set_uvChannelDimension = 0x216717C0u;
    static constexpr ::std::uintptr_t kRva_get_sortingLayerName = 0x216717D0u;
    static constexpr ::std::uintptr_t kRva_set_sortingLayerName = 0x216717E0u;
    static constexpr ::std::uintptr_t kRva_get_rootCanvas = 0x216717F0u;
    static constexpr ::std::uintptr_t kRva_get_renderingDisplaySize = 0x21671800u;
    static constexpr ::std::uintptr_t kRva_get_renderingLayerMask = 0x21671840u;
    static constexpr ::std::uintptr_t kRva_set_renderingLayerMask = 0x21671850u;
    static constexpr ::std::uintptr_t kRva_get_worldCamera = 0x21671860u;
    static constexpr ::std::uintptr_t kRva_set_worldCamera = 0x21671870u;
    static constexpr ::std::uintptr_t kRva_get_normalizedSortingGridSize = 0x21671880u;
    static constexpr ::std::uintptr_t kRva_set_normalizedSortingGridSize = 0x21671890u;
    static constexpr ::std::uintptr_t kRva_get_sortingGridNormalizedSize = 0x216718A0u;
    static constexpr ::std::uintptr_t kRva_set_sortingGridNormalizedSize = 0x216718B0u;
    static constexpr ::std::uintptr_t kRva_GetDefaultCanvasTextMaterial = 0x216718C0u;
    static constexpr ::std::uintptr_t kRva_GetDefaultCanvasMaterial = 0x216718D0u;
    static constexpr ::std::uintptr_t kRva_GetETC1SupportedCanvasMaterial = 0x216718E0u;
    static constexpr ::std::uintptr_t kRva_SetRuntimeAtlasTexture = 0x216718F0u;
    static constexpr ::std::uintptr_t kRva_CacheDefaultCanvasMaterial = 0x21671900u;
    static constexpr ::std::uintptr_t kRva_ForceUpdateCanvases = 0x21671910u;
    static constexpr ::std::uintptr_t kRva_SendPreWillRenderCanvases = 0x21671960u;
    static constexpr ::std::uintptr_t kRva_SendWillRenderCanvases = 0x21671990u;
    static constexpr ::std::uintptr_t kRva_get_pixelRect_Injected = 0x21671640u;
    static constexpr ::std::uintptr_t kRva_get_renderingDisplaySize_Injected = 0x21671830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Canvas_TypeDefinitionIndex = 6047u;
#pragma pack(push, 1)
class Canvas : public ::UnityEngine::Behaviour {
public:
    using WillRenderCanvases = ::UnityEngine::Canvas__WillRenderCanvases;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Canvas__WillRenderCanvases** StaticGet_preWillRenderCanvases() noexcept {
        return reinterpret_cast<::UnityEngine::Canvas__WillRenderCanvases**>(::Il2CppClass::GetStaticFieldFromIndex(Canvas_TypeDefinitionIndex, 0x430u));
    }
    [[nodiscard]] static ::UnityEngine::Canvas__WillRenderCanvases** StaticGet_willRenderCanvases() noexcept {
        return reinterpret_cast<::UnityEngine::Canvas__WillRenderCanvases**>(::Il2CppClass::GetStaticFieldFromIndex(Canvas_TypeDefinitionIndex, 0x438u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216719D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_preWillRenderCanvases = ::System::Void (*)(::UnityEngine::Canvas__WillRenderCanvases*, const ::MethodInfo*);
    struct Hook_add_preWillRenderCanvases { static constexpr ::std::uintptr_t rva = 0x21671370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_preWillRenderCanvases"; using Fn = Fn_add_preWillRenderCanvases; };
    static ::System::Void add_preWillRenderCanvases(::UnityEngine::Canvas__WillRenderCanvases* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_ADD_PREWILLRENDERCANVASES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Canvas__WillRenderCanvases*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_ADD_PREWILLRENDERCANVASES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_preWillRenderCanvases = ::System::Void (*)(::UnityEngine::Canvas__WillRenderCanvases*, const ::MethodInfo*);
    struct Hook_remove_preWillRenderCanvases { static constexpr ::std::uintptr_t rva = 0x21671400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_preWillRenderCanvases"; using Fn = Fn_remove_preWillRenderCanvases; };
    static ::System::Void remove_preWillRenderCanvases(::UnityEngine::Canvas__WillRenderCanvases* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_REMOVE_PREWILLRENDERCANVASES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Canvas__WillRenderCanvases*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_REMOVE_PREWILLRENDERCANVASES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_willRenderCanvases = ::System::Void (*)(::UnityEngine::Canvas__WillRenderCanvases*, const ::MethodInfo*);
    struct Hook_add_willRenderCanvases { static constexpr ::std::uintptr_t rva = 0x21671490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_willRenderCanvases"; using Fn = Fn_add_willRenderCanvases; };
    static ::System::Void add_willRenderCanvases(::UnityEngine::Canvas__WillRenderCanvases* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_ADD_WILLRENDERCANVASES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Canvas__WillRenderCanvases*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_ADD_WILLRENDERCANVASES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_willRenderCanvases = ::System::Void (*)(::UnityEngine::Canvas__WillRenderCanvases*, const ::MethodInfo*);
    struct Hook_remove_willRenderCanvases { static constexpr ::std::uintptr_t rva = 0x21671520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_willRenderCanvases"; using Fn = Fn_remove_willRenderCanvases; };
    static ::System::Void remove_willRenderCanvases(::UnityEngine::Canvas__WillRenderCanvases* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_REMOVE_WILLRENDERCANVASES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Canvas__WillRenderCanvases*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_REMOVE_WILLRENDERCANVASES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_renderMode = ::UnityEngine::RenderMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderMode { static constexpr ::std::uintptr_t rva = 0x216715B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderMode"; using Fn = Fn_get_renderMode; };
    ::UnityEngine::RenderMode get_renderMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GET_RENDERMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GET_RENDERMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_renderMode = ::System::Void (*)(void*, ::UnityEngine::RenderMode, const ::MethodInfo*);
    struct Hook_set_renderMode { static constexpr ::std::uintptr_t rva = 0x216715C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_renderMode"; using Fn = Fn_set_renderMode; };
    ::System::Void set_renderMode(::UnityEngine::RenderMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_SET_RENDERMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_SET_RENDERMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_overrideRenderMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_overrideRenderMode { static constexpr ::std::uintptr_t rva = 0x216715D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_overrideRenderMode"; using Fn = Fn_get_overrideRenderMode; };
    ::System::Boolean get_overrideRenderMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GET_OVERRIDERENDERMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GET_OVERRIDERENDERMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_overrideRenderMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_overrideRenderMode { static constexpr ::std::uintptr_t rva = 0x216715E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_overrideRenderMode"; using Fn = Fn_set_overrideRenderMode; };
    ::System::Void set_overrideRenderMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_SET_OVERRIDERENDERMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_SET_OVERRIDERENDERMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isRootCanvas = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isRootCanvas { static constexpr ::std::uintptr_t rva = 0x216715F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isRootCanvas"; using Fn = Fn_get_isRootCanvas; };
    ::System::Boolean get_isRootCanvas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GET_ISROOTCANVAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GET_ISROOTCANVAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_pixelRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_pixelRect { static constexpr ::std::uintptr_t rva = 0x21671600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pixelRect"; using Fn = Fn_get_pixelRect; };
    ::UnityEngine::Rect get_pixelRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GET_PIXELRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GET_PIXELRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_scaleFactor = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_scaleFactor { static constexpr ::std::uintptr_t rva = 0x21671650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_scaleFactor"; using Fn = Fn_get_scaleFactor; };
    ::System::Single get_scaleFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GET_SCALEFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GET_SCALEFACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_scaleFactor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_scaleFactor { static constexpr ::std::uintptr_t rva = 0x21671660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_scaleFactor"; using Fn = Fn_set_scaleFactor; };
    ::System::Void set_scaleFactor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_SET_SCALEFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_SET_SCALEFACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_referencePixelsPerUnit = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_referencePixelsPerUnit { static constexpr ::std::uintptr_t rva = 0x21671670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_referencePixelsPerUnit"; using Fn = Fn_get_referencePixelsPerUnit; };
    ::System::Single get_referencePixelsPerUnit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GET_REFERENCEPIXELSPERUNIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GET_REFERENCEPIXELSPERUNIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_referencePixelsPerUnit = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_referencePixelsPerUnit { static constexpr ::std::uintptr_t rva = 0x21671680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_referencePixelsPerUnit"; using Fn = Fn_set_referencePixelsPerUnit; };
    ::System::Void set_referencePixelsPerUnit(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_SET_REFERENCEPIXELSPERUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_SET_REFERENCEPIXELSPERUNIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_overridePixelPerfect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_overridePixelPerfect { static constexpr ::std::uintptr_t rva = 0x21671690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_overridePixelPerfect"; using Fn = Fn_get_overridePixelPerfect; };
    ::System::Boolean get_overridePixelPerfect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GET_OVERRIDEPIXELPERFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GET_OVERRIDEPIXELPERFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_overridePixelPerfect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_overridePixelPerfect { static constexpr ::std::uintptr_t rva = 0x216716A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_overridePixelPerfect"; using Fn = Fn_set_overridePixelPerfect; };
    ::System::Void set_overridePixelPerfect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_SET_OVERRIDEPIXELPERFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_SET_OVERRIDEPIXELPERFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pixelPerfect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_pixelPerfect { static constexpr ::std::uintptr_t rva = 0x216716B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pixelPerfect"; using Fn = Fn_get_pixelPerfect; };
    ::System::Boolean get_pixelPerfect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GET_PIXELPERFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GET_PIXELPERFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pixelPerfect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_pixelPerfect { static constexpr ::std::uintptr_t rva = 0x216716C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pixelPerfect"; using Fn = Fn_set_pixelPerfect; };
    ::System::Void set_pixelPerfect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_SET_PIXELPERFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_SET_PIXELPERFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_planeDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_planeDistance { static constexpr ::std::uintptr_t rva = 0x216716D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_planeDistance"; using Fn = Fn_get_planeDistance; };
    ::System::Single get_planeDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GET_PLANEDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GET_PLANEDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_planeDistance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_planeDistance { static constexpr ::std::uintptr_t rva = 0x216716E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_planeDistance"; using Fn = Fn_set_planeDistance; };
    ::System::Void set_planeDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_SET_PLANEDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_SET_PLANEDISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_renderOrder = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderOrder { static constexpr ::std::uintptr_t rva = 0x216716F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderOrder"; using Fn = Fn_get_renderOrder; };
    ::System::Int32 get_renderOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GET_RENDERORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GET_RENDERORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_overrideSorting = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_overrideSorting { static constexpr ::std::uintptr_t rva = 0x21671700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_overrideSorting"; using Fn = Fn_get_overrideSorting; };
    ::System::Boolean get_overrideSorting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GET_OVERRIDESORTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GET_OVERRIDESORTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_overrideSorting = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_overrideSorting { static constexpr ::std::uintptr_t rva = 0x21671710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_overrideSorting"; using Fn = Fn_set_overrideSorting; };
    ::System::Void set_overrideSorting(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_SET_OVERRIDESORTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_SET_OVERRIDESORTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sortingOrder = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sortingOrder { static constexpr ::std::uintptr_t rva = 0x21671720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sortingOrder"; using Fn = Fn_get_sortingOrder; };
    ::System::Int32 get_sortingOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GET_SORTINGORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GET_SORTINGORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sortingOrder = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_sortingOrder { static constexpr ::std::uintptr_t rva = 0x21671730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sortingOrder"; using Fn = Fn_set_sortingOrder; };
    ::System::Void set_sortingOrder(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_SET_SORTINGORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_SET_SORTINGORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_targetDisplay = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_targetDisplay { static constexpr ::std::uintptr_t rva = 0x21671740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_targetDisplay"; using Fn = Fn_get_targetDisplay; };
    ::System::Int32 get_targetDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GET_TARGETDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GET_TARGETDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_targetDisplay = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_targetDisplay { static constexpr ::std::uintptr_t rva = 0x21671750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_targetDisplay"; using Fn = Fn_set_targetDisplay; };
    ::System::Void set_targetDisplay(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_SET_TARGETDISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_SET_TARGETDISPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sortingLayerID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sortingLayerID { static constexpr ::std::uintptr_t rva = 0x21671760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sortingLayerID"; using Fn = Fn_get_sortingLayerID; };
    ::System::Int32 get_sortingLayerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GET_SORTINGLAYERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GET_SORTINGLAYERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sortingLayerID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_sortingLayerID { static constexpr ::std::uintptr_t rva = 0x21671770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sortingLayerID"; using Fn = Fn_set_sortingLayerID; };
    ::System::Void set_sortingLayerID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_SET_SORTINGLAYERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_SET_SORTINGLAYERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_cachedSortingLayerValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_cachedSortingLayerValue { static constexpr ::std::uintptr_t rva = 0x21671780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cachedSortingLayerValue"; using Fn = Fn_get_cachedSortingLayerValue; };
    ::System::Int32 get_cachedSortingLayerValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GET_CACHEDSORTINGLAYERVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GET_CACHEDSORTINGLAYERVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_additionalShaderChannels = ::UnityEngine::AdditionalCanvasShaderChannels (*)(void*, const ::MethodInfo*);
    struct Hook_get_additionalShaderChannels { static constexpr ::std::uintptr_t rva = 0x21671790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_additionalShaderChannels"; using Fn = Fn_get_additionalShaderChannels; };
    ::UnityEngine::AdditionalCanvasShaderChannels get_additionalShaderChannels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GET_ADDITIONALSHADERCHANNELS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AdditionalCanvasShaderChannels (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GET_ADDITIONALSHADERCHANNELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_additionalShaderChannels = ::System::Void (*)(void*, ::UnityEngine::AdditionalCanvasShaderChannels, const ::MethodInfo*);
    struct Hook_set_additionalShaderChannels { static constexpr ::std::uintptr_t rva = 0x216717A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_additionalShaderChannels"; using Fn = Fn_set_additionalShaderChannels; };
    ::System::Void set_additionalShaderChannels(::UnityEngine::AdditionalCanvasShaderChannels a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_SET_ADDITIONALSHADERCHANNELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AdditionalCanvasShaderChannels, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_SET_ADDITIONALSHADERCHANNELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uvChannelDimension = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uvChannelDimension { static constexpr ::std::uintptr_t rva = 0x216717B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uvChannelDimension"; using Fn = Fn_get_uvChannelDimension; };
    ::System::UInt32 get_uvChannelDimension(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GET_UVCHANNELDIMENSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GET_UVCHANNELDIMENSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uvChannelDimension = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uvChannelDimension { static constexpr ::std::uintptr_t rva = 0x216717C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uvChannelDimension"; using Fn = Fn_set_uvChannelDimension; };
    ::System::Void set_uvChannelDimension(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_SET_UVCHANNELDIMENSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_SET_UVCHANNELDIMENSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sortingLayerName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sortingLayerName { static constexpr ::std::uintptr_t rva = 0x216717D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sortingLayerName"; using Fn = Fn_get_sortingLayerName; };
    ::System::String* get_sortingLayerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GET_SORTINGLAYERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GET_SORTINGLAYERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sortingLayerName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_sortingLayerName { static constexpr ::std::uintptr_t rva = 0x216717E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sortingLayerName"; using Fn = Fn_set_sortingLayerName; };
    ::System::Void set_sortingLayerName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_SET_SORTINGLAYERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_SET_SORTINGLAYERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rootCanvas = ::UnityEngine::Canvas* (*)(void*, const ::MethodInfo*);
    struct Hook_get_rootCanvas { static constexpr ::std::uintptr_t rva = 0x216717F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rootCanvas"; using Fn = Fn_get_rootCanvas; };
    ::UnityEngine::Canvas* get_rootCanvas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GET_ROOTCANVAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Canvas* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GET_ROOTCANVAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_renderingDisplaySize = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderingDisplaySize { static constexpr ::std::uintptr_t rva = 0x21671800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderingDisplaySize"; using Fn = Fn_get_renderingDisplaySize; };
    ::UnityEngine::Vector2 get_renderingDisplaySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GET_RENDERINGDISPLAYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GET_RENDERINGDISPLAYSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_renderingLayerMask = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderingLayerMask { static constexpr ::std::uintptr_t rva = 0x21671840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderingLayerMask"; using Fn = Fn_get_renderingLayerMask; };
    ::System::UInt32 get_renderingLayerMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GET_RENDERINGLAYERMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GET_RENDERINGLAYERMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_renderingLayerMask = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_renderingLayerMask { static constexpr ::std::uintptr_t rva = 0x21671850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_renderingLayerMask"; using Fn = Fn_set_renderingLayerMask; };
    ::System::Void set_renderingLayerMask(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_SET_RENDERINGLAYERMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_SET_RENDERINGLAYERMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_worldCamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_worldCamera { static constexpr ::std::uintptr_t rva = 0x21671860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_worldCamera"; using Fn = Fn_get_worldCamera; };
    ::UnityEngine::Camera* get_worldCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GET_WORLDCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GET_WORLDCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_worldCamera = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_set_worldCamera { static constexpr ::std::uintptr_t rva = 0x21671870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_worldCamera"; using Fn = Fn_set_worldCamera; };
    ::System::Void set_worldCamera(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_SET_WORLDCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_SET_WORLDCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_normalizedSortingGridSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_normalizedSortingGridSize { static constexpr ::std::uintptr_t rva = 0x21671880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normalizedSortingGridSize"; using Fn = Fn_get_normalizedSortingGridSize; };
    ::System::Single get_normalizedSortingGridSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GET_NORMALIZEDSORTINGGRIDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GET_NORMALIZEDSORTINGGRIDSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_normalizedSortingGridSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_normalizedSortingGridSize { static constexpr ::std::uintptr_t rva = 0x21671890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_normalizedSortingGridSize"; using Fn = Fn_set_normalizedSortingGridSize; };
    ::System::Void set_normalizedSortingGridSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_SET_NORMALIZEDSORTINGGRIDSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_SET_NORMALIZEDSORTINGGRIDSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sortingGridNormalizedSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sortingGridNormalizedSize { static constexpr ::std::uintptr_t rva = 0x216718A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sortingGridNormalizedSize"; using Fn = Fn_get_sortingGridNormalizedSize; };
    ::System::Int32 get_sortingGridNormalizedSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GET_SORTINGGRIDNORMALIZEDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GET_SORTINGGRIDNORMALIZEDSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sortingGridNormalizedSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_sortingGridNormalizedSize { static constexpr ::std::uintptr_t rva = 0x216718B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sortingGridNormalizedSize"; using Fn = Fn_set_sortingGridNormalizedSize; };
    ::System::Void set_sortingGridNormalizedSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_SET_SORTINGGRIDNORMALIZEDSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_SET_SORTINGGRIDNORMALIZEDSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDefaultCanvasTextMaterial = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_GetDefaultCanvasTextMaterial { static constexpr ::std::uintptr_t rva = 0x216718C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultCanvasTextMaterial"; using Fn = Fn_GetDefaultCanvasTextMaterial; };
    static ::UnityEngine::Material* GetDefaultCanvasTextMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GETDEFAULTCANVASTEXTMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GETDEFAULTCANVASTEXTMATERIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDefaultCanvasMaterial = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_GetDefaultCanvasMaterial { static constexpr ::std::uintptr_t rva = 0x216718D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultCanvasMaterial"; using Fn = Fn_GetDefaultCanvasMaterial; };
    static ::UnityEngine::Material* GetDefaultCanvasMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GETDEFAULTCANVASMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GETDEFAULTCANVASMATERIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetETC1SupportedCanvasMaterial = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_GetETC1SupportedCanvasMaterial { static constexpr ::std::uintptr_t rva = 0x216718E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetETC1SupportedCanvasMaterial"; using Fn = Fn_GetETC1SupportedCanvasMaterial; };
    static ::UnityEngine::Material* GetETC1SupportedCanvasMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GETETC1SUPPORTEDCANVASMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GETETC1SUPPORTEDCANVASMATERIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetRuntimeAtlasTexture = ::System::Void (*)(::System::Int32, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_SetRuntimeAtlasTexture { static constexpr ::std::uintptr_t rva = 0x216718F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRuntimeAtlasTexture"; using Fn = Fn_SetRuntimeAtlasTexture; };
    static ::System::Void SetRuntimeAtlasTexture(::System::Int32 a1, ::UnityEngine::Texture* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_SETRUNTIMEATLASTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_SETRUNTIMEATLASTEXTURE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CacheDefaultCanvasMaterial = ::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_CacheDefaultCanvasMaterial { static constexpr ::std::uintptr_t rva = 0x21671900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheDefaultCanvasMaterial"; using Fn = Fn_CacheDefaultCanvasMaterial; };
    static ::System::Void CacheDefaultCanvasMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_CACHEDEFAULTCANVASMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_CACHEDEFAULTCANVASMATERIAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ForceUpdateCanvases = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ForceUpdateCanvases { static constexpr ::std::uintptr_t rva = 0x21671910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceUpdateCanvases"; using Fn = Fn_ForceUpdateCanvases; };
    static ::System::Void ForceUpdateCanvases(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_FORCEUPDATECANVASES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_FORCEUPDATECANVASES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SendPreWillRenderCanvases = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SendPreWillRenderCanvases { static constexpr ::std::uintptr_t rva = 0x21671960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendPreWillRenderCanvases"; using Fn = Fn_SendPreWillRenderCanvases; };
    static ::System::Void SendPreWillRenderCanvases(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_SENDPREWILLRENDERCANVASES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_SENDPREWILLRENDERCANVASES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SendWillRenderCanvases = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SendWillRenderCanvases { static constexpr ::std::uintptr_t rva = 0x21671990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendWillRenderCanvases"; using Fn = Fn_SendWillRenderCanvases; };
    static ::System::Void SendWillRenderCanvases(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_SENDWILLRENDERCANVASES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_SENDWILLRENDERCANVASES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_pixelRect_Injected = ::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_get_pixelRect_Injected { static constexpr ::std::uintptr_t rva = 0x21671640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pixelRect_Injected"; using Fn = Fn_get_pixelRect_Injected; };
    ::System::Void get_pixelRect_Injected(::UnityEngine::Rect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GET_PIXELRECT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GET_PIXELRECT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_renderingDisplaySize_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_renderingDisplaySize_Injected { static constexpr ::std::uintptr_t rva = 0x21671830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderingDisplaySize_Injected"; using Fn = Fn_get_renderingDisplaySize_Injected; };
    ::System::Void get_renderingDisplaySize_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CANVAS_GET_RENDERINGDISPLAYSIZE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CANVAS_GET_RENDERINGDISPLAYSIZE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Canvas) == 0x18, "Canvas size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
