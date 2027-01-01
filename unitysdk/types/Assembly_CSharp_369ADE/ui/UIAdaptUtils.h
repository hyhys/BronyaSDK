#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIADAPTUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xF7D1F10)
#define RPG_CLIENT_UIADAPTUTILS_ADJUSTRECTINDENT_OFFSET UNITYSDK_OFFSET(0xF7CE000)
#define RPG_CLIENT_UIADAPTUTILS_ADJUSTRECTVERTICALINDENT_OFFSET UNITYSDK_OFFSET(0xF7D0DF0)
#define RPG_CLIENT_UIADAPTUTILS_ADJUSTRECTOFFSETLEFT_OFFSET UNITYSDK_OFFSET(0xF7D0F20)
#define RPG_CLIENT_UIADAPTUTILS_ADJUSTRECTOFFSETRIGHT_OFFSET UNITYSDK_OFFSET(0xF7D0FF0)
#define RPG_CLIENT_UIADAPTUTILS_ADJUSTRECTSCALE_OFFSET UNITYSDK_OFFSET(0xF7D10C0)
#define RPG_CLIENT_UIADAPTUTILS_GETSAFEAREAINDENT_OFFSET UNITYSDK_OFFSET(0xF7D1190)
#define RPG_CLIENT_UIADAPTUTILS_GETSCREENSPACESAFEAREAINDENT_OFFSET UNITYSDK_OFFSET(0xF7CE190)
#define RPG_CLIENT_UIADAPTUTILS_GETSAFEAREAREFERENCERESOLUTIONSCALEX_OFFSET UNITYSDK_OFFSET(0xF7D1460)
#define RPG_CLIENT_UIADAPTUTILS_CLEARCUSTOMIZEDSAFEAREAINDENT_OFFSET UNITYSDK_OFFSET(0xF7D1590)
#define RPG_CLIENT_UIADAPTUTILS_TRYADJUSTINDENT_OFFSET UNITYSDK_OFFSET(0xF7D1740)
#define RPG_CLIENT_UIADAPTUTILS_PERFORMUIADAPTIONOPERATION_OFFSET UNITYSDK_OFFSET(0xF7D1870)
#define RPG_CLIENT_UIADAPTUTILS_RESETUIADAPTIONOPERATION_OFFSET UNITYSDK_OFFSET(0xF7D1920)
#define RPG_CLIENT_UIADAPTUTILS_GETDEFAULTCUSTOMHORIZONTALINDENTVALUE_OFFSET UNITYSDK_OFFSET(0xF7D19D0)
#define RPG_CLIENT_UIADAPTUTILS_GETMAXCUSTOMHORIZONTALINDENTVALUE_OFFSET UNITYSDK_OFFSET(0xF7D1280)
#define RPG_CLIENT_UIADAPTUTILS_GETDEVICESAFEAREAINDENT_OFFSET UNITYSDK_OFFSET(0xF7D1A70)
#define RPG_CLIENT_UIADAPTUTILS_GETSCREENADJUSTINDENT_OFFSET UNITYSDK_OFFSET(0xF7D1BB0)
#define RPG_CLIENT_UIADAPTUTILS_GET_SCREENASPECT_OFFSET UNITYSDK_OFFSET(0xF7D1B20)
#define RPG_CLIENT_UIADAPTUTILS_GET_ISADJUSTASCLOUDPHONE_OFFSET UNITYSDK_OFFSET(0xF7D1D80)

namespace RPG::Client {
namespace offsets {
struct UIAdaptUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62494u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IOSSafeAreaIndentFactor = 0xDD30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF7D1F10u;
    static constexpr ::std::uintptr_t kRva_AdjustRectIndent = 0xF7CE000u;
    static constexpr ::std::uintptr_t kRva_AdjustRectVerticalIndent = 0xF7D0DF0u;
    static constexpr ::std::uintptr_t kRva_AdjustRectOffsetLeft = 0xF7D0F20u;
    static constexpr ::std::uintptr_t kRva_AdjustRectOffsetRight = 0xF7D0FF0u;
    static constexpr ::std::uintptr_t kRva_AdjustRectScale = 0xF7D10C0u;
    static constexpr ::std::uintptr_t kRva_GetSafeAreaIndent = 0xF7D1190u;
    static constexpr ::std::uintptr_t kRva_GetScreenSpaceSafeAreaIndent = 0xF7CE190u;
    static constexpr ::std::uintptr_t kRva_GetSafeAreaReferenceResolutionScaleX = 0xF7D1460u;
    static constexpr ::std::uintptr_t kRva_ClearCustomizedSafeAreaIndent = 0xF7D1590u;
    static constexpr ::std::uintptr_t kRva_TryAdjustIndent = 0xF7D1740u;
    static constexpr ::std::uintptr_t kRva_PerformUIAdaptionOperation = 0xF7D1870u;
    static constexpr ::std::uintptr_t kRva_ResetUIAdaptionOperation = 0xF7D1920u;
    static constexpr ::std::uintptr_t kRva_GetDefaultCustomHorizontalIndentValue = 0xF7D19D0u;
    static constexpr ::std::uintptr_t kRva_GetMaxCustomHorizontalIndentValue = 0xF7D1280u;
    static constexpr ::std::uintptr_t kRva_GetDeviceSafeAreaIndent = 0xF7D1A70u;
    static constexpr ::std::uintptr_t kRva_GetScreenAdjustIndent = 0xF7D1BB0u;
    static constexpr ::std::uintptr_t kRva_get_ScreenAspect = 0xF7D1B20u;
    static constexpr ::std::uintptr_t kRva_get_IsAdjustAsCloudPhone = 0xF7D1D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIAdaptUtils_TypeDefinitionIndex = 62494u;
#pragma pack(push, 1)
class UIAdaptUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_IOSSafeAreaIndentFactor() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(UIAdaptUtils_TypeDefinitionIndex, 0xDD30u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF7D1F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AdjustRectIndent = ::System::Void (*)(::UnityEngine::RectTransform*, ::System::Single, const ::MethodInfo*);
    struct Hook_AdjustRectIndent { static constexpr ::std::uintptr_t rva = 0xF7CE000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustRectIndent"; using Fn = Fn_AdjustRectIndent; };
    static ::System::Void AdjustRectIndent(::UnityEngine::RectTransform* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTUTILS_ADJUSTRECTINDENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTUTILS_ADJUSTRECTINDENT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AdjustRectVerticalIndent = ::System::Void (*)(::UnityEngine::RectTransform*, ::System::Single, const ::MethodInfo*);
    struct Hook_AdjustRectVerticalIndent { static constexpr ::std::uintptr_t rva = 0xF7D0DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustRectVerticalIndent"; using Fn = Fn_AdjustRectVerticalIndent; };
    static ::System::Void AdjustRectVerticalIndent(::UnityEngine::RectTransform* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTUTILS_ADJUSTRECTVERTICALINDENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTUTILS_ADJUSTRECTVERTICALINDENT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AdjustRectOffsetLeft = ::System::Void (*)(::UnityEngine::RectTransform*, ::System::Single, const ::MethodInfo*);
    struct Hook_AdjustRectOffsetLeft { static constexpr ::std::uintptr_t rva = 0xF7D0F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustRectOffsetLeft"; using Fn = Fn_AdjustRectOffsetLeft; };
    static ::System::Void AdjustRectOffsetLeft(::UnityEngine::RectTransform* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTUTILS_ADJUSTRECTOFFSETLEFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTUTILS_ADJUSTRECTOFFSETLEFT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AdjustRectOffsetRight = ::System::Void (*)(::UnityEngine::RectTransform*, ::System::Single, const ::MethodInfo*);
    struct Hook_AdjustRectOffsetRight { static constexpr ::std::uintptr_t rva = 0xF7D0FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustRectOffsetRight"; using Fn = Fn_AdjustRectOffsetRight; };
    static ::System::Void AdjustRectOffsetRight(::UnityEngine::RectTransform* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTUTILS_ADJUSTRECTOFFSETRIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTUTILS_ADJUSTRECTOFFSETRIGHT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AdjustRectScale = ::System::Void (*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AdjustRectScale { static constexpr ::std::uintptr_t rva = 0xF7D10C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustRectScale"; using Fn = Fn_AdjustRectScale; };
    static ::System::Void AdjustRectScale(::UnityEngine::RectTransform* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTUTILS_ADJUSTRECTSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTUTILS_ADJUSTRECTSCALE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetSafeAreaIndent = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetSafeAreaIndent { static constexpr ::std::uintptr_t rva = 0xF7D1190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSafeAreaIndent"; using Fn = Fn_GetSafeAreaIndent; };
    static ::System::Single GetSafeAreaIndent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTUTILS_GETSAFEAREAINDENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTUTILS_GETSAFEAREAINDENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetScreenSpaceSafeAreaIndent = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetScreenSpaceSafeAreaIndent { static constexpr ::std::uintptr_t rva = 0xF7CE190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScreenSpaceSafeAreaIndent"; using Fn = Fn_GetScreenSpaceSafeAreaIndent; };
    static ::System::Single GetScreenSpaceSafeAreaIndent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTUTILS_GETSCREENSPACESAFEAREAINDENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTUTILS_GETSCREENSPACESAFEAREAINDENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSafeAreaReferenceResolutionScaleX = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetSafeAreaReferenceResolutionScaleX { static constexpr ::std::uintptr_t rva = 0xF7D1460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSafeAreaReferenceResolutionScaleX"; using Fn = Fn_GetSafeAreaReferenceResolutionScaleX; };
    static ::System::Single GetSafeAreaReferenceResolutionScaleX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTUTILS_GETSAFEAREAREFERENCERESOLUTIONSCALEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTUTILS_GETSAFEAREAREFERENCERESOLUTIONSCALEX_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ClearCustomizedSafeAreaIndent = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearCustomizedSafeAreaIndent { static constexpr ::std::uintptr_t rva = 0xF7D1590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCustomizedSafeAreaIndent"; using Fn = Fn_ClearCustomizedSafeAreaIndent; };
    static ::System::Void ClearCustomizedSafeAreaIndent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTUTILS_CLEARCUSTOMIZEDSAFEAREAINDENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTUTILS_CLEARCUSTOMIZEDSAFEAREAINDENT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TryAdjustIndent = ::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_TryAdjustIndent { static constexpr ::std::uintptr_t rva = 0xF7D1740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAdjustIndent"; using Fn = Fn_TryAdjustIndent; };
    static ::System::Void TryAdjustIndent(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTUTILS_TRYADJUSTINDENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTUTILS_TRYADJUSTINDENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PerformUIAdaptionOperation = ::System::Void (*)(::UnityEngine::Transform*, ::Il2CppList<::LNDHLHALKAK*>*, const ::MethodInfo*);
    struct Hook_PerformUIAdaptionOperation { static constexpr ::std::uintptr_t rva = 0xF7D1870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PerformUIAdaptionOperation"; using Fn = Fn_PerformUIAdaptionOperation; };
    static ::System::Void PerformUIAdaptionOperation(::UnityEngine::Transform* a1, ::Il2CppList<::LNDHLHALKAK*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTUTILS_PERFORMUIADAPTIONOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::Il2CppList<::LNDHLHALKAK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTUTILS_PERFORMUIADAPTIONOPERATION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ResetUIAdaptionOperation = ::System::Void (*)(::UnityEngine::Transform*, ::Il2CppList<::LNDHLHALKAK*>*, const ::MethodInfo*);
    struct Hook_ResetUIAdaptionOperation { static constexpr ::std::uintptr_t rva = 0xF7D1920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetUIAdaptionOperation"; using Fn = Fn_ResetUIAdaptionOperation; };
    static ::System::Void ResetUIAdaptionOperation(::UnityEngine::Transform* a1, ::Il2CppList<::LNDHLHALKAK*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTUTILS_RESETUIADAPTIONOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::Il2CppList<::LNDHLHALKAK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTUTILS_RESETUIADAPTIONOPERATION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDefaultCustomHorizontalIndentValue = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetDefaultCustomHorizontalIndentValue { static constexpr ::std::uintptr_t rva = 0xF7D19D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultCustomHorizontalIndentValue"; using Fn = Fn_GetDefaultCustomHorizontalIndentValue; };
    static ::System::Single GetDefaultCustomHorizontalIndentValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTUTILS_GETDEFAULTCUSTOMHORIZONTALINDENTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTUTILS_GETDEFAULTCUSTOMHORIZONTALINDENTVALUE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMaxCustomHorizontalIndentValue = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetMaxCustomHorizontalIndentValue { static constexpr ::std::uintptr_t rva = 0xF7D1280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxCustomHorizontalIndentValue"; using Fn = Fn_GetMaxCustomHorizontalIndentValue; };
    static ::System::Single GetMaxCustomHorizontalIndentValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTUTILS_GETMAXCUSTOMHORIZONTALINDENTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTUTILS_GETMAXCUSTOMHORIZONTALINDENTVALUE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDeviceSafeAreaIndent = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetDeviceSafeAreaIndent { static constexpr ::std::uintptr_t rva = 0xF7D1A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeviceSafeAreaIndent"; using Fn = Fn_GetDeviceSafeAreaIndent; };
    static ::System::Single GetDeviceSafeAreaIndent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTUTILS_GETDEVICESAFEAREAINDENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTUTILS_GETDEVICESAFEAREAINDENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetScreenAdjustIndent = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetScreenAdjustIndent { static constexpr ::std::uintptr_t rva = 0xF7D1BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScreenAdjustIndent"; using Fn = Fn_GetScreenAdjustIndent; };
    static ::System::Single GetScreenAdjustIndent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTUTILS_GETSCREENADJUSTINDENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTUTILS_GETSCREENADJUSTINDENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ScreenAspect = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_ScreenAspect { static constexpr ::std::uintptr_t rva = 0xF7D1B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScreenAspect"; using Fn = Fn_get_ScreenAspect; };
    static ::System::Single get_ScreenAspect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTUTILS_GET_SCREENASPECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTUTILS_GET_SCREENASPECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsAdjustAsCloudPhone = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsAdjustAsCloudPhone { static constexpr ::std::uintptr_t rva = 0xF7D1D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAdjustAsCloudPhone"; using Fn = Fn_get_IsAdjustAsCloudPhone; };
    static ::System::Boolean get_IsAdjustAsCloudPhone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTUTILS_GET_ISADJUSTASCLOUDPHONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTUTILS_GET_ISADJUSTASCLOUDPHONE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIAdaptUtils) == 0x10, "UIAdaptUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
