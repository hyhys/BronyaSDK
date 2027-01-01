#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WATERMARK_WATERMARKOVERLAYMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC81C80)
#define MIHOYO_SDK_WATERMARK_WATERMARKOVERLAYMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DC81C90)
#define MIHOYO_SDK_WATERMARK_WATERMARKOVERLAYMANAGER_CREATEWATERMARKOVERLAY_OFFSET UNITYSDK_OFFSET(0x1DC7EDE0)
#define MIHOYO_SDK_WATERMARK_WATERMARKOVERLAYMANAGER_SHOWWATERMARK_OFFSET UNITYSDK_OFFSET(0x1DC7F450)
#define MIHOYO_SDK_WATERMARK_WATERMARKOVERLAYMANAGER_HIDEWATERMARK_OFFSET UNITYSDK_OFFSET(0x1DC7D7A0)
#define MIHOYO_SDK_WATERMARK_WATERMARKOVERLAYMANAGER_UPDATEWATERMARKIMAGE_OFFSET UNITYSDK_OFFSET(0x1DC7F980)
#define MIHOYO_SDK_WATERMARK_WATERMARKOVERLAYMANAGER_OVERLAYRECTTRANSFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x1DC819C0)
#define MIHOYO_SDK_WATERMARK_WATERMARKOVERLAYMANAGER_GETDISPLAYWATERMARK_OFFSET UNITYSDK_OFFSET(0x1DC7CF70)

namespace MiHoYo::SDK::Watermark {
namespace offsets {
struct WatermarkOverlayManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8988u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_canvas = 0x10u;
    static constexpr ::std::size_t kField_overlayObject = 0x18u;
    static constexpr ::std::size_t kField_imageRectTransform = 0x20u;
    static constexpr ::std::size_t kField_image = 0x28u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x18A10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC81C80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DC81C90u;
    static constexpr ::std::uintptr_t kRva_CreateWatermarkOverlay = 0x1DC7EDE0u;
    static constexpr ::std::uintptr_t kRva_ShowWatermark = 0x1DC7F450u;
    static constexpr ::std::uintptr_t kRva_HideWatermark = 0x1DC7D7A0u;
    static constexpr ::std::uintptr_t kRva_UpdateWatermarkImage = 0x1DC7F980u;
    static constexpr ::std::uintptr_t kRva_OverlayRectTransformChanged = 0x1DC819C0u;
    static constexpr ::std::uintptr_t kRva_GetDisplayWatermark = 0x1DC7CF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WatermarkOverlayManager_TypeDefinitionIndex = 8988u;
#pragma pack(push, 1)
class WatermarkOverlayManager : public ::Il2CppObject {
public:
    ::UnityEngine::Canvas* canvas; // 0x10
    ::UnityEngine::GameObject* overlayObject; // 0x18
    ::UnityEngine::RectTransform* imageRectTransform; // 0x20
    ::UnityEngine::UI::RawImage* image; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Watermark::WatermarkOverlayManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Watermark::WatermarkOverlayManager**>(::Il2CppClass::GetStaticFieldFromIndex(WatermarkOverlayManager_TypeDefinitionIndex, 0x18A10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC81C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKOVERLAYMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKOVERLAYMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DC81C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKOVERLAYMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKOVERLAYMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateWatermarkOverlay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateWatermarkOverlay { static constexpr ::std::uintptr_t rva = 0x1DC7EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWatermarkOverlay"; using Fn = Fn_CreateWatermarkOverlay; };
    ::System::Void CreateWatermarkOverlay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKOVERLAYMANAGER_CREATEWATERMARKOVERLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKOVERLAYMANAGER_CREATEWATERMARKOVERLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowWatermark = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowWatermark { static constexpr ::std::uintptr_t rva = 0x1DC7F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowWatermark"; using Fn = Fn_ShowWatermark; };
    ::System::Void ShowWatermark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKOVERLAYMANAGER_SHOWWATERMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKOVERLAYMANAGER_SHOWWATERMARK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideWatermark = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideWatermark { static constexpr ::std::uintptr_t rva = 0x1DC7D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideWatermark"; using Fn = Fn_HideWatermark; };
    ::System::Void HideWatermark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKOVERLAYMANAGER_HIDEWATERMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKOVERLAYMANAGER_HIDEWATERMARK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateWatermarkImage = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateWatermarkImage { static constexpr ::std::uintptr_t rva = 0x1DC7F980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateWatermarkImage"; using Fn = Fn_UpdateWatermarkImage; };
    ::System::Void UpdateWatermarkImage(::UnityEngine::Texture2D* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKOVERLAYMANAGER_UPDATEWATERMARKIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKOVERLAYMANAGER_UPDATEWATERMARKIMAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OverlayRectTransformChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OverlayRectTransformChanged { static constexpr ::std::uintptr_t rva = 0x1DC819C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlayRectTransformChanged"; using Fn = Fn_OverlayRectTransformChanged; };
    ::System::Void OverlayRectTransformChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKOVERLAYMANAGER_OVERLAYRECTTRANSFORMCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKOVERLAYMANAGER_OVERLAYRECTTRANSFORMCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDisplayWatermark = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayWatermark { static constexpr ::std::uintptr_t rva = 0x1DC7CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayWatermark"; using Fn = Fn_GetDisplayWatermark; };
    ::UnityEngine::Texture2D* GetDisplayWatermark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKOVERLAYMANAGER_GETDISPLAYWATERMARK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKOVERLAYMANAGER_GETDISPLAYWATERMARK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WatermarkOverlayManager) == 0x30, "WatermarkOverlayManager size mismatch");
static_assert(offsetof(WatermarkOverlayManager, canvas) == 0x10, "WatermarkOverlayManager.canvas offset mismatch");
static_assert(offsetof(WatermarkOverlayManager, overlayObject) == 0x18, "WatermarkOverlayManager.overlayObject offset mismatch");
static_assert(offsetof(WatermarkOverlayManager, imageRectTransform) == 0x20, "WatermarkOverlayManager.imageRectTransform offset mismatch");
static_assert(offsetof(WatermarkOverlayManager, image) == 0x28, "WatermarkOverlayManager.image offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Watermark
