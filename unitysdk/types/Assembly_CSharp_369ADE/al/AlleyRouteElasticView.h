#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ALLEYROUTEELASTICVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xD8C2760)
#define RPG_CLIENT_ALLEYROUTEELASTICVIEW_CCTOR_OFFSET UNITYSDK_OFFSET(0xD8C27C0)
#define RPG_CLIENT_ALLEYROUTEELASTICVIEW_GET_BGCURVE_OFFSET UNITYSDK_OFFSET(0xD8C1BD0)
#define RPG_CLIENT_ALLEYROUTEELASTICVIEW_SET_BGCURVE_OFFSET UNITYSDK_OFFSET(0xD8C1BE0)
#define RPG_CLIENT_ALLEYROUTEELASTICVIEW_GET_LINERENDERER_OFFSET UNITYSDK_OFFSET(0xD8C1BF0)
#define RPG_CLIENT_ALLEYROUTEELASTICVIEW_SET_LINERENDERER_OFFSET UNITYSDK_OFFSET(0xD8C1C00)
#define RPG_CLIENT_ALLEYROUTEELASTICVIEW_GET_OUTLINERENDERER_OFFSET UNITYSDK_OFFSET(0xD8C1C10)
#define RPG_CLIENT_ALLEYROUTEELASTICVIEW_SET_OUTLINERENDERER_OFFSET UNITYSDK_OFFSET(0xD8C1C20)
#define RPG_CLIENT_ALLEYROUTEELASTICVIEW_GET_BGCCMATH_OFFSET UNITYSDK_OFFSET(0xD8C1C30)
#define RPG_CLIENT_ALLEYROUTEELASTICVIEW_SET_BGCCMATH_OFFSET UNITYSDK_OFFSET(0xD8C1C40)
#define RPG_CLIENT_ALLEYROUTEELASTICVIEW_GET_BGCCSPLITTERPOLYLINE_OFFSET UNITYSDK_OFFSET(0xD8C1C50)
#define RPG_CLIENT_ALLEYROUTEELASTICVIEW_SET_BGCCSPLITTERPOLYLINE_OFFSET UNITYSDK_OFFSET(0xD8C1C60)
#define RPG_CLIENT_ALLEYROUTEELASTICVIEW_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0xD8C1C70)
#define RPG_CLIENT_ALLEYROUTEELASTICVIEW_BINDCOMPONENTS_OFFSET UNITYSDK_OFFSET(0xD8C1CC0)
#define RPG_CLIENT_ALLEYROUTEELASTICVIEW_CLEAR_OFFSET UNITYSDK_OFFSET(0xD8C22F0)
#define RPG_CLIENT_ALLEYROUTEELASTICVIEW_PLAYFADEIN_OFFSET UNITYSDK_OFFSET(0xD8C2340)
#define RPG_CLIENT_ALLEYROUTEELASTICVIEW_PLAYFADEOUT_OFFSET UNITYSDK_OFFSET(0xD8C2440)
#define RPG_CLIENT_ALLEYROUTEELASTICVIEW_SETCOLOR_OFFSET UNITYSDK_OFFSET(0xD8C2540)
#define RPG_CLIENT_ALLEYROUTEELASTICVIEW_SETWIDTHSETTERENABLE_OFFSET UNITYSDK_OFFSET(0xD8C2280)
#define RPG_CLIENT_ALLEYROUTEELASTICVIEW_SETHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0xD8C25B0)
#define RPG_CLIENT_ALLEYROUTEELASTICVIEW_GETWIDTH_OFFSET UNITYSDK_OFFSET(0xD8C2600)
#define RPG_CLIENT_ALLEYROUTEELASTICVIEW_GETOUTLINEWIDTH_OFFSET UNITYSDK_OFFSET(0xD8C2650)
#define RPG_CLIENT_ALLEYROUTEELASTICVIEW_BCBKCCIEEGK_OFFSET UNITYSDK_OFFSET(0xD8C26B0)

namespace RPG::Client {
namespace offsets {
struct AlleyRouteElasticView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64911u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_PlayingFadeIn = 0x1Cu;
    static constexpr ::std::size_t kField_PlayingFadeIOut = 0x1Du;
    static constexpr ::std::size_t kField_m_BGCurve_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LineRenderer_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_OutlineRenderer_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_BGCcMath_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_BGCcSplitterPolyline_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_Coords = 0x48u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x50u;
    static constexpr ::std::size_t kField_ICLAMHLNMLO = 0x58u;
    static constexpr ::std::size_t kField_COIDEICLEMP = 0x60u;
    static constexpr ::std::uint32_t kStatic_LNGDBLEKGHG = 0x11640u;
    static constexpr ::std::uint32_t kStatic_NOFHFKNDBAO = 0x11644u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8C2760u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD8C27C0u;
    static constexpr ::std::uintptr_t kRva_get_BGCurve = 0xD8C1BD0u;
    static constexpr int kSlot_get_BGCurve = 4;
    static constexpr ::std::uintptr_t kRva_set_BGCurve = 0xD8C1BE0u;
    static constexpr ::std::uintptr_t kRva_get_LineRenderer = 0xD8C1BF0u;
    static constexpr int kSlot_get_LineRenderer = 5;
    static constexpr ::std::uintptr_t kRva_set_LineRenderer = 0xD8C1C00u;
    static constexpr ::std::uintptr_t kRva_get_OutlineRenderer = 0xD8C1C10u;
    static constexpr int kSlot_get_OutlineRenderer = 6;
    static constexpr ::std::uintptr_t kRva_set_OutlineRenderer = 0xD8C1C20u;
    static constexpr ::std::uintptr_t kRva_get_BGCcMath = 0xD8C1C30u;
    static constexpr int kSlot_get_BGCcMath = 7;
    static constexpr ::std::uintptr_t kRva_set_BGCcMath = 0xD8C1C40u;
    static constexpr ::std::uintptr_t kRva_get_BGCcSplitterPolyline = 0xD8C1C50u;
    static constexpr int kSlot_get_BGCcSplitterPolyline = 8;
    static constexpr ::std::uintptr_t kRva_set_BGCcSplitterPolyline = 0xD8C1C60u;
    static constexpr ::std::uintptr_t kRva_get_Source = 0xD8C1C70u;
    static constexpr int kSlot_get_Source = 9;
    static constexpr ::std::uintptr_t kRva_BindComponents = 0xD8C1CC0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD8C22F0u;
    static constexpr ::std::uintptr_t kRva_PlayFadeIn = 0xD8C2340u;
    static constexpr ::std::uintptr_t kRva_PlayFadeOut = 0xD8C2440u;
    static constexpr ::std::uintptr_t kRva_SetColor = 0xD8C2540u;
    static constexpr int kSlot_SetColor = 10;
    static constexpr ::std::uintptr_t kRva_SetWidthSetterEnable = 0xD8C2280u;
    static constexpr ::std::uintptr_t kRva_SetHighlight = 0xD8C25B0u;
    static constexpr int kSlot_SetHighlight = 11;
    static constexpr ::std::uintptr_t kRva_GetWidth = 0xD8C2600u;
    static constexpr int kSlot_GetWidth = 12;
    static constexpr ::std::uintptr_t kRva_GetOutlineWidth = 0xD8C2650u;
    static constexpr int kSlot_GetOutlineWidth = 13;
    static constexpr ::std::uintptr_t kRva_BCBKCCIEEGK = 0xD8C26B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyRouteElasticView_TypeDefinitionIndex = 64911u;
#pragma pack(push, 1)
class AlleyRouteElasticView : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Int32 ID; // 0x18
    ::System::Boolean PlayingFadeIn; // 0x1C
    ::System::Boolean PlayingFadeIOut; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::BansheeGz::BGSpline::Curve::BGCurve* m_BGCurve_k_u_BackingField; // 0x20
    ::UnityEngine::LineRenderer* m_LineRenderer_k_u_BackingField; // 0x28
    ::UnityEngine::LineRenderer* m_OutlineRenderer_k_u_BackingField; // 0x30
    ::BansheeGz::BGSpline::Components::BGCcMath* m_BGCcMath_k_u_BackingField; // 0x38
    ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline* m_BGCcSplitterPolyline_k_u_BackingField; // 0x40
    ::Il2CppList<::UnityEngine::Vector2Int>* Coords; // 0x48
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x50
    ::RPG::Client::MonoLineRendererWidthSetter* ICLAMHLNMLO; // 0x58
    ::System::Action* COIDEICLEMP; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_LNGDBLEKGHG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AlleyRouteElasticView_TypeDefinitionIndex, 0x11640u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NOFHFKNDBAO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AlleyRouteElasticView_TypeDefinitionIndex, 0x11644u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8C2760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEELASTICVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEELASTICVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD8C27C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEELASTICVIEW_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEELASTICVIEW_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_BGCurve = ::BansheeGz::BGSpline::Curve::BGCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BGCurve { static constexpr ::std::uintptr_t rva = 0xD8C1BD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_BGCurve"; using Fn = Fn_get_BGCurve; };
    ::BansheeGz::BGSpline::Curve::BGCurve* get_BGCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEELASTICVIEW_GET_BGCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEELASTICVIEW_GET_BGCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BansheeGz::BGSpline::Curve::BGCurve* CallVirtual_get_BGCurve() {
        return ::unitysdk::invoke_virtual<::BansheeGz::BGSpline::Curve::BGCurve*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_BGCurve = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve*, const ::MethodInfo*);
    struct Hook_set_BGCurve { static constexpr ::std::uintptr_t rva = 0xD8C1BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BGCurve"; using Fn = Fn_set_BGCurve; };
    ::System::Void set_BGCurve(::BansheeGz::BGSpline::Curve::BGCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEELASTICVIEW_SET_BGCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEELASTICVIEW_SET_BGCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LineRenderer = ::UnityEngine::LineRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LineRenderer { static constexpr ::std::uintptr_t rva = 0xD8C1BF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_LineRenderer"; using Fn = Fn_get_LineRenderer; };
    ::UnityEngine::LineRenderer* get_LineRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEELASTICVIEW_GET_LINERENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LineRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEELASTICVIEW_GET_LINERENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::LineRenderer* CallVirtual_get_LineRenderer() {
        return ::unitysdk::invoke_virtual<::UnityEngine::LineRenderer*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_LineRenderer = ::System::Void (*)(void*, ::UnityEngine::LineRenderer*, const ::MethodInfo*);
    struct Hook_set_LineRenderer { static constexpr ::std::uintptr_t rva = 0xD8C1C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LineRenderer"; using Fn = Fn_set_LineRenderer; };
    ::System::Void set_LineRenderer(::UnityEngine::LineRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEELASTICVIEW_SET_LINERENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LineRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEELASTICVIEW_SET_LINERENDERER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OutlineRenderer = ::UnityEngine::LineRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutlineRenderer { static constexpr ::std::uintptr_t rva = 0xD8C1C10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OutlineRenderer"; using Fn = Fn_get_OutlineRenderer; };
    ::UnityEngine::LineRenderer* get_OutlineRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEELASTICVIEW_GET_OUTLINERENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LineRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEELASTICVIEW_GET_OUTLINERENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::LineRenderer* CallVirtual_get_OutlineRenderer() {
        return ::unitysdk::invoke_virtual<::UnityEngine::LineRenderer*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_OutlineRenderer = ::System::Void (*)(void*, ::UnityEngine::LineRenderer*, const ::MethodInfo*);
    struct Hook_set_OutlineRenderer { static constexpr ::std::uintptr_t rva = 0xD8C1C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OutlineRenderer"; using Fn = Fn_set_OutlineRenderer; };
    ::System::Void set_OutlineRenderer(::UnityEngine::LineRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEELASTICVIEW_SET_OUTLINERENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LineRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEELASTICVIEW_SET_OUTLINERENDERER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BGCcMath = ::BansheeGz::BGSpline::Components::BGCcMath* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BGCcMath { static constexpr ::std::uintptr_t rva = 0xD8C1C30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_BGCcMath"; using Fn = Fn_get_BGCcMath; };
    ::BansheeGz::BGSpline::Components::BGCcMath* get_BGCcMath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEELASTICVIEW_GET_BGCCMATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Components::BGCcMath* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEELASTICVIEW_GET_BGCCMATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BansheeGz::BGSpline::Components::BGCcMath* CallVirtual_get_BGCcMath() {
        return ::unitysdk::invoke_virtual<::BansheeGz::BGSpline::Components::BGCcMath*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_BGCcMath = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcMath*, const ::MethodInfo*);
    struct Hook_set_BGCcMath { static constexpr ::std::uintptr_t rva = 0xD8C1C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BGCcMath"; using Fn = Fn_set_BGCcMath; };
    ::System::Void set_BGCcMath(::BansheeGz::BGSpline::Components::BGCcMath* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEELASTICVIEW_SET_BGCCMATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcMath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEELASTICVIEW_SET_BGCCMATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BGCcSplitterPolyline = ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BGCcSplitterPolyline { static constexpr ::std::uintptr_t rva = 0xD8C1C50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_BGCcSplitterPolyline"; using Fn = Fn_get_BGCcSplitterPolyline; };
    ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline* get_BGCcSplitterPolyline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEELASTICVIEW_GET_BGCCSPLITTERPOLYLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEELASTICVIEW_GET_BGCCSPLITTERPOLYLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline* CallVirtual_get_BGCcSplitterPolyline() {
        return ::unitysdk::invoke_virtual<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_BGCcSplitterPolyline = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline*, const ::MethodInfo*);
    struct Hook_set_BGCcSplitterPolyline { static constexpr ::std::uintptr_t rva = 0xD8C1C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BGCcSplitterPolyline"; using Fn = Fn_set_BGCcSplitterPolyline; };
    ::System::Void set_BGCcSplitterPolyline(::BansheeGz::BGSpline::Components::BGCcSplitterPolyline* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEELASTICVIEW_SET_BGCCSPLITTERPOLYLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEELASTICVIEW_SET_BGCCSPLITTERPOLYLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Source = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Source { static constexpr ::std::uintptr_t rva = 0xD8C1C70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Source"; using Fn = Fn_get_Source; };
    ::UnityEngine::GameObject* get_Source(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEELASTICVIEW_GET_SOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEELASTICVIEW_GET_SOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_get_Source() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_BindComponents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BindComponents { static constexpr ::std::uintptr_t rva = 0xD8C1CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindComponents"; using Fn = Fn_BindComponents; };
    ::System::Void BindComponents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEELASTICVIEW_BINDCOMPONENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEELASTICVIEW_BINDCOMPONENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD8C22F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEELASTICVIEW_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEELASTICVIEW_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayFadeIn = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayFadeIn { static constexpr ::std::uintptr_t rva = 0xD8C2340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFadeIn"; using Fn = Fn_PlayFadeIn; };
    ::System::Void PlayFadeIn(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEELASTICVIEW_PLAYFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEELASTICVIEW_PLAYFADEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayFadeOut = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayFadeOut { static constexpr ::std::uintptr_t rva = 0xD8C2440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFadeOut"; using Fn = Fn_PlayFadeOut; };
    ::System::Void PlayFadeOut(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEELASTICVIEW_PLAYFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEELASTICVIEW_PLAYFADEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetColor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetColor { static constexpr ::std::uintptr_t rva = 0xD8C2540u; static constexpr int slot = 10; static constexpr ::std::string_view name = "SetColor"; using Fn = Fn_SetColor; };
    ::System::Void SetColor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEELASTICVIEW_SETCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEELASTICVIEW_SETCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetColor(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_SetWidthSetterEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetWidthSetterEnable { static constexpr ::std::uintptr_t rva = 0xD8C2280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWidthSetterEnable"; using Fn = Fn_SetWidthSetterEnable; };
    ::System::Void SetWidthSetterEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEELASTICVIEW_SETWIDTHSETTERENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEELASTICVIEW_SETWIDTHSETTERENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetHighlight = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetHighlight { static constexpr ::std::uintptr_t rva = 0xD8C25B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "SetHighlight"; using Fn = Fn_SetHighlight; };
    ::System::Void SetHighlight(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEELASTICVIEW_SETHIGHLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEELASTICVIEW_SETHIGHLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetHighlight(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GetWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetWidth { static constexpr ::std::uintptr_t rva = 0xD8C2600u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetWidth"; using Fn = Fn_GetWidth; };
    ::System::Single GetWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEELASTICVIEW_GETWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEELASTICVIEW_GETWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GetOutlineWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetOutlineWidth { static constexpr ::std::uintptr_t rva = 0xD8C2650u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetOutlineWidth"; using Fn = Fn_GetOutlineWidth; };
    ::System::Single GetOutlineWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEELASTICVIEW_GETOUTLINEWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEELASTICVIEW_GETOUTLINEWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetOutlineWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_BCBKCCIEEGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCBKCCIEEGK { static constexpr ::std::uintptr_t rva = 0xD8C26B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCBKCCIEEGK"; using Fn = Fn_BCBKCCIEEGK; };
    ::System::Void BCBKCCIEEGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYROUTEELASTICVIEW_BCBKCCIEEGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYROUTEELASTICVIEW_BCBKCCIEEGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyRouteElasticView) == 0x68, "AlleyRouteElasticView size mismatch");
static_assert(offsetof(AlleyRouteElasticView, ID) == 0x18, "AlleyRouteElasticView.ID offset mismatch");
static_assert(offsetof(AlleyRouteElasticView, PlayingFadeIn) == 0x1C, "AlleyRouteElasticView.PlayingFadeIn offset mismatch");
static_assert(offsetof(AlleyRouteElasticView, PlayingFadeIOut) == 0x1D, "AlleyRouteElasticView.PlayingFadeIOut offset mismatch");
static_assert(offsetof(AlleyRouteElasticView, m_BGCurve_k_u_BackingField) == 0x20, "AlleyRouteElasticView.m_BGCurve_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyRouteElasticView, m_LineRenderer_k_u_BackingField) == 0x28, "AlleyRouteElasticView.m_LineRenderer_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyRouteElasticView, m_OutlineRenderer_k_u_BackingField) == 0x30, "AlleyRouteElasticView.m_OutlineRenderer_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyRouteElasticView, m_BGCcMath_k_u_BackingField) == 0x38, "AlleyRouteElasticView.m_BGCcMath_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyRouteElasticView, m_BGCcSplitterPolyline_k_u_BackingField) == 0x40, "AlleyRouteElasticView.m_BGCcSplitterPolyline_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyRouteElasticView, Coords) == 0x48, "AlleyRouteElasticView.Coords offset mismatch");
static_assert(offsetof(AlleyRouteElasticView, APPGGMLEPLN) == 0x50, "AlleyRouteElasticView.APPGGMLEPLN offset mismatch");
static_assert(offsetof(AlleyRouteElasticView, ICLAMHLNMLO) == 0x58, "AlleyRouteElasticView.ICLAMHLNMLO offset mismatch");
static_assert(offsetof(AlleyRouteElasticView, COIDEICLEMP) == 0x60, "AlleyRouteElasticView.COIDEICLEMP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
