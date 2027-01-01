#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define UNITYENGINE_RECTTRANSFORMUTILITY_CTOR_OFFSET UNITYSDK_OFFSET(0x21673B80)
#define UNITYENGINE_RECTTRANSFORMUTILITY_CCTOR_OFFSET UNITYSDK_OFFSET(0x21675270)
#define UNITYENGINE_RECTTRANSFORMUTILITY_PIXELADJUSTPOINT_OFFSET UNITYSDK_OFFSET(0x21673A40)
#define UNITYENGINE_RECTTRANSFORMUTILITY_PIXELADJUSTRECT_OFFSET UNITYSDK_OFFSET(0x21673AB0)
#define UNITYENGINE_RECTTRANSFORMUTILITY_POINTINRECTANGLE_OFFSET UNITYSDK_OFFSET(0x21673B20)
#define UNITYENGINE_RECTTRANSFORMUTILITY_RECTANGLECONTAINSSCREENPOINT_OFFSET UNITYSDK_OFFSET(0x21673B90)
#define UNITYENGINE_RECTTRANSFORMUTILITY_RECTANGLECONTAINSSCREENPOINT_OFFSET_2 UNITYSDK_OFFSET(0x21673C70)
#define UNITYENGINE_RECTTRANSFORMUTILITY_RECTANGLECONTAINSSCREENPOINT_OFFSET_3 UNITYSDK_OFFSET(0x21673D20)
#define UNITYENGINE_RECTTRANSFORMUTILITY_SCREENPOINTTOWORLDPOINTINRECTANGLE_OFFSET UNITYSDK_OFFSET(0x21673DB0)
#define UNITYENGINE_RECTTRANSFORMUTILITY_SCREENPOINTTOLOCALPOINTINRECTANGLE_OFFSET UNITYSDK_OFFSET(0x21674300)
#define UNITYENGINE_RECTTRANSFORMUTILITY_SCREENPOINTTORAY_OFFSET UNITYSDK_OFFSET(0x216741E0)
#define UNITYENGINE_RECTTRANSFORMUTILITY_WORLDTOSCREENPOINT_OFFSET UNITYSDK_OFFSET(0x216743C0)
#define UNITYENGINE_RECTTRANSFORMUTILITY_CALCULATERELATIVERECTTRANSFORMBOUNDS_OFFSET UNITYSDK_OFFSET(0x21674430)
#define UNITYENGINE_RECTTRANSFORMUTILITY_CALCULATERELATIVERECTTRANSFORMBOUNDS_OFFSET_2 UNITYSDK_OFFSET(0x21674D00)
#define UNITYENGINE_RECTTRANSFORMUTILITY_FLIPLAYOUTONAXIS_OFFSET UNITYSDK_OFFSET(0x21674D60)
#define UNITYENGINE_RECTTRANSFORMUTILITY_FLIPLAYOUTAXES_OFFSET UNITYSDK_OFFSET(0x21675070)
#define UNITYENGINE_RECTTRANSFORMUTILITY_GETTRANSPOSED_OFFSET UNITYSDK_OFFSET(0x21675260)
#define UNITYENGINE_RECTTRANSFORMUTILITY_PIXELADJUSTPOINT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21673AA0)
#define UNITYENGINE_RECTTRANSFORMUTILITY_PIXELADJUSTRECT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21673B10)
#define UNITYENGINE_RECTTRANSFORMUTILITY_POINTINRECTANGLE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21673B70)

namespace UnityEngine {
namespace offsets {
struct RectTransformUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6044u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_Corners = 0x440u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21673B80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21675270u;
    static constexpr ::std::uintptr_t kRva_PixelAdjustPoint = 0x21673A40u;
    static constexpr ::std::uintptr_t kRva_PixelAdjustRect = 0x21673AB0u;
    static constexpr ::std::uintptr_t kRva_PointInRectangle = 0x21673B20u;
    static constexpr ::std::uintptr_t kRva_RectangleContainsScreenPoint = 0x21673B90u;
    static constexpr ::std::uintptr_t kRva_RectangleContainsScreenPoint_2 = 0x21673C70u;
    static constexpr ::std::uintptr_t kRva_RectangleContainsScreenPoint_3 = 0x21673D20u;
    static constexpr ::std::uintptr_t kRva_ScreenPointToWorldPointInRectangle = 0x21673DB0u;
    static constexpr ::std::uintptr_t kRva_ScreenPointToLocalPointInRectangle = 0x21674300u;
    static constexpr ::std::uintptr_t kRva_ScreenPointToRay = 0x216741E0u;
    static constexpr ::std::uintptr_t kRva_WorldToScreenPoint = 0x216743C0u;
    static constexpr ::std::uintptr_t kRva_CalculateRelativeRectTransformBounds = 0x21674430u;
    static constexpr ::std::uintptr_t kRva_CalculateRelativeRectTransformBounds_2 = 0x21674D00u;
    static constexpr ::std::uintptr_t kRva_FlipLayoutOnAxis = 0x21674D60u;
    static constexpr ::std::uintptr_t kRva_FlipLayoutAxes = 0x21675070u;
    static constexpr ::std::uintptr_t kRva_GetTransposed = 0x21675260u;
    static constexpr ::std::uintptr_t kRva_PixelAdjustPoint_Injected = 0x21673AA0u;
    static constexpr ::std::uintptr_t kRva_PixelAdjustRect_Injected = 0x21673B10u;
    static constexpr ::std::uintptr_t kRva_PointInRectangle_Injected = 0x21673B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RectTransformUtility_TypeDefinitionIndex = 6044u;
#pragma pack(push, 1)
class RectTransformUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_s_Corners() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(RectTransformUtility_TypeDefinitionIndex, 0x440u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21673B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORMUTILITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORMUTILITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21675270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORMUTILITY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORMUTILITY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PixelAdjustPoint = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::UnityEngine::Transform*, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_PixelAdjustPoint { static constexpr ::std::uintptr_t rva = 0x21673A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PixelAdjustPoint"; using Fn = Fn_PixelAdjustPoint; };
    static ::UnityEngine::Vector2 PixelAdjustPoint(::UnityEngine::Vector2 a1, ::UnityEngine::Transform* a2, ::UnityEngine::Canvas* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORMUTILITY_PIXELADJUSTPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::UnityEngine::Transform*, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORMUTILITY_PIXELADJUSTPOINT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PixelAdjustRect = ::UnityEngine::Rect (*)(::UnityEngine::RectTransform*, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_PixelAdjustRect { static constexpr ::std::uintptr_t rva = 0x21673AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PixelAdjustRect"; using Fn = Fn_PixelAdjustRect; };
    static ::UnityEngine::Rect PixelAdjustRect(::UnityEngine::RectTransform* a1, ::UnityEngine::Canvas* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORMUTILITY_PIXELADJUSTRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::RectTransform*, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORMUTILITY_PIXELADJUSTRECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PointInRectangle = ::System::Boolean (*)(::UnityEngine::Vector2, ::UnityEngine::RectTransform*, ::UnityEngine::Camera*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_PointInRectangle { static constexpr ::std::uintptr_t rva = 0x21673B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PointInRectangle"; using Fn = Fn_PointInRectangle; };
    static ::System::Boolean PointInRectangle(::UnityEngine::Vector2 a1, ::UnityEngine::RectTransform* a2, ::UnityEngine::Camera* a3, ::UnityEngine::Vector4 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORMUTILITY_POINTINRECTANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector2, ::UnityEngine::RectTransform*, ::UnityEngine::Camera*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORMUTILITY_POINTINRECTANGLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RectangleContainsScreenPoint = ::System::Boolean (*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_RectangleContainsScreenPoint { static constexpr ::std::uintptr_t rva = 0x21673B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RectangleContainsScreenPoint"; using Fn = Fn_RectangleContainsScreenPoint; };
    static ::System::Boolean RectangleContainsScreenPoint(::UnityEngine::RectTransform* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORMUTILITY_RECTANGLECONTAINSSCREENPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORMUTILITY_RECTANGLECONTAINSSCREENPOINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RectangleContainsScreenPoint_2 = ::System::Boolean (*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_RectangleContainsScreenPoint_2 { static constexpr ::std::uintptr_t rva = 0x21673C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RectangleContainsScreenPoint"; using Fn = Fn_RectangleContainsScreenPoint_2; };
    static ::System::Boolean RectangleContainsScreenPoint_2(::UnityEngine::RectTransform* a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Camera* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORMUTILITY_RECTANGLECONTAINSSCREENPOINT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORMUTILITY_RECTANGLECONTAINSSCREENPOINT_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RectangleContainsScreenPoint_3 = ::System::Boolean (*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_RectangleContainsScreenPoint_3 { static constexpr ::std::uintptr_t rva = 0x21673D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RectangleContainsScreenPoint"; using Fn = Fn_RectangleContainsScreenPoint_3; };
    static ::System::Boolean RectangleContainsScreenPoint_3(::UnityEngine::RectTransform* a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Camera* a3, ::UnityEngine::Vector4 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORMUTILITY_RECTANGLECONTAINSSCREENPOINT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORMUTILITY_RECTANGLECONTAINSSCREENPOINT_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ScreenPointToWorldPointInRectangle = ::System::Boolean (*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_ScreenPointToWorldPointInRectangle { static constexpr ::std::uintptr_t rva = 0x21673DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScreenPointToWorldPointInRectangle"; using Fn = Fn_ScreenPointToWorldPointInRectangle; };
    static ::System::Boolean ScreenPointToWorldPointInRectangle(::UnityEngine::RectTransform* a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Camera* a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORMUTILITY_SCREENPOINTTOWORLDPOINTINRECTANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORMUTILITY_SCREENPOINTTOWORLDPOINTINRECTANGLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ScreenPointToLocalPointInRectangle = ::System::Boolean (*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_ScreenPointToLocalPointInRectangle { static constexpr ::std::uintptr_t rva = 0x21674300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScreenPointToLocalPointInRectangle"; using Fn = Fn_ScreenPointToLocalPointInRectangle; };
    static ::System::Boolean ScreenPointToLocalPointInRectangle(::UnityEngine::RectTransform* a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Camera* a3, ::UnityEngine::Vector2* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORMUTILITY_SCREENPOINTTOLOCALPOINTINRECTANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORMUTILITY_SCREENPOINTTOLOCALPOINTINRECTANGLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ScreenPointToRay = ::UnityEngine::Ray (*)(::UnityEngine::Camera*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_ScreenPointToRay { static constexpr ::std::uintptr_t rva = 0x216741E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScreenPointToRay"; using Fn = Fn_ScreenPointToRay; };
    static ::UnityEngine::Ray ScreenPointToRay(::UnityEngine::Camera* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORMUTILITY_SCREENPOINTTORAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Ray (*)(::UnityEngine::Camera*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORMUTILITY_SCREENPOINTTORAY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WorldToScreenPoint = ::UnityEngine::Vector2 (*)(::UnityEngine::Camera*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_WorldToScreenPoint { static constexpr ::std::uintptr_t rva = 0x216743C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldToScreenPoint"; using Fn = Fn_WorldToScreenPoint; };
    static ::UnityEngine::Vector2 WorldToScreenPoint(::UnityEngine::Camera* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORMUTILITY_WORLDTOSCREENPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Camera*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORMUTILITY_WORLDTOSCREENPOINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CalculateRelativeRectTransformBounds = ::UnityEngine::Bounds (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CalculateRelativeRectTransformBounds { static constexpr ::std::uintptr_t rva = 0x21674430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateRelativeRectTransformBounds"; using Fn = Fn_CalculateRelativeRectTransformBounds; };
    static ::UnityEngine::Bounds CalculateRelativeRectTransformBounds(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORMUTILITY_CALCULATERELATIVERECTTRANSFORMBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORMUTILITY_CALCULATERELATIVERECTTRANSFORMBOUNDS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CalculateRelativeRectTransformBounds_2 = ::UnityEngine::Bounds (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CalculateRelativeRectTransformBounds_2 { static constexpr ::std::uintptr_t rva = 0x21674D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateRelativeRectTransformBounds"; using Fn = Fn_CalculateRelativeRectTransformBounds_2; };
    static ::UnityEngine::Bounds CalculateRelativeRectTransformBounds_2(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORMUTILITY_CALCULATERELATIVERECTTRANSFORMBOUNDS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORMUTILITY_CALCULATERELATIVERECTTRANSFORMBOUNDS_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FlipLayoutOnAxis = ::System::Void (*)(::UnityEngine::RectTransform*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FlipLayoutOnAxis { static constexpr ::std::uintptr_t rva = 0x21674D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlipLayoutOnAxis"; using Fn = Fn_FlipLayoutOnAxis; };
    static ::System::Void FlipLayoutOnAxis(::UnityEngine::RectTransform* a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORMUTILITY_FLIPLAYOUTONAXIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORMUTILITY_FLIPLAYOUTONAXIS_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FlipLayoutAxes = ::System::Void (*)(::UnityEngine::RectTransform*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FlipLayoutAxes { static constexpr ::std::uintptr_t rva = 0x21675070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlipLayoutAxes"; using Fn = Fn_FlipLayoutAxes; };
    static ::System::Void FlipLayoutAxes(::UnityEngine::RectTransform* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORMUTILITY_FLIPLAYOUTAXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORMUTILITY_FLIPLAYOUTAXES_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTransposed = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetTransposed { static constexpr ::std::uintptr_t rva = 0x21675260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTransposed"; using Fn = Fn_GetTransposed; };
    static ::UnityEngine::Vector2 GetTransposed(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORMUTILITY_GETTRANSPOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORMUTILITY_GETTRANSPOSED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PixelAdjustPoint_Injected = ::System::Void (*)(::UnityEngine::Vector2*, ::UnityEngine::Transform*, ::UnityEngine::Canvas*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_PixelAdjustPoint_Injected { static constexpr ::std::uintptr_t rva = 0x21673AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PixelAdjustPoint_Injected"; using Fn = Fn_PixelAdjustPoint_Injected; };
    static ::System::Void PixelAdjustPoint_Injected(::UnityEngine::Vector2* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Canvas* a3, ::UnityEngine::Vector2* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORMUTILITY_PIXELADJUSTPOINT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector2*, ::UnityEngine::Transform*, ::UnityEngine::Canvas*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORMUTILITY_PIXELADJUSTPOINT_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PixelAdjustRect_Injected = ::System::Void (*)(::UnityEngine::RectTransform*, ::UnityEngine::Canvas*, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_PixelAdjustRect_Injected { static constexpr ::std::uintptr_t rva = 0x21673B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PixelAdjustRect_Injected"; using Fn = Fn_PixelAdjustRect_Injected; };
    static ::System::Void PixelAdjustRect_Injected(::UnityEngine::RectTransform* a1, ::UnityEngine::Canvas* a2, ::UnityEngine::Rect* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORMUTILITY_PIXELADJUSTRECT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, ::UnityEngine::Canvas*, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORMUTILITY_PIXELADJUSTRECT_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PointInRectangle_Injected = ::System::Boolean (*)(::UnityEngine::Vector2*, ::UnityEngine::RectTransform*, ::UnityEngine::Camera*, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_PointInRectangle_Injected { static constexpr ::std::uintptr_t rva = 0x21673B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PointInRectangle_Injected"; using Fn = Fn_PointInRectangle_Injected; };
    static ::System::Boolean PointInRectangle_Injected(::UnityEngine::Vector2* a1, ::UnityEngine::RectTransform* a2, ::UnityEngine::Camera* a3, ::UnityEngine::Vector4* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTTRANSFORMUTILITY_POINTINRECTANGLE_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector2*, ::UnityEngine::RectTransform*, ::UnityEngine::Camera*, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTTRANSFORMUTILITY_POINTINRECTANGLE_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RectTransformUtility) == 0x10, "RectTransformUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
