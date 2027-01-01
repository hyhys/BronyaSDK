#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCcSplitterPolyline.h"

#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4BFB90)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E4BFBA0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_ADD_CHANGEDVISUALIZATION_OFFSET UNITYSDK_OFFSET(0x1E4BEF80)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_REMOVE_CHANGEDVISUALIZATION_OFFSET UNITYSDK_OFFSET(0x1E4BEFF0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_GET_UPDATEATSTART_OFFSET UNITYSDK_OFFSET(0x1E4BF060)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_SET_UPDATEATSTART_OFFSET UNITYSDK_OFFSET(0x1E4BF070)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_GET_ERROR_OFFSET UNITYSDK_OFFSET(0x1E4BF080)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_GET_WARNING_OFFSET UNITYSDK_OFFSET(0x1E4BF120)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_GET_INFO_OFFSET UNITYSDK_OFFSET(0x1E4BF2B0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_GET_SUPPORTHANDLES_OFFSET UNITYSDK_OFFSET(0x1E4BF360)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_GET_LINERENDERER_OFFSET UNITYSDK_OFFSET(0x1E4BF220)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_START_OFFSET UNITYSDK_OFFSET(0x1E4BF370)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_ADDEDINEDITOR_OFFSET UNITYSDK_OFFSET(0x1E4BF9C0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_UPDATEUI_OFFSET UNITYSDK_OFFSET(0x1E4BF460)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_APPLYAUTOSCALEWIDTH_OFFSET UNITYSDK_OFFSET(0x1E4BF9D0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_UPDATEREQUESTED_OFFSET UNITYSDK_OFFSET(0x1E4BFB50)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_GET_ERROR_B_9_0_OFFSET UNITYSDK_OFFSET(0x1E4BFBC0)

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGCcVisualizationLineRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37648u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChangedVisualization = 0xB0u;
    static constexpr ::std::size_t kField_updateAtStart = 0xB8u;
    static constexpr ::std::size_t kField__autoScaleWidth = 0xB9u;
    static constexpr ::std::size_t kField_lineRenderer = 0xC0u;
    static constexpr ::std::size_t kField__originalWidthMultiplier = 0xC8u;
    static constexpr ::std::size_t kField_lineMPB = 0xD0u;
    static constexpr ::std::uint32_t kStatic_m_MainTexST = 0xF450u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4BFB90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E4BFBA0u;
    static constexpr ::std::uintptr_t kRva_add_ChangedVisualization = 0x1E4BEF80u;
    static constexpr ::std::uintptr_t kRva_remove_ChangedVisualization = 0x1E4BEFF0u;
    static constexpr ::std::uintptr_t kRva_get_UpdateAtStart = 0x1E4BF060u;
    static constexpr ::std::uintptr_t kRva_set_UpdateAtStart = 0x1E4BF070u;
    static constexpr ::std::uintptr_t kRva_get_Error = 0x1E4BF080u;
    static constexpr int kSlot_get_Error = 6;
    static constexpr ::std::uintptr_t kRva_get_Warning = 0x1E4BF120u;
    static constexpr int kSlot_get_Warning = 5;
    static constexpr ::std::uintptr_t kRva_get_Info = 0x1E4BF2B0u;
    static constexpr int kSlot_get_Info = 4;
    static constexpr ::std::uintptr_t kRva_get_SupportHandles = 0x1E4BF360u;
    static constexpr int kSlot_get_SupportHandles = 7;
    static constexpr ::std::uintptr_t kRva_get_LineRenderer = 0x1E4BF220u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1E4BF370u;
    static constexpr int kSlot_Start = 11;
    static constexpr ::std::uintptr_t kRva_AddedInEditor = 0x1E4BF9C0u;
    static constexpr int kSlot_AddedInEditor = 13;
    static constexpr ::std::uintptr_t kRva_UpdateUI = 0x1E4BF460u;
    static constexpr ::std::uintptr_t kRva_ApplyAutoScaleWidth = 0x1E4BF9D0u;
    static constexpr ::std::uintptr_t kRva_UpdateRequested = 0x1E4BFB50u;
    static constexpr int kSlot_UpdateRequested = 16;
    static constexpr ::std::uintptr_t kRva__get_Error_b_u_9_0 = 0x1E4BFBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCcVisualizationLineRenderer_TypeDefinitionIndex = 37648u;
#pragma pack(push, 1)
class BGCcVisualizationLineRenderer : public ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline {
public:
    ::System::EventHandler* ChangedVisualization; // 0xB0
    ::System::Boolean updateAtStart; // 0xB8
    ::System::Boolean _autoScaleWidth; // 0xB9
    ::std::uint8_t _pad_0xBA[0x6];
    ::UnityEngine::LineRenderer* lineRenderer; // 0xC0
    ::System::Single _originalWidthMultiplier; // 0xC8
    ::std::uint8_t _pad_0xCC[0x4];
    ::UnityEngine::MaterialPropertyBlock* lineMPB; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_MainTexST() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BGCcVisualizationLineRenderer_TypeDefinitionIndex, 0xF450u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4BFB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E4BFBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_add_ChangedVisualization = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_add_ChangedVisualization { static constexpr ::std::uintptr_t rva = 0x1E4BEF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_ChangedVisualization"; using Fn = Fn_add_ChangedVisualization; };
    ::System::Void add_ChangedVisualization(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_ADD_CHANGEDVISUALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_ADD_CHANGEDVISUALIZATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_ChangedVisualization = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_remove_ChangedVisualization { static constexpr ::std::uintptr_t rva = 0x1E4BEFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_ChangedVisualization"; using Fn = Fn_remove_ChangedVisualization; };
    ::System::Void remove_ChangedVisualization(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_REMOVE_CHANGEDVISUALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_REMOVE_CHANGEDVISUALIZATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpdateAtStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpdateAtStart { static constexpr ::std::uintptr_t rva = 0x1E4BF060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpdateAtStart"; using Fn = Fn_get_UpdateAtStart; };
    ::System::Boolean get_UpdateAtStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_GET_UPDATEATSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_GET_UPDATEATSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpdateAtStart = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UpdateAtStart { static constexpr ::std::uintptr_t rva = 0x1E4BF070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpdateAtStart"; using Fn = Fn_set_UpdateAtStart; };
    ::System::Void set_UpdateAtStart(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_SET_UPDATEATSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_SET_UPDATEATSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Error = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Error { static constexpr ::std::uintptr_t rva = 0x1E4BF080u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Error"; using Fn = Fn_get_Error; };
    ::System::String* get_Error(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_GET_ERROR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_GET_ERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Error() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Warning = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Warning { static constexpr ::std::uintptr_t rva = 0x1E4BF120u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Warning"; using Fn = Fn_get_Warning; };
    ::System::String* get_Warning(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_GET_WARNING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_GET_WARNING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Warning() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Info = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Info { static constexpr ::std::uintptr_t rva = 0x1E4BF2B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Info"; using Fn = Fn_get_Info; };
    ::System::String* get_Info(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_GET_INFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_GET_INFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Info() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_SupportHandles = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportHandles { static constexpr ::std::uintptr_t rva = 0x1E4BF360u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_SupportHandles"; using Fn = Fn_get_SupportHandles; };
    ::System::Boolean get_SupportHandles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_GET_SUPPORTHANDLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_GET_SUPPORTHANDLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_SupportHandles() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_LineRenderer = ::UnityEngine::LineRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LineRenderer { static constexpr ::std::uintptr_t rva = 0x1E4BF220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LineRenderer"; using Fn = Fn_get_LineRenderer; };
    ::UnityEngine::LineRenderer* get_LineRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_GET_LINERENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LineRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_GET_LINERENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1E4BF370u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_AddedInEditor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddedInEditor { static constexpr ::std::uintptr_t rva = 0x1E4BF9C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "AddedInEditor"; using Fn = Fn_AddedInEditor; };
    ::System::Void AddedInEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_ADDEDINEDITOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_ADDEDINEDITOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AddedInEditor() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_UpdateUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateUI { static constexpr ::std::uintptr_t rva = 0x1E4BF460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateUI"; using Fn = Fn_UpdateUI; };
    ::System::Void UpdateUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_UPDATEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_UPDATEUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyAutoScaleWidth = ::System::Void (*)(void*, ::UnityEngine::LineRenderer*, const ::MethodInfo*);
    struct Hook_ApplyAutoScaleWidth { static constexpr ::std::uintptr_t rva = 0x1E4BF9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyAutoScaleWidth"; using Fn = Fn_ApplyAutoScaleWidth; };
    ::System::Void ApplyAutoScaleWidth(::UnityEngine::LineRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_APPLYAUTOSCALEWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LineRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_APPLYAUTOSCALEWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateRequested = ::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*);
    struct Hook_UpdateRequested { static constexpr ::std::uintptr_t rva = 0x1E4BFB50u; static constexpr int slot = 16; static constexpr ::std::string_view name = "UpdateRequested"; using Fn = Fn_UpdateRequested; };
    ::System::Void UpdateRequested(::Il2CppObject* a1, ::System::EventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_UPDATEREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_UPDATEREQUESTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateRequested(::Il2CppObject* a1, ::System::EventArgs* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn__get_Error_b_u_9_0 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook__get_Error_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0x1E4BFBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_Error>b__9_0"; using Fn = Fn__get_Error_b_u_9_0; };
    ::System::String* _get_Error_b_u_9_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_GET_ERROR_B_9_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCVISUALIZATIONLINERENDERER_GET_ERROR_B_9_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCcVisualizationLineRenderer) == 0xD8, "BGCcVisualizationLineRenderer size mismatch");
static_assert(offsetof(BGCcVisualizationLineRenderer, ChangedVisualization) == 0xB0, "BGCcVisualizationLineRenderer.ChangedVisualization offset mismatch");
static_assert(offsetof(BGCcVisualizationLineRenderer, updateAtStart) == 0xB8, "BGCcVisualizationLineRenderer.updateAtStart offset mismatch");
static_assert(offsetof(BGCcVisualizationLineRenderer, _autoScaleWidth) == 0xB9, "BGCcVisualizationLineRenderer._autoScaleWidth offset mismatch");
static_assert(offsetof(BGCcVisualizationLineRenderer, lineRenderer) == 0xC0, "BGCcVisualizationLineRenderer.lineRenderer offset mismatch");
static_assert(offsetof(BGCcVisualizationLineRenderer, _originalWidthMultiplier) == 0xC8, "BGCcVisualizationLineRenderer._originalWidthMultiplier offset mismatch");
static_assert(offsetof(BGCcVisualizationLineRenderer, lineMPB) == 0xD0, "BGCcVisualizationLineRenderer.lineMPB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Components
