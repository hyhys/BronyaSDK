#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UILineRenderer__Curve.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ma/MaskableGraphic.h"

#define RPG_CLIENT_UILINERENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0xF81D7C0)
#define RPG_CLIENT_UILINERENDERER_CCTOR_OFFSET UNITYSDK_OFFSET(0xF81DA50)
#define RPG_CLIENT_UILINERENDERER_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0xF813930)
#define RPG_CLIENT_UILINERENDERER_SETPROGRESS_OFFSET UNITYSDK_OFFSET(0xF813AB0)
#define RPG_CLIENT_UILINERENDERER_SETHANDLEPROGRESS_OFFSET UNITYSDK_OFFSET(0xF813CB0)
#define RPG_CLIENT_UILINERENDERER_SETHANDLEPROGRESSFORCE_OFFSET UNITYSDK_OFFSET(0xF8140B0)
#define RPG_CLIENT_UILINERENDERER_UPDATEBEZIERCURVES_OFFSET UNITYSDK_OFFSET(0xF814370)
#define RPG_CLIENT_UILINERENDERER_GENERATEBEZIERCURVE_OFFSET UNITYSDK_OFFSET(0xF8145A0)
#define RPG_CLIENT_UILINERENDERER_GENERATEBEZIERCURVE_OFFSET_2 UNITYSDK_OFFSET(0xF814630)
#define RPG_CLIENT_UILINERENDERER_SETLINEPOINTS_OFFSET UNITYSDK_OFFSET(0xF814A30)
#define RPG_CLIENT_UILINERENDERER_SETLINEPOINTS_OFFSET_2 UNITYSDK_OFFSET(0xF814C60)
#define RPG_CLIENT_UILINERENDERER_SETLINEPOINTS_OFFSET_3 UNITYSDK_OFFSET(0xF814ED0)
#define RPG_CLIENT_UILINERENDERER_FORCEMESHUPDATE_OFFSET UNITYSDK_OFFSET(0xF8142A0)
#define RPG_CLIENT_UILINERENDERER_SETMATERIALINSTANCE_OFFSET UNITYSDK_OFFSET(0xF8150A0)
#define RPG_CLIENT_UILINERENDERER_SETRECTTRANSFORMSIZEDELTA_OFFSET UNITYSDK_OFFSET(0xF815190)
#define RPG_CLIENT_UILINERENDERER_UPDATERECT_OFFSET UNITYSDK_OFFSET(0xF815300)
#define RPG_CLIENT_UILINERENDERER_UPDATERECT_OFFSET_2 UNITYSDK_OFFSET(0xF8149B0)
#define RPG_CLIENT_UILINERENDERER_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0xF815410)
#define RPG_CLIENT_UILINERENDERER_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0xF8156F0)
#define RPG_CLIENT_UILINERENDERER_ADDHEADOUTLINE_OFFSET UNITYSDK_OFFSET(0xF819AF0)
#define RPG_CLIENT_UILINERENDERER_ADDTAILOUTLINE_OFFSET UNITYSDK_OFFSET(0xF81B430)
#define RPG_CLIENT_UILINERENDERER_INTERPOLATEPOINTS_OFFSET UNITYSDK_OFFSET(0xF819430)
#define RPG_CLIENT_UILINERENDERER_SETPOINTDATA_OFFSET UNITYSDK_OFFSET(0xF819860)
#define RPG_CLIENT_UILINERENDERER_GET_MAINTEXTURE_OFFSET UNITYSDK_OFFSET(0xF81CCF0)
#define RPG_CLIENT_UILINERENDERER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF81CFA0)
#define RPG_CLIENT_UILINERENDERER_LOADPOINTSFROMTEXTFILE_OFFSET UNITYSDK_OFFSET(0xF81CFF0)
#define RPG_CLIENT_UILINERENDERER_POPULATEMESHFROMASSET_OFFSET UNITYSDK_OFFSET(0xF8187C0)
#define RPG_CLIENT_UILINERENDERER_SETSOURCEMESH_OFFSET UNITYSDK_OFFSET(0xF81D440)
#define RPG_CLIENT_UILINERENDERER_GETSOURCEMESH_OFFSET UNITYSDK_OFFSET(0xF81D4E0)
#define RPG_CLIENT_UILINERENDERER_SETUSEMESHDATA_OFFSET UNITYSDK_OFFSET(0xF81D530)
#define RPG_CLIENT_UILINERENDERER_ISUSINGMESHDATA_OFFSET UNITYSDK_OFFSET(0xF81D5D0)
#define RPG_CLIENT_UILINERENDERER_SETPRESERVEZCOORDINATE_OFFSET UNITYSDK_OFFSET(0xF81D620)
#define RPG_CLIENT_UILINERENDERER_GETPRESERVEZCOORDINATE_OFFSET UNITYSDK_OFFSET(0xF81D6D0)
#define RPG_CLIENT_UILINERENDERER_REFRESHMESHDATA_OFFSET UNITYSDK_OFFSET(0xF81D720)

namespace RPG::Client {
namespace offsets {
struct UILineRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75994u;
    static constexpr ::std::size_t kSize = 0x1C0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sprite = 0xF0u;
    static constexpr ::std::size_t kField_fillColor = 0xF8u;
    static constexpr ::std::size_t kField_inPositionArray = 0x108u;
    static constexpr ::std::size_t kField_pointsTextFile = 0x110u;
    static constexpr ::std::size_t kField_sourceMesh = 0x118u;
    static constexpr ::std::size_t kField_useMeshData = 0x120u;
    static constexpr ::std::size_t kField_preserveZCoordinate = 0x121u;
    static constexpr ::std::size_t kField_curves = 0x128u;
    static constexpr ::std::size_t kField_roundMaxDistance = 0x130u;
    static constexpr ::std::size_t kField_roundDistance = 0x134u;
    static constexpr ::std::size_t kField_roundCap = 0x138u;
    static constexpr ::std::size_t kField_showHandles = 0x139u;
    static constexpr ::std::size_t kField_isClosed = 0x13Au;
    static constexpr ::std::size_t kField_lineWidth = 0x13Cu;
    static constexpr ::std::size_t kField_antiAliasing = 0x140u;
    static constexpr ::std::size_t kField_onlyAliasing = 0x144u;
    static constexpr ::std::size_t kField_headAliasingOffset = 0x148u;
    static constexpr ::std::size_t kField_tailAliasingOffset = 0x14Cu;
    static constexpr ::std::size_t kField_enableVertexOffset = 0x150u;
    static constexpr ::std::size_t kField_innerVertexOffset = 0x154u;
    static constexpr ::std::size_t kField_outerVertexOffset = 0x160u;
    static constexpr ::std::size_t kField_percent = 0x16Cu;
    static constexpr ::std::size_t kField_autoHandleRotation = 0x170u;
    static constexpr ::std::size_t kField_handleObj = 0x178u;
    static constexpr ::std::size_t kField_outPositionList = 0x180u;
    static constexpr ::std::size_t kField_posNormals = 0x188u;
    static constexpr ::std::size_t kField_posTangents = 0x190u;
    static constexpr ::std::size_t kField_posDistances = 0x198u;
    static constexpr ::std::size_t kField_normalizePosDistances = 0x1A0u;
    static constexpr ::std::size_t kField_rect = 0x1A8u;
    static constexpr ::std::size_t kField_length = 0x1B8u;
    static constexpr ::std::size_t kField__lastPercent = 0x1BCu;
    static constexpr ::std::uint32_t kStatic_UINormal = 0xE5C0u;
    static constexpr ::std::uint32_t kStatic_m_PercentShaderProperty = 0xE5CCu;
    static constexpr ::std::uint32_t kStatic_UITangent = 0xE5D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF81D7C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF81DA50u;
    static constexpr ::std::uintptr_t kRva_get_Length = 0xF813930u;
    static constexpr ::std::uintptr_t kRva_SetProgress = 0xF813AB0u;
    static constexpr ::std::uintptr_t kRva_SetHandleProgress = 0xF813CB0u;
    static constexpr ::std::uintptr_t kRva_SetHandleProgressForce = 0xF8140B0u;
    static constexpr ::std::uintptr_t kRva_UpdateBezierCurves = 0xF814370u;
    static constexpr ::std::uintptr_t kRva_GenerateBezierCurve = 0xF8145A0u;
    static constexpr ::std::uintptr_t kRva_GenerateBezierCurve_2 = 0xF814630u;
    static constexpr ::std::uintptr_t kRva_SetLinePoints = 0xF814A30u;
    static constexpr ::std::uintptr_t kRva_SetLinePoints_2 = 0xF814C60u;
    static constexpr ::std::uintptr_t kRva_SetLinePoints_3 = 0xF814ED0u;
    static constexpr ::std::uintptr_t kRva_ForceMeshUpdate = 0xF8142A0u;
    static constexpr ::std::uintptr_t kRva_SetMaterialInstance = 0xF8150A0u;
    static constexpr ::std::uintptr_t kRva_SetRectTransformSizeDelta = 0xF815190u;
    static constexpr ::std::uintptr_t kRva_UpdateRect = 0xF815300u;
    static constexpr ::std::uintptr_t kRva_UpdateRect_2 = 0xF8149B0u;
    static constexpr ::std::uintptr_t kRva_OnDidApplyAnimationProperties = 0xF815410u;
    static constexpr int kSlot_OnDidApplyAnimationProperties = 15;
    static constexpr ::std::uintptr_t kRva_OnPopulateMesh = 0xF8156F0u;
    static constexpr int kSlot_OnPopulateMesh = 47;
    static constexpr ::std::uintptr_t kRva_AddHeadOutline = 0xF819AF0u;
    static constexpr ::std::uintptr_t kRva_AddTailOutline = 0xF81B430u;
    static constexpr ::std::uintptr_t kRva_InterpolatePoints = 0xF819430u;
    static constexpr ::std::uintptr_t kRva_SetPointData = 0xF819860u;
    static constexpr ::std::uintptr_t kRva_get_mainTexture = 0xF81CCF0u;
    static constexpr int kSlot_get_mainTexture = 38;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF81CFA0u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_LoadPointsFromTextFile = 0xF81CFF0u;
    static constexpr ::std::uintptr_t kRva_PopulateMeshFromAsset = 0xF8187C0u;
    static constexpr ::std::uintptr_t kRva_SetSourceMesh = 0xF81D440u;
    static constexpr ::std::uintptr_t kRva_GetSourceMesh = 0xF81D4E0u;
    static constexpr ::std::uintptr_t kRva_SetUseMeshData = 0xF81D530u;
    static constexpr ::std::uintptr_t kRva_IsUsingMeshData = 0xF81D5D0u;
    static constexpr ::std::uintptr_t kRva_SetPreserveZCoordinate = 0xF81D620u;
    static constexpr ::std::uintptr_t kRva_GetPreserveZCoordinate = 0xF81D6D0u;
    static constexpr ::std::uintptr_t kRva_RefreshMeshData = 0xF81D720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UILineRenderer_TypeDefinitionIndex = 75994u;
#pragma pack(push, 1)
class UILineRenderer : public ::UnityEngine::UI::MaskableGraphic {
public:
    using Curve = ::RPG::Client::UILineRenderer__Curve;
    ::UnityEngine::Sprite* sprite; // 0xF0
    ::UnityEngine::Color fillColor; // 0xF8
    ::Il2CppArray<::UnityEngine::Vector2>* inPositionArray; // 0x108
    ::UnityEngine::TextAsset* pointsTextFile; // 0x110
    ::UnityEngine::Mesh* sourceMesh; // 0x118
    ::System::Boolean useMeshData; // 0x120
    ::System::Boolean preserveZCoordinate; // 0x121
    ::std::uint8_t _pad_0x122[0x6];
    ::Il2CppList<::RPG::Client::UILineRenderer__Curve>* curves; // 0x128
    ::System::Int32 roundMaxDistance; // 0x130
    ::System::Single roundDistance; // 0x134
    ::System::Boolean roundCap; // 0x138
    ::System::Boolean showHandles; // 0x139
    ::System::Boolean isClosed; // 0x13A
    ::std::uint8_t _pad_0x13B[0x1];
    ::System::Int32 lineWidth; // 0x13C
    ::System::Single antiAliasing; // 0x140
    ::System::Boolean onlyAliasing; // 0x144
    ::std::uint8_t _pad_0x145[0x3];
    ::System::Single headAliasingOffset; // 0x148
    ::System::Single tailAliasingOffset; // 0x14C
    ::System::Boolean enableVertexOffset; // 0x150
    ::std::uint8_t _pad_0x151[0x3];
    ::UnityEngine::Vector3 innerVertexOffset; // 0x154
    ::UnityEngine::Vector3 outerVertexOffset; // 0x160
    ::System::Single percent; // 0x16C
    ::System::Boolean autoHandleRotation; // 0x170
    ::std::uint8_t _pad_0x171[0x7];
    ::UnityEngine::GameObject* handleObj; // 0x178
    ::Il2CppList<::UnityEngine::Vector2>* outPositionList; // 0x180
    ::Il2CppArray<::UnityEngine::Vector2>* posNormals; // 0x188
    ::Il2CppArray<::UnityEngine::Vector2>* posTangents; // 0x190
    ::Il2CppArray<::System::Single>* posDistances; // 0x198
    ::Il2CppArray<::System::Single>* normalizePosDistances; // 0x1A0
    ::UnityEngine::Rect rect; // 0x1A8
    ::System::Single length; // 0x1B8
    ::System::Single _lastPercent; // 0x1BC
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_UINormal() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(UILineRenderer_TypeDefinitionIndex, 0xE5C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_PercentShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UILineRenderer_TypeDefinitionIndex, 0xE5CCu));
    }
    [[nodiscard]] static ::UnityEngine::Vector4* StaticGet_UITangent() noexcept {
        return reinterpret_cast<::UnityEngine::Vector4*>(::Il2CppClass::GetStaticFieldFromIndex(UILineRenderer_TypeDefinitionIndex, 0xE5D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF81D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF81DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Length = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0xF813930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::Single get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetProgress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetProgress { static constexpr ::std::uintptr_t rva = 0xF813AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProgress"; using Fn = Fn_SetProgress; };
    ::System::Void SetProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_SETPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_SETPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetHandleProgress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetHandleProgress { static constexpr ::std::uintptr_t rva = 0xF813CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHandleProgress"; using Fn = Fn_SetHandleProgress; };
    ::System::Void SetHandleProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_SETHANDLEPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_SETHANDLEPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetHandleProgressForce = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetHandleProgressForce { static constexpr ::std::uintptr_t rva = 0xF8140B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHandleProgressForce"; using Fn = Fn_SetHandleProgressForce; };
    ::System::Void SetHandleProgressForce(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_SETHANDLEPROGRESSFORCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_SETHANDLEPROGRESSFORCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateBezierCurves = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateBezierCurves { static constexpr ::std::uintptr_t rva = 0xF814370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateBezierCurves"; using Fn = Fn_UpdateBezierCurves; };
    ::System::Void UpdateBezierCurves(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_UPDATEBEZIERCURVES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_UPDATEBEZIERCURVES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateBezierCurve = ::System::Void (*)(void*, ::RPG::Client::UILineRenderer__Curve, const ::MethodInfo*);
    struct Hook_GenerateBezierCurve { static constexpr ::std::uintptr_t rva = 0xF8145A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateBezierCurve"; using Fn = Fn_GenerateBezierCurve; };
    ::System::Void GenerateBezierCurve(::RPG::Client::UILineRenderer__Curve a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_GENERATEBEZIERCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UILineRenderer__Curve, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_GENERATEBEZIERCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenerateBezierCurve_2 = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GenerateBezierCurve_2 { static constexpr ::std::uintptr_t rva = 0xF814630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateBezierCurve"; using Fn = Fn_GenerateBezierCurve_2; };
    ::System::Void GenerateBezierCurve_2(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Vector2 a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_GENERATEBEZIERCURVE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_GENERATEBEZIERCURVE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetLinePoints = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_SetLinePoints { static constexpr ::std::uintptr_t rva = 0xF814A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLinePoints"; using Fn = Fn_SetLinePoints; };
    ::System::Void SetLinePoints(::Il2CppList<::UnityEngine::Vector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_SETLINEPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_SETLINEPOINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLinePoints_2 = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetLinePoints_2 { static constexpr ::std::uintptr_t rva = 0xF814C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLinePoints"; using Fn = Fn_SetLinePoints_2; };
    ::System::Void SetLinePoints_2(::Il2CppList<::UnityEngine::Vector2>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_SETLINEPOINTS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_SETLINEPOINTS_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLinePoints_3 = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetLinePoints_3 { static constexpr ::std::uintptr_t rva = 0xF814ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLinePoints"; using Fn = Fn_SetLinePoints_3; };
    ::System::Void SetLinePoints_3(::UnityEngine::Vector2 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_SETLINEPOINTS_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_SETLINEPOINTS_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ForceMeshUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceMeshUpdate { static constexpr ::std::uintptr_t rva = 0xF8142A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceMeshUpdate"; using Fn = Fn_ForceMeshUpdate; };
    ::System::Void ForceMeshUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_FORCEMESHUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_FORCEMESHUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMaterialInstance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMaterialInstance { static constexpr ::std::uintptr_t rva = 0xF8150A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaterialInstance"; using Fn = Fn_SetMaterialInstance; };
    ::System::Void SetMaterialInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_SETMATERIALINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_SETMATERIALINSTANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRectTransformSizeDelta = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetRectTransformSizeDelta { static constexpr ::std::uintptr_t rva = 0xF815190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRectTransformSizeDelta"; using Fn = Fn_SetRectTransformSizeDelta; };
    ::System::Void SetRectTransformSizeDelta(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_SETRECTTRANSFORMSIZEDELTA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_SETRECTTRANSFORMSIZEDELTA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateRect = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_UpdateRect { static constexpr ::std::uintptr_t rva = 0xF815300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRect"; using Fn = Fn_UpdateRect; };
    ::System::Void UpdateRect(::Il2CppArray<::UnityEngine::Vector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_UPDATERECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_UPDATERECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateRect_2 = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_UpdateRect_2 { static constexpr ::std::uintptr_t rva = 0xF8149B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRect"; using Fn = Fn_UpdateRect_2; };
    ::System::Void UpdateRect_2(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_UPDATERECT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_UPDATERECT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDidApplyAnimationProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDidApplyAnimationProperties { static constexpr ::std::uintptr_t rva = 0xF815410u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnDidApplyAnimationProperties"; using Fn = Fn_OnDidApplyAnimationProperties; };
    ::System::Void OnDidApplyAnimationProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDidApplyAnimationProperties() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_OnPopulateMesh = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_OnPopulateMesh { static constexpr ::std::uintptr_t rva = 0xF8156F0u; static constexpr int slot = 47; static constexpr ::std::string_view name = "OnPopulateMesh"; using Fn = Fn_OnPopulateMesh; };
    ::System::Void OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_ONPOPULATEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_ONPOPULATEMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_AddHeadOutline = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_AddHeadOutline { static constexpr ::std::uintptr_t rva = 0xF819AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddHeadOutline"; using Fn = Fn_AddHeadOutline; };
    ::System::Void AddHeadOutline(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_ADDHEADOUTLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_ADDHEADOUTLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddTailOutline = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_AddTailOutline { static constexpr ::std::uintptr_t rva = 0xF81B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTailOutline"; using Fn = Fn_AddTailOutline; };
    ::System::Void AddTailOutline(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_ADDTAILOUTLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_ADDTAILOUTLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InterpolatePoints = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2>**, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_InterpolatePoints { static constexpr ::std::uintptr_t rva = 0xF819430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InterpolatePoints"; using Fn = Fn_InterpolatePoints; };
    ::System::Void InterpolatePoints(::Il2CppList<::UnityEngine::Vector2>** a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Vector2 a4, ::System::Single a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_INTERPOLATEPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2>**, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_INTERPOLATEPOINTS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetPointData = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::System::Single*, const ::MethodInfo*);
    struct Hook_SetPointData { static constexpr ::std::uintptr_t rva = 0xF819860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPointData"; using Fn = Fn_SetPointData; };
    ::System::Void SetPointData(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2* a3, ::UnityEngine::Vector2* a4, ::UnityEngine::Vector2* a5, ::UnityEngine::Vector2* a6, ::System::Single* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_SETPOINTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_SETPOINTDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_mainTexture = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mainTexture { static constexpr ::std::uintptr_t rva = 0xF81CCF0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_mainTexture"; using Fn = Fn_get_mainTexture; };
    ::UnityEngine::Texture* get_mainTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_GET_MAINTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_GET_MAINTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Texture* CallVirtual_get_mainTexture() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Texture*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF81CFA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LoadPointsFromTextFile = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadPointsFromTextFile { static constexpr ::std::uintptr_t rva = 0xF81CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadPointsFromTextFile"; using Fn = Fn_LoadPointsFromTextFile; };
    ::System::Void LoadPointsFromTextFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_LOADPOINTSFROMTEXTFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_LOADPOINTSFROMTEXTFILE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PopulateMeshFromAsset = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_PopulateMeshFromAsset { static constexpr ::std::uintptr_t rva = 0xF8187C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateMeshFromAsset"; using Fn = Fn_PopulateMeshFromAsset; };
    ::System::Void PopulateMeshFromAsset(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_POPULATEMESHFROMASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_POPULATEMESHFROMASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSourceMesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_SetSourceMesh { static constexpr ::std::uintptr_t rva = 0xF81D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSourceMesh"; using Fn = Fn_SetSourceMesh; };
    ::System::Void SetSourceMesh(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_SETSOURCEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_SETSOURCEMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSourceMesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceMesh { static constexpr ::std::uintptr_t rva = 0xF81D4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSourceMesh"; using Fn = Fn_GetSourceMesh; };
    ::UnityEngine::Mesh* GetSourceMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_GETSOURCEMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_GETSOURCEMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetUseMeshData = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUseMeshData { static constexpr ::std::uintptr_t rva = 0xF81D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUseMeshData"; using Fn = Fn_SetUseMeshData; };
    ::System::Void SetUseMeshData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_SETUSEMESHDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_SETUSEMESHDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsUsingMeshData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUsingMeshData { static constexpr ::std::uintptr_t rva = 0xF81D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUsingMeshData"; using Fn = Fn_IsUsingMeshData; };
    ::System::Boolean IsUsingMeshData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_ISUSINGMESHDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_ISUSINGMESHDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPreserveZCoordinate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPreserveZCoordinate { static constexpr ::std::uintptr_t rva = 0xF81D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPreserveZCoordinate"; using Fn = Fn_SetPreserveZCoordinate; };
    ::System::Void SetPreserveZCoordinate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_SETPRESERVEZCOORDINATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_SETPRESERVEZCOORDINATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPreserveZCoordinate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetPreserveZCoordinate { static constexpr ::std::uintptr_t rva = 0xF81D6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreserveZCoordinate"; using Fn = Fn_GetPreserveZCoordinate; };
    ::System::Boolean GetPreserveZCoordinate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_GETPRESERVEZCOORDINATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_GETPRESERVEZCOORDINATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshMeshData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshMeshData { static constexpr ::std::uintptr_t rva = 0xF81D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshMeshData"; using Fn = Fn_RefreshMeshData; };
    ::System::Void RefreshMeshData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILINERENDERER_REFRESHMESHDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILINERENDERER_REFRESHMESHDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UILineRenderer) == 0x1C0, "UILineRenderer size mismatch");
static_assert(offsetof(UILineRenderer, sprite) == 0xF0, "UILineRenderer.sprite offset mismatch");
static_assert(offsetof(UILineRenderer, fillColor) == 0xF8, "UILineRenderer.fillColor offset mismatch");
static_assert(offsetof(UILineRenderer, inPositionArray) == 0x108, "UILineRenderer.inPositionArray offset mismatch");
static_assert(offsetof(UILineRenderer, pointsTextFile) == 0x110, "UILineRenderer.pointsTextFile offset mismatch");
static_assert(offsetof(UILineRenderer, sourceMesh) == 0x118, "UILineRenderer.sourceMesh offset mismatch");
static_assert(offsetof(UILineRenderer, useMeshData) == 0x120, "UILineRenderer.useMeshData offset mismatch");
static_assert(offsetof(UILineRenderer, preserveZCoordinate) == 0x121, "UILineRenderer.preserveZCoordinate offset mismatch");
static_assert(offsetof(UILineRenderer, curves) == 0x128, "UILineRenderer.curves offset mismatch");
static_assert(offsetof(UILineRenderer, roundMaxDistance) == 0x130, "UILineRenderer.roundMaxDistance offset mismatch");
static_assert(offsetof(UILineRenderer, roundDistance) == 0x134, "UILineRenderer.roundDistance offset mismatch");
static_assert(offsetof(UILineRenderer, roundCap) == 0x138, "UILineRenderer.roundCap offset mismatch");
static_assert(offsetof(UILineRenderer, showHandles) == 0x139, "UILineRenderer.showHandles offset mismatch");
static_assert(offsetof(UILineRenderer, isClosed) == 0x13A, "UILineRenderer.isClosed offset mismatch");
static_assert(offsetof(UILineRenderer, lineWidth) == 0x13C, "UILineRenderer.lineWidth offset mismatch");
static_assert(offsetof(UILineRenderer, antiAliasing) == 0x140, "UILineRenderer.antiAliasing offset mismatch");
static_assert(offsetof(UILineRenderer, onlyAliasing) == 0x144, "UILineRenderer.onlyAliasing offset mismatch");
static_assert(offsetof(UILineRenderer, headAliasingOffset) == 0x148, "UILineRenderer.headAliasingOffset offset mismatch");
static_assert(offsetof(UILineRenderer, tailAliasingOffset) == 0x14C, "UILineRenderer.tailAliasingOffset offset mismatch");
static_assert(offsetof(UILineRenderer, enableVertexOffset) == 0x150, "UILineRenderer.enableVertexOffset offset mismatch");
static_assert(offsetof(UILineRenderer, innerVertexOffset) == 0x154, "UILineRenderer.innerVertexOffset offset mismatch");
static_assert(offsetof(UILineRenderer, outerVertexOffset) == 0x160, "UILineRenderer.outerVertexOffset offset mismatch");
static_assert(offsetof(UILineRenderer, percent) == 0x16C, "UILineRenderer.percent offset mismatch");
static_assert(offsetof(UILineRenderer, autoHandleRotation) == 0x170, "UILineRenderer.autoHandleRotation offset mismatch");
static_assert(offsetof(UILineRenderer, handleObj) == 0x178, "UILineRenderer.handleObj offset mismatch");
static_assert(offsetof(UILineRenderer, outPositionList) == 0x180, "UILineRenderer.outPositionList offset mismatch");
static_assert(offsetof(UILineRenderer, posNormals) == 0x188, "UILineRenderer.posNormals offset mismatch");
static_assert(offsetof(UILineRenderer, posTangents) == 0x190, "UILineRenderer.posTangents offset mismatch");
static_assert(offsetof(UILineRenderer, posDistances) == 0x198, "UILineRenderer.posDistances offset mismatch");
static_assert(offsetof(UILineRenderer, normalizePosDistances) == 0x1A0, "UILineRenderer.normalizePosDistances offset mismatch");
static_assert(offsetof(UILineRenderer, rect) == 0x1A8, "UILineRenderer.rect offset mismatch");
static_assert(offsetof(UILineRenderer, length) == 0x1B8, "UILineRenderer.length offset mismatch");
static_assert(offsetof(UILineRenderer, _lastPercent) == 0x1BC, "UILineRenderer._lastPercent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
