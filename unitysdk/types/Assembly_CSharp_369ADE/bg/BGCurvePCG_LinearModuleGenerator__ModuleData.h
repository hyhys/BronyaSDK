#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_MODULEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF95D6B0)

namespace RPG::Editor {
namespace offsets {
struct BGCurvePCG_LinearModuleGenerator__ModuleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54244u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mesh = 0x10u;
    static constexpr ::std::size_t kField_Mat = 0x18u;
    static constexpr ::std::size_t kField_ModuleSize = 0x20u;
    static constexpr ::std::size_t kField_Transform = 0x2Cu;
    static constexpr ::std::size_t kField_Bounds = 0x38u;
    static constexpr ::std::size_t kField_GizmoColor = 0x50u;
    static constexpr ::std::size_t kField_Ranges = 0x60u;
    static constexpr ::std::size_t kField_IfNeedStartModule = 0x68u;
    static constexpr ::std::size_t kField_StartModule = 0x70u;
    static constexpr ::std::size_t kField_IfNeedEndModule = 0x78u;
    static constexpr ::std::size_t kField_EndModule = 0x80u;
    static constexpr ::std::size_t kField_ItemDatas = 0x88u;
    static constexpr ::std::size_t kField_GizmoMeshs = 0x90u;
    static constexpr ::std::size_t kField_StartScatterAnchors = 0x98u;
    static constexpr ::std::size_t kField_EndScatterAnchors = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF95D6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurvePCG_LinearModuleGenerator__ModuleData_TypeDefinitionIndex = 54244u;
#pragma pack(push, 1)
class BGCurvePCG_LinearModuleGenerator__ModuleData : public ::Il2CppObject {
public:
    ::UnityEngine::Mesh* Mesh; // 0x10
    ::UnityEngine::Material* Mat; // 0x18
    ::UnityEngine::Vector3 ModuleSize; // 0x20
    ::UnityEngine::Vector3 Transform; // 0x2C
    ::UnityEngine::Bounds Bounds; // 0x38
    ::UnityEngine::Color GizmoColor; // 0x50
    ::Il2CppList<::UnityEngine::Vector2>* Ranges; // 0x60
    ::System::Boolean IfNeedStartModule; // 0x68
    ::std::uint8_t _pad_0x69[0x7];
    ::UnityEngine::GameObject* StartModule; // 0x70
    ::System::Boolean IfNeedEndModule; // 0x78
    ::std::uint8_t _pad_0x79[0x7];
    ::UnityEngine::GameObject* EndModule; // 0x80
    ::Il2CppList<::RPG::Editor::BGCurvePCG_LinearModuleGenerator__ItemData*>* ItemDatas; // 0x88
    ::Il2CppList<::UnityEngine::Mesh*>* GizmoMeshs; // 0x90
    ::Il2CppList<::HAGAFPDHLCK__OLFNOOEBKIF*>* StartScatterAnchors; // 0x98
    ::Il2CppList<::HAGAFPDHLCK__OLFNOOEBKIF*>* EndScatterAnchors; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF95D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_MODULEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_LINEARMODULEGENERATOR_MODULEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurvePCG_LinearModuleGenerator__ModuleData) == 0xA8, "BGCurvePCG_LinearModuleGenerator__ModuleData size mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator__ModuleData, Mesh) == 0x10, "BGCurvePCG_LinearModuleGenerator__ModuleData.Mesh offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator__ModuleData, Mat) == 0x18, "BGCurvePCG_LinearModuleGenerator__ModuleData.Mat offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator__ModuleData, ModuleSize) == 0x20, "BGCurvePCG_LinearModuleGenerator__ModuleData.ModuleSize offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator__ModuleData, Transform) == 0x2C, "BGCurvePCG_LinearModuleGenerator__ModuleData.Transform offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator__ModuleData, Bounds) == 0x38, "BGCurvePCG_LinearModuleGenerator__ModuleData.Bounds offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator__ModuleData, GizmoColor) == 0x50, "BGCurvePCG_LinearModuleGenerator__ModuleData.GizmoColor offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator__ModuleData, Ranges) == 0x60, "BGCurvePCG_LinearModuleGenerator__ModuleData.Ranges offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator__ModuleData, IfNeedStartModule) == 0x68, "BGCurvePCG_LinearModuleGenerator__ModuleData.IfNeedStartModule offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator__ModuleData, StartModule) == 0x70, "BGCurvePCG_LinearModuleGenerator__ModuleData.StartModule offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator__ModuleData, IfNeedEndModule) == 0x78, "BGCurvePCG_LinearModuleGenerator__ModuleData.IfNeedEndModule offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator__ModuleData, EndModule) == 0x80, "BGCurvePCG_LinearModuleGenerator__ModuleData.EndModule offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator__ModuleData, ItemDatas) == 0x88, "BGCurvePCG_LinearModuleGenerator__ModuleData.ItemDatas offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator__ModuleData, GizmoMeshs) == 0x90, "BGCurvePCG_LinearModuleGenerator__ModuleData.GizmoMeshs offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator__ModuleData, StartScatterAnchors) == 0x98, "BGCurvePCG_LinearModuleGenerator__ModuleData.StartScatterAnchors offset mismatch");
static_assert(offsetof(BGCurvePCG_LinearModuleGenerator__ModuleData, EndScatterAnchors) == 0xA0, "BGCurvePCG_LinearModuleGenerator__ModuleData.EndScatterAnchors offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
