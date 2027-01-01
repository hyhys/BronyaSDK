#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRDebugger_7FD00A/ProfilerFrame.h"
#include "unitysdk/types/StompyRobot_SRDebugger_7FD00A/ProfilerGraphControl__VerticalAlignments.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/gr/Graphic.h"

#define SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0x20F08950)
#define SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_CCTOR_OFFSET UNITYSDK_OFFSET(0x20F08AE0)
#define SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_AWAKE_OFFSET UNITYSDK_OFFSET(0x20F068A0)
#define SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_START_OFFSET UNITYSDK_OFFSET(0x20F068E0)
#define SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0x20F068F0)
#define SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0x20F06950)
#define SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_DRAWDATAPOINT_OFFSET UNITYSDK_OFFSET(0x20F07890)
#define SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_DRAWAXIS_OFFSET UNITYSDK_OFFSET(0x20F07EC0)
#define SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_ADDRECT_OFFSET UNITYSDK_OFFSET(0x20F08230)
#define SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_GETFRAME_OFFSET UNITYSDK_OFFSET(0x20F07730)
#define SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_CALCULATEVISIBLEDATAPOINTCOUNT_OFFSET UNITYSDK_OFFSET(0x20F07490)
#define SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_GETFRAMEBUFFERCURRENTSIZE_OFFSET UNITYSDK_OFFSET(0x20F075F0)
#define SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_GETFRAMEBUFFERMAXSIZE_OFFSET UNITYSDK_OFFSET(0x20F08800)
#define SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_CALCULATEMAXFRAMETIME_OFFSET UNITYSDK_OFFSET(0x20F072E0)
#define SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_GETAXISLABEL_OFFSET UNITYSDK_OFFSET(0x20F07D30)

namespace SRDebugger::UI::Controls {
namespace offsets {
struct ProfilerGraphControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39626u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VerticalAlignment = 0xA0u;
    static constexpr ::std::size_t kField_FloatingScale = 0xA4u;
    static constexpr ::std::size_t kField_TargetFpsUseApplication = 0xA5u;
    static constexpr ::std::size_t kField_DrawAxes = 0xA6u;
    static constexpr ::std::size_t kField_TargetFps = 0xA8u;
    static constexpr ::std::size_t kField_Clip = 0xACu;
    static constexpr ::std::size_t kField_VerticalPadding = 0xB0u;
    static constexpr ::std::size_t kField_LineColours = 0xB8u;
    static constexpr ::std::size_t kField__profilerService = 0xC0u;
    static constexpr ::std::size_t kField__axisLabels = 0xC8u;
    static constexpr ::std::size_t kField__clipBounds = 0xD0u;
    static constexpr ::std::size_t kField__meshVertices = 0xE0u;
    static constexpr ::std::size_t kField__meshVertexColors = 0xE8u;
    static constexpr ::std::size_t kField__meshTriangles = 0xF0u;
    static constexpr ::std::uint32_t kStatic_ScaleSteps = 0xB730u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F08950u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20F08AE0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x20F068A0u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_Start = 0x20F068E0u;
    static constexpr int kSlot_Start = 6;
    static constexpr ::std::uintptr_t kRva_Update = 0x20F068F0u;
    static constexpr ::std::uintptr_t kRva_OnPopulateMesh = 0x20F06950u;
    static constexpr int kSlot_OnPopulateMesh = 46;
    static constexpr ::std::uintptr_t kRva_DrawDataPoint = 0x20F07890u;
    static constexpr ::std::uintptr_t kRva_DrawAxis = 0x20F07EC0u;
    static constexpr ::std::uintptr_t kRva_AddRect = 0x20F08230u;
    static constexpr ::std::uintptr_t kRva_GetFrame = 0x20F07730u;
    static constexpr ::std::uintptr_t kRva_CalculateVisibleDataPointCount = 0x20F07490u;
    static constexpr ::std::uintptr_t kRva_GetFrameBufferCurrentSize = 0x20F075F0u;
    static constexpr ::std::uintptr_t kRva_GetFrameBufferMaxSize = 0x20F08800u;
    static constexpr ::std::uintptr_t kRva_CalculateMaxFrameTime = 0x20F072E0u;
    static constexpr ::std::uintptr_t kRva_GetAxisLabel = 0x20F07D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProfilerGraphControl_TypeDefinitionIndex = 39626u;
#pragma pack(push, 1)
class ProfilerGraphControl : public ::UnityEngine::UI::Graphic {
public:
    using VerticalAlignments = ::SRDebugger::UI::Controls::ProfilerGraphControl__VerticalAlignments;
    ::SRDebugger::UI::Controls::ProfilerGraphControl__VerticalAlignments VerticalAlignment; // 0xA0
    ::System::Boolean FloatingScale; // 0xA4
    ::System::Boolean TargetFpsUseApplication; // 0xA5
    ::System::Boolean DrawAxes; // 0xA6
    ::std::uint8_t _pad_0xA7[0x1];
    ::System::Int32 TargetFps; // 0xA8
    ::System::Boolean Clip; // 0xAC
    ::std::uint8_t _pad_0xAD[0x3];
    ::System::Int32 VerticalPadding; // 0xB0
    ::std::uint8_t _pad_0xB4[0x4];
    ::Il2CppArray<::UnityEngine::Color>* LineColours; // 0xB8
    ::SRDebugger::Services::IProfilerService* _profilerService; // 0xC0
    ::Il2CppArray<::SRDebugger::UI::Controls::ProfilerGraphAxisLabel*>* _axisLabels; // 0xC8
    ::UnityEngine::Rect _clipBounds; // 0xD0
    ::Il2CppList<::UnityEngine::Vector3>* _meshVertices; // 0xE0
    ::Il2CppList<::UnityEngine::Color32>* _meshVertexColors; // 0xE8
    ::Il2CppList<::System::Int32>* _meshTriangles; // 0xF0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Single>** StaticGet_ScaleSteps() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Single>**>(::Il2CppClass::GetStaticFieldFromIndex(ProfilerGraphControl_TypeDefinitionIndex, 0xB730u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F08950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20F08AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x20F068A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20F068E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20F068F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPopulateMesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_OnPopulateMesh { static constexpr ::std::uintptr_t rva = 0x20F06950u; static constexpr int slot = 46; static constexpr ::std::string_view name = "OnPopulateMesh"; using Fn = Fn_OnPopulateMesh; };
    ::System::Void OnPopulateMesh(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_ONPOPULATEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_ONPOPULATEMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPopulateMesh(::UnityEngine::Mesh* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46, a1);
    }
    using Fn_DrawDataPoint = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::SRDebugger::Services::ProfilerFrame, const ::MethodInfo*);
    struct Hook_DrawDataPoint { static constexpr ::std::uintptr_t rva = 0x20F07890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawDataPoint"; using Fn = Fn_DrawDataPoint; };
    ::System::Void DrawDataPoint(::System::Single a1, ::System::Single a2, ::SRDebugger::Services::ProfilerFrame a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_DRAWDATAPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::SRDebugger::Services::ProfilerFrame, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_DRAWDATAPOINT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DrawAxis = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::SRDebugger::UI::Controls::ProfilerGraphAxisLabel*, const ::MethodInfo*);
    struct Hook_DrawAxis { static constexpr ::std::uintptr_t rva = 0x20F07EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawAxis"; using Fn = Fn_DrawAxis; };
    ::System::Void DrawAxis(::System::Single a1, ::System::Single a2, ::SRDebugger::UI::Controls::ProfilerGraphAxisLabel* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_DRAWAXIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::SRDebugger::UI::Controls::ProfilerGraphAxisLabel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_DRAWAXIS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddRect = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_AddRect { static constexpr ::std::uintptr_t rva = 0x20F08230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRect"; using Fn = Fn_AddRect; };
    ::System::Void AddRect(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Color a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_ADDRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_ADDRECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetFrame = ::SRDebugger::Services::ProfilerFrame (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetFrame { static constexpr ::std::uintptr_t rva = 0x20F07730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFrame"; using Fn = Fn_GetFrame; };
    ::SRDebugger::Services::ProfilerFrame GetFrame(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_GETFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::Services::ProfilerFrame (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_GETFRAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateVisibleDataPointCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateVisibleDataPointCount { static constexpr ::std::uintptr_t rva = 0x20F07490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateVisibleDataPointCount"; using Fn = Fn_CalculateVisibleDataPointCount; };
    ::System::Int32 CalculateVisibleDataPointCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_CALCULATEVISIBLEDATAPOINTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_CALCULATEVISIBLEDATAPOINTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFrameBufferCurrentSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFrameBufferCurrentSize { static constexpr ::std::uintptr_t rva = 0x20F075F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFrameBufferCurrentSize"; using Fn = Fn_GetFrameBufferCurrentSize; };
    ::System::Int32 GetFrameBufferCurrentSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_GETFRAMEBUFFERCURRENTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_GETFRAMEBUFFERCURRENTSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFrameBufferMaxSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFrameBufferMaxSize { static constexpr ::std::uintptr_t rva = 0x20F08800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFrameBufferMaxSize"; using Fn = Fn_GetFrameBufferMaxSize; };
    ::System::Int32 GetFrameBufferMaxSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_GETFRAMEBUFFERMAXSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_GETFRAMEBUFFERMAXSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateMaxFrameTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateMaxFrameTime { static constexpr ::std::uintptr_t rva = 0x20F072E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateMaxFrameTime"; using Fn = Fn_CalculateMaxFrameTime; };
    ::System::Single CalculateMaxFrameTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_CALCULATEMAXFRAMETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_CALCULATEMAXFRAMETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAxisLabel = ::SRDebugger::UI::Controls::ProfilerGraphAxisLabel* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAxisLabel { static constexpr ::std::uintptr_t rva = 0x20F07D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAxisLabel"; using Fn = Fn_GetAxisLabel; };
    ::SRDebugger::UI::Controls::ProfilerGraphAxisLabel* GetAxisLabel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_GETAXISLABEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::UI::Controls::ProfilerGraphAxisLabel* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERGRAPHCONTROL_GETAXISLABEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProfilerGraphControl) == 0xF8, "ProfilerGraphControl size mismatch");
static_assert(offsetof(ProfilerGraphControl, VerticalAlignment) == 0xA0, "ProfilerGraphControl.VerticalAlignment offset mismatch");
static_assert(offsetof(ProfilerGraphControl, FloatingScale) == 0xA4, "ProfilerGraphControl.FloatingScale offset mismatch");
static_assert(offsetof(ProfilerGraphControl, TargetFpsUseApplication) == 0xA5, "ProfilerGraphControl.TargetFpsUseApplication offset mismatch");
static_assert(offsetof(ProfilerGraphControl, DrawAxes) == 0xA6, "ProfilerGraphControl.DrawAxes offset mismatch");
static_assert(offsetof(ProfilerGraphControl, TargetFps) == 0xA8, "ProfilerGraphControl.TargetFps offset mismatch");
static_assert(offsetof(ProfilerGraphControl, Clip) == 0xAC, "ProfilerGraphControl.Clip offset mismatch");
static_assert(offsetof(ProfilerGraphControl, VerticalPadding) == 0xB0, "ProfilerGraphControl.VerticalPadding offset mismatch");
static_assert(offsetof(ProfilerGraphControl, LineColours) == 0xB8, "ProfilerGraphControl.LineColours offset mismatch");
static_assert(offsetof(ProfilerGraphControl, _profilerService) == 0xC0, "ProfilerGraphControl._profilerService offset mismatch");
static_assert(offsetof(ProfilerGraphControl, _axisLabels) == 0xC8, "ProfilerGraphControl._axisLabels offset mismatch");
static_assert(offsetof(ProfilerGraphControl, _clipBounds) == 0xD0, "ProfilerGraphControl._clipBounds offset mismatch");
static_assert(offsetof(ProfilerGraphControl, _meshVertices) == 0xE0, "ProfilerGraphControl._meshVertices offset mismatch");
static_assert(offsetof(ProfilerGraphControl, _meshVertexColors) == 0xE8, "ProfilerGraphControl._meshVertexColors offset mismatch");
static_assert(offsetof(ProfilerGraphControl, _meshTriangles) == 0xF0, "ProfilerGraphControl._meshTriangles offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Controls
