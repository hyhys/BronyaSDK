#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE824EB0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_CREATEVIEW_OFFSET UNITYSDK_OFFSET(0xE8246F0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_RECYCLE_OFFSET UNITYSDK_OFFSET(0xE824D80)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_BINDCOMPONENTS_OFFSET UNITYSDK_OFFSET(0xE8248A0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_GET_BGCURVE_OFFSET UNITYSDK_OFFSET(0xE824E10)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_SET_BGCURVE_OFFSET UNITYSDK_OFFSET(0xE824E20)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_GET_LINERENDERER_OFFSET UNITYSDK_OFFSET(0xE824E30)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_SET_LINERENDERER_OFFSET UNITYSDK_OFFSET(0xE824E40)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_GET_OUTLINERENDERER_OFFSET UNITYSDK_OFFSET(0xE824E50)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_SET_OUTLINERENDERER_OFFSET UNITYSDK_OFFSET(0xE824E60)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_GET_BGCCMATH_OFFSET UNITYSDK_OFFSET(0xE824E70)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_SET_BGCCMATH_OFFSET UNITYSDK_OFFSET(0xE824E80)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_GET_BGCCSPLITTERPOLYLINE_OFFSET UNITYSDK_OFFSET(0xE824E90)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_SET_BGCCSPLITTERPOLYLINE_OFFSET UNITYSDK_OFFSET(0xE824EA0)

namespace RPG::Client::LittleGame::ChenLingFes {
namespace offsets {
struct ChenLingFesRouteRendererView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82106u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BGCurve_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LineRenderer_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OutlineRenderer_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_BGCcMath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_BGCcSplitterPolyline_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE824EB0u;
    static constexpr ::std::uintptr_t kRva_CreateView = 0xE8246F0u;
    static constexpr ::std::uintptr_t kRva_Recycle = 0xE824D80u;
    static constexpr ::std::uintptr_t kRva_BindComponents = 0xE8248A0u;
    static constexpr ::std::uintptr_t kRva_get_BGCurve = 0xE824E10u;
    static constexpr int kSlot_get_BGCurve = 4;
    static constexpr ::std::uintptr_t kRva_set_BGCurve = 0xE824E20u;
    static constexpr ::std::uintptr_t kRva_get_LineRenderer = 0xE824E30u;
    static constexpr int kSlot_get_LineRenderer = 5;
    static constexpr ::std::uintptr_t kRva_set_LineRenderer = 0xE824E40u;
    static constexpr ::std::uintptr_t kRva_get_OutlineRenderer = 0xE824E50u;
    static constexpr int kSlot_get_OutlineRenderer = 6;
    static constexpr ::std::uintptr_t kRva_set_OutlineRenderer = 0xE824E60u;
    static constexpr ::std::uintptr_t kRva_get_BGCcMath = 0xE824E70u;
    static constexpr int kSlot_get_BGCcMath = 7;
    static constexpr ::std::uintptr_t kRva_set_BGCcMath = 0xE824E80u;
    static constexpr ::std::uintptr_t kRva_get_BGCcSplitterPolyline = 0xE824E90u;
    static constexpr int kSlot_get_BGCcSplitterPolyline = 8;
    static constexpr ::std::uintptr_t kRva_set_BGCcSplitterPolyline = 0xE824EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesRouteRendererView_TypeDefinitionIndex = 82106u;
#pragma pack(push, 1)
class ChenLingFesRouteRendererView : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::RPG::Client::LittleGame::ChenLingFes::ChenLingFesRouteRendererView__u_u_c;
    ::BansheeGz::BGSpline::Curve::BGCurve* m_BGCurve_k_u_BackingField; // 0x18
    ::UnityEngine::LineRenderer* m_LineRenderer_k_u_BackingField; // 0x20
    ::UnityEngine::LineRenderer* m_OutlineRenderer_k_u_BackingField; // 0x28
    ::BansheeGz::BGSpline::Components::BGCcMath* m_BGCcMath_k_u_BackingField; // 0x30
    ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline* m_BGCcSplitterPolyline_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE824EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateView = ::RPG::Client::LittleGame::ChenLingFes::ChenLingFesRouteRendererView* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CreateView { static constexpr ::std::uintptr_t rva = 0xE8246F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateView"; using Fn = Fn_CreateView; };
    static ::RPG::Client::LittleGame::ChenLingFes::ChenLingFesRouteRendererView* CreateView(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_CREATEVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChenLingFes::ChenLingFesRouteRendererView* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_CREATEVIEW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Recycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Recycle { static constexpr ::std::uintptr_t rva = 0xE824D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Recycle"; using Fn = Fn_Recycle; };
    ::System::Void Recycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_RECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_RECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BindComponents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BindComponents { static constexpr ::std::uintptr_t rva = 0xE8248A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindComponents"; using Fn = Fn_BindComponents; };
    ::System::Void BindComponents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_BINDCOMPONENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_BINDCOMPONENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BGCurve = ::BansheeGz::BGSpline::Curve::BGCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BGCurve { static constexpr ::std::uintptr_t rva = 0xE824E10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_BGCurve"; using Fn = Fn_get_BGCurve; };
    ::BansheeGz::BGSpline::Curve::BGCurve* get_BGCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_GET_BGCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_GET_BGCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BansheeGz::BGSpline::Curve::BGCurve* CallVirtual_get_BGCurve() {
        return ::unitysdk::invoke_virtual<::BansheeGz::BGSpline::Curve::BGCurve*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_BGCurve = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve*, const ::MethodInfo*);
    struct Hook_set_BGCurve { static constexpr ::std::uintptr_t rva = 0xE824E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BGCurve"; using Fn = Fn_set_BGCurve; };
    ::System::Void set_BGCurve(::BansheeGz::BGSpline::Curve::BGCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_SET_BGCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_SET_BGCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LineRenderer = ::UnityEngine::LineRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LineRenderer { static constexpr ::std::uintptr_t rva = 0xE824E30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_LineRenderer"; using Fn = Fn_get_LineRenderer; };
    ::UnityEngine::LineRenderer* get_LineRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_GET_LINERENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LineRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_GET_LINERENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::LineRenderer* CallVirtual_get_LineRenderer() {
        return ::unitysdk::invoke_virtual<::UnityEngine::LineRenderer*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_LineRenderer = ::System::Void (*)(void*, ::UnityEngine::LineRenderer*, const ::MethodInfo*);
    struct Hook_set_LineRenderer { static constexpr ::std::uintptr_t rva = 0xE824E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LineRenderer"; using Fn = Fn_set_LineRenderer; };
    ::System::Void set_LineRenderer(::UnityEngine::LineRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_SET_LINERENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LineRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_SET_LINERENDERER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OutlineRenderer = ::UnityEngine::LineRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutlineRenderer { static constexpr ::std::uintptr_t rva = 0xE824E50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OutlineRenderer"; using Fn = Fn_get_OutlineRenderer; };
    ::UnityEngine::LineRenderer* get_OutlineRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_GET_OUTLINERENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LineRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_GET_OUTLINERENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::LineRenderer* CallVirtual_get_OutlineRenderer() {
        return ::unitysdk::invoke_virtual<::UnityEngine::LineRenderer*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_OutlineRenderer = ::System::Void (*)(void*, ::UnityEngine::LineRenderer*, const ::MethodInfo*);
    struct Hook_set_OutlineRenderer { static constexpr ::std::uintptr_t rva = 0xE824E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OutlineRenderer"; using Fn = Fn_set_OutlineRenderer; };
    ::System::Void set_OutlineRenderer(::UnityEngine::LineRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_SET_OUTLINERENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LineRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_SET_OUTLINERENDERER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BGCcMath = ::BansheeGz::BGSpline::Components::BGCcMath* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BGCcMath { static constexpr ::std::uintptr_t rva = 0xE824E70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_BGCcMath"; using Fn = Fn_get_BGCcMath; };
    ::BansheeGz::BGSpline::Components::BGCcMath* get_BGCcMath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_GET_BGCCMATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Components::BGCcMath* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_GET_BGCCMATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BansheeGz::BGSpline::Components::BGCcMath* CallVirtual_get_BGCcMath() {
        return ::unitysdk::invoke_virtual<::BansheeGz::BGSpline::Components::BGCcMath*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_BGCcMath = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcMath*, const ::MethodInfo*);
    struct Hook_set_BGCcMath { static constexpr ::std::uintptr_t rva = 0xE824E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BGCcMath"; using Fn = Fn_set_BGCcMath; };
    ::System::Void set_BGCcMath(::BansheeGz::BGSpline::Components::BGCcMath* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_SET_BGCCMATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcMath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_SET_BGCCMATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BGCcSplitterPolyline = ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BGCcSplitterPolyline { static constexpr ::std::uintptr_t rva = 0xE824E90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_BGCcSplitterPolyline"; using Fn = Fn_get_BGCcSplitterPolyline; };
    ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline* get_BGCcSplitterPolyline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_GET_BGCCSPLITTERPOLYLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_GET_BGCCSPLITTERPOLYLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline* CallVirtual_get_BGCcSplitterPolyline() {
        return ::unitysdk::invoke_virtual<::BansheeGz::BGSpline::Components::BGCcSplitterPolyline*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_BGCcSplitterPolyline = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline*, const ::MethodInfo*);
    struct Hook_set_BGCcSplitterPolyline { static constexpr ::std::uintptr_t rva = 0xE824EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BGCcSplitterPolyline"; using Fn = Fn_set_BGCcSplitterPolyline; };
    ::System::Void set_BGCcSplitterPolyline(::BansheeGz::BGSpline::Components::BGCcSplitterPolyline* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_SET_BGCCSPLITTERPOLYLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_SET_BGCCSPLITTERPOLYLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesRouteRendererView) == 0x40, "ChenLingFesRouteRendererView size mismatch");
static_assert(offsetof(ChenLingFesRouteRendererView, m_BGCurve_k_u_BackingField) == 0x18, "ChenLingFesRouteRendererView.m_BGCurve_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesRouteRendererView, m_LineRenderer_k_u_BackingField) == 0x20, "ChenLingFesRouteRendererView.m_LineRenderer_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesRouteRendererView, m_OutlineRenderer_k_u_BackingField) == 0x28, "ChenLingFesRouteRendererView.m_OutlineRenderer_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesRouteRendererView, m_BGCcMath_k_u_BackingField) == 0x30, "ChenLingFesRouteRendererView.m_BGCcMath_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesRouteRendererView, m_BGCcSplitterPolyline_k_u_BackingField) == 0x38, "ChenLingFesRouteRendererView.m_BGCcSplitterPolyline_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLingFes
