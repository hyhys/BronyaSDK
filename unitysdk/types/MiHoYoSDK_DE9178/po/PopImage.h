#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_POPIMAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF7A030)
#define MIHOYO_SDK_POPIMAGE_SET_POPIMAGEMODEL_OFFSET UNITYSDK_OFFSET(0x1DF773A0)
#define MIHOYO_SDK_POPIMAGE_GET_POPIMAGEMODEL_OFFSET UNITYSDK_OFFSET(0x1DF77620)
#define MIHOYO_SDK_POPIMAGE_SHOW_OFFSET UNITYSDK_OFFSET(0x1DF77630)
#define MIHOYO_SDK_POPIMAGE_HIDE_OFFSET UNITYSDK_OFFSET(0x1DF77730)
#define MIHOYO_SDK_POPIMAGE_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DF777A0)
#define MIHOYO_SDK_POPIMAGE_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DF78960)
#define MIHOYO_SDK_POPIMAGE_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DF78B00)
#define MIHOYO_SDK_POPIMAGE_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DF795A0)
#define MIHOYO_SDK_POPIMAGE_CLICKIMAGE_OFFSET UNITYSDK_OFFSET(0x1DF794A0)
#define MIHOYO_SDK_POPIMAGE_ONGETTEXTURE_OFFSET UNITYSDK_OFFSET(0x1DF795F0)
#define MIHOYO_SDK_POPIMAGE_UPDATEJOYPADBUTTONUI_OFFSET UNITYSDK_OFFSET(0x1DF79BC0)
#define MIHOYO_SDK_POPIMAGE_RESTJOYPADBUTTONUI_OFFSET UNITYSDK_OFFSET(0x1DF79EF0)
#define MIHOYO_SDK_POPIMAGE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DF7A010)

namespace MiHoYo::SDK {
namespace offsets {
struct PopImage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8311u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bgButton = 0x58u;
    static constexpr ::std::size_t kField_imageObject = 0x60u;
    static constexpr ::std::size_t kField_closeObject = 0x68u;
    static constexpr ::std::size_t kField_joyPadObject = 0x70u;
    static constexpr ::std::size_t kField_joyPadCloseObject = 0x78u;
    static constexpr ::std::size_t kField_joyPadWatchObject = 0x80u;
    static constexpr ::std::size_t kField_joyPadCloseText = 0x88u;
    static constexpr ::std::size_t kField_joyPadWatchText = 0x90u;
    static constexpr ::std::size_t kField_joyPadWatchCircleObject = 0x98u;
    static constexpr ::std::size_t kField_joyPadWatchCloseObject = 0xA0u;
    static constexpr ::std::size_t kField_joyPadWatchPS5CloseObject = 0xA8u;
    static constexpr ::std::size_t kField_joyPadWatchAObject = 0xB0u;
    static constexpr ::std::size_t kField_joyPadWatchBObject = 0xB8u;
    static constexpr ::std::size_t kField_joyPadCloseCircleObject = 0xC0u;
    static constexpr ::std::size_t kField_joyPadClosePS5CircleObject = 0xC8u;
    static constexpr ::std::size_t kField_joyPadCloseCloseObject = 0xD0u;
    static constexpr ::std::size_t kField_joyPadCloseAObject = 0xD8u;
    static constexpr ::std::size_t kField_joyPadCloseBObject = 0xE0u;
    static constexpr ::std::size_t kField_OnClose = 0xE8u;
    static constexpr ::std::size_t kField_OnClickImage = 0xF0u;
    static constexpr ::std::size_t kField__popImageModel = 0xF8u;
    static constexpr ::std::size_t kField_isAnimaiton = 0x100u;
    static constexpr ::std::uint32_t kStatic_Instance = 0xAE20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF7A030u;
    static constexpr ::std::uintptr_t kRva_set_popImageModel = 0x1DF773A0u;
    static constexpr ::std::uintptr_t kRva_get_popImageModel = 0x1DF77620u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DF77630u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DF77730u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DF777A0u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DF78960u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DF78B00u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DF795A0u;
    static constexpr ::std::uintptr_t kRva_ClickImage = 0x1DF794A0u;
    static constexpr ::std::uintptr_t kRva_OnGetTexture = 0x1DF795F0u;
    static constexpr ::std::uintptr_t kRva_UpdateJoyPadButtonUI = 0x1DF79BC0u;
    static constexpr ::std::uintptr_t kRva_RestJoyPadButtonUI = 0x1DF79EF0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DF7A010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PopImage_TypeDefinitionIndex = 8311u;
#pragma pack(push, 1)
class PopImage : public ::MiHoYo::SDK::UIElement {
public:
    using CloseDelegate = ::MiHoYo::SDK::PopImage__CloseDelegate;
    using ClickImageDelegate = ::MiHoYo::SDK::PopImage__ClickImageDelegate;
    using u_u_c_u_DisplayClass43_0 = ::MiHoYo::SDK::PopImage__u_u_c_u_DisplayClass43_0;
    ::UnityEngine::UI::Button* bgButton; // 0x58
    ::UnityEngine::GameObject* imageObject; // 0x60
    ::UnityEngine::GameObject* closeObject; // 0x68
    ::UnityEngine::GameObject* joyPadObject; // 0x70
    ::UnityEngine::GameObject* joyPadCloseObject; // 0x78
    ::UnityEngine::GameObject* joyPadWatchObject; // 0x80
    ::UnityEngine::UI::Text* joyPadCloseText; // 0x88
    ::UnityEngine::UI::Text* joyPadWatchText; // 0x90
    ::UnityEngine::GameObject* joyPadWatchCircleObject; // 0x98
    ::UnityEngine::GameObject* joyPadWatchCloseObject; // 0xA0
    ::UnityEngine::GameObject* joyPadWatchPS5CloseObject; // 0xA8
    ::UnityEngine::GameObject* joyPadWatchAObject; // 0xB0
    ::UnityEngine::GameObject* joyPadWatchBObject; // 0xB8
    ::UnityEngine::GameObject* joyPadCloseCircleObject; // 0xC0
    ::UnityEngine::GameObject* joyPadClosePS5CircleObject; // 0xC8
    ::UnityEngine::GameObject* joyPadCloseCloseObject; // 0xD0
    ::UnityEngine::GameObject* joyPadCloseAObject; // 0xD8
    ::UnityEngine::GameObject* joyPadCloseBObject; // 0xE0
    ::MiHoYo::SDK::PopImage__CloseDelegate* OnClose; // 0xE8
    ::MiHoYo::SDK::PopImage__ClickImageDelegate* OnClickImage; // 0xF0
    ::MiHoYo::SDK::PopImageModel* _popImageModel; // 0xF8
    ::System::Boolean isAnimaiton; // 0x100
    ::std::uint8_t _tail_pad_0x101[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PopImage** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PopImage**>(::Il2CppClass::GetStaticFieldFromIndex(PopImage_TypeDefinitionIndex, 0xAE20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF7A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPIMAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPIMAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_popImageModel = ::System::Void (*)(void*, ::MiHoYo::SDK::PopImageModel*, const ::MethodInfo*);
    struct Hook_set_popImageModel { static constexpr ::std::uintptr_t rva = 0x1DF773A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_popImageModel"; using Fn = Fn_set_popImageModel; };
    ::System::Void set_popImageModel(::MiHoYo::SDK::PopImageModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPIMAGE_SET_POPIMAGEMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PopImageModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPIMAGE_SET_POPIMAGEMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_popImageModel = ::MiHoYo::SDK::PopImageModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_popImageModel { static constexpr ::std::uintptr_t rva = 0x1DF77620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_popImageModel"; using Fn = Fn_get_popImageModel; };
    ::MiHoYo::SDK::PopImageModel* get_popImageModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPIMAGE_GET_POPIMAGEMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PopImageModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPIMAGE_GET_POPIMAGEMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DF77630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPIMAGE_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPIMAGE_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DF77730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPIMAGE_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPIMAGE_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DF777A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPIMAGE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPIMAGE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DF78960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPIMAGE_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPIMAGE_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DF78B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPIMAGE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPIMAGE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DF795A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPIMAGE_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPIMAGE_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickImage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickImage { static constexpr ::std::uintptr_t rva = 0x1DF794A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickImage"; using Fn = Fn_ClickImage; };
    ::System::Void ClickImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPIMAGE_CLICKIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPIMAGE_CLICKIMAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetTexture = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_OnGetTexture { static constexpr ::std::uintptr_t rva = 0x1DF795F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetTexture"; using Fn = Fn_OnGetTexture; };
    ::System::Void OnGetTexture(::UnityEngine::Texture2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPIMAGE_ONGETTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPIMAGE_ONGETTEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateJoyPadButtonUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateJoyPadButtonUI { static constexpr ::std::uintptr_t rva = 0x1DF79BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateJoyPadButtonUI"; using Fn = Fn_UpdateJoyPadButtonUI; };
    ::System::Void UpdateJoyPadButtonUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPIMAGE_UPDATEJOYPADBUTTONUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPIMAGE_UPDATEJOYPADBUTTONUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RestJoyPadButtonUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestJoyPadButtonUI { static constexpr ::std::uintptr_t rva = 0x1DF79EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestJoyPadButtonUI"; using Fn = Fn_RestJoyPadButtonUI; };
    ::System::Void RestJoyPadButtonUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPIMAGE_RESTJOYPADBUTTONUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPIMAGE_RESTJOYPADBUTTONUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DF7A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPIMAGE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPIMAGE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PopImage) == 0x108, "PopImage size mismatch");
static_assert(offsetof(PopImage, bgButton) == 0x58, "PopImage.bgButton offset mismatch");
static_assert(offsetof(PopImage, imageObject) == 0x60, "PopImage.imageObject offset mismatch");
static_assert(offsetof(PopImage, closeObject) == 0x68, "PopImage.closeObject offset mismatch");
static_assert(offsetof(PopImage, joyPadObject) == 0x70, "PopImage.joyPadObject offset mismatch");
static_assert(offsetof(PopImage, joyPadCloseObject) == 0x78, "PopImage.joyPadCloseObject offset mismatch");
static_assert(offsetof(PopImage, joyPadWatchObject) == 0x80, "PopImage.joyPadWatchObject offset mismatch");
static_assert(offsetof(PopImage, joyPadCloseText) == 0x88, "PopImage.joyPadCloseText offset mismatch");
static_assert(offsetof(PopImage, joyPadWatchText) == 0x90, "PopImage.joyPadWatchText offset mismatch");
static_assert(offsetof(PopImage, joyPadWatchCircleObject) == 0x98, "PopImage.joyPadWatchCircleObject offset mismatch");
static_assert(offsetof(PopImage, joyPadWatchCloseObject) == 0xA0, "PopImage.joyPadWatchCloseObject offset mismatch");
static_assert(offsetof(PopImage, joyPadWatchPS5CloseObject) == 0xA8, "PopImage.joyPadWatchPS5CloseObject offset mismatch");
static_assert(offsetof(PopImage, joyPadWatchAObject) == 0xB0, "PopImage.joyPadWatchAObject offset mismatch");
static_assert(offsetof(PopImage, joyPadWatchBObject) == 0xB8, "PopImage.joyPadWatchBObject offset mismatch");
static_assert(offsetof(PopImage, joyPadCloseCircleObject) == 0xC0, "PopImage.joyPadCloseCircleObject offset mismatch");
static_assert(offsetof(PopImage, joyPadClosePS5CircleObject) == 0xC8, "PopImage.joyPadClosePS5CircleObject offset mismatch");
static_assert(offsetof(PopImage, joyPadCloseCloseObject) == 0xD0, "PopImage.joyPadCloseCloseObject offset mismatch");
static_assert(offsetof(PopImage, joyPadCloseAObject) == 0xD8, "PopImage.joyPadCloseAObject offset mismatch");
static_assert(offsetof(PopImage, joyPadCloseBObject) == 0xE0, "PopImage.joyPadCloseBObject offset mismatch");
static_assert(offsetof(PopImage, OnClose) == 0xE8, "PopImage.OnClose offset mismatch");
static_assert(offsetof(PopImage, OnClickImage) == 0xF0, "PopImage.OnClickImage offset mismatch");
static_assert(offsetof(PopImage, _popImageModel) == 0xF8, "PopImage._popImageModel offset mismatch");
static_assert(offsetof(PopImage, isAnimaiton) == 0x100, "PopImage.isAnimaiton offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
