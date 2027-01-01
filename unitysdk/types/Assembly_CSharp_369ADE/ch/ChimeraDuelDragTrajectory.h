#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_CTOR_OFFSET UNITYSDK_OFFSET(0xF0B17B0)
#define RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_CCTOR_OFFSET UNITYSDK_OFFSET(0xF0B17D0)
#define RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_REFRESHSTATEVIEW_OFFSET UNITYSDK_OFFSET(0xF0B02B0)
#define RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_REFRESHSTATEVIEWOFCOLOR_OFFSET UNITYSDK_OFFSET(0xF0B0350)
#define RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_REFRESHSTATEVIEWOFFOLLOWER_OFFSET UNITYSDK_OFFSET(0xF0B0440)
#define RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_SETHIGHLIGHTED_OFFSET UNITYSDK_OFFSET(0xF0B04C0)
#define RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_SETSOURCE_OFFSET UNITYSDK_OFFSET(0xF0B05A0)
#define RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_SETTARGET_OFFSET UNITYSDK_OFFSET(0xF0B08A0)
#define RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_SETTARGETFORCURVE_OFFSET UNITYSDK_OFFSET(0xF0B0B80)
#define RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_SETTARGETFORFOLLOWER_OFFSET UNITYSDK_OFFSET(0xF0B1300)
#define RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_SETDRAGREGION_OFFSET UNITYSDK_OFFSET(0xF0B13E0)
#define RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_SETDRAGFOLLOWER_OFFSET UNITYSDK_OFFSET(0xF0B1430)
#define RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_BINDDRAGEVENTTRIGGER_OFFSET UNITYSDK_OFFSET(0xF0B14F0)
#define RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_UNBINDDRAGEVENTTRIGGER_OFFSET UNITYSDK_OFFSET(0xF0B15F0)
#define RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_SETPAUSELISTENINGDRAGEVENTTRIGGER_OFFSET UNITYSDK_OFFSET(0xF0B16E0)
#define RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_ONDRAGEVENT_OFFSET UNITYSDK_OFFSET(0xF0B1730)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelDragTrajectory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82978u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Curve = 0x18u;
    static constexpr ::std::size_t kField_m_LineRenderer = 0x20u;
    static constexpr ::std::size_t kField_m_ColorNormal = 0x28u;
    static constexpr ::std::size_t kField_m_ColorHighlight = 0x38u;
    static constexpr ::std::size_t kField_m_ColorOutOfRange = 0x48u;
    static constexpr ::std::size_t kField_m_BoundEventTrigger = 0x58u;
    static constexpr ::std::size_t kField_m_DragRegion = 0x60u;
    static constexpr ::std::size_t kField_m_DragFollower = 0x68u;
    static constexpr ::std::size_t kField_m_Paused = 0x70u;
    static constexpr ::std::size_t kField_m_IsOutOfRange = 0x71u;
    static constexpr ::std::size_t kField_m_IsHighlighted = 0x72u;
    static constexpr ::std::uint32_t kStatic_m_MainColorID = 0x10C00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0B17B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF0B17D0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshStateView = 0xF0B02B0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshStateViewOfColor = 0xF0B0350u;
    static constexpr ::std::uintptr_t kRva_m_RefreshStateViewOfFollower = 0xF0B0440u;
    static constexpr ::std::uintptr_t kRva_SetHighlighted = 0xF0B04C0u;
    static constexpr ::std::uintptr_t kRva_SetSource = 0xF0B05A0u;
    static constexpr ::std::uintptr_t kRva_SetTarget = 0xF0B08A0u;
    static constexpr ::std::uintptr_t kRva_m_SetTargetForCurve = 0xF0B0B80u;
    static constexpr ::std::uintptr_t kRva_m_SetTargetForFollower = 0xF0B1300u;
    static constexpr ::std::uintptr_t kRva_SetDragRegion = 0xF0B13E0u;
    static constexpr ::std::uintptr_t kRva_SetDragFollower = 0xF0B1430u;
    static constexpr ::std::uintptr_t kRva_BindDragEventTrigger = 0xF0B14F0u;
    static constexpr ::std::uintptr_t kRva_UnbindDragEventTrigger = 0xF0B15F0u;
    static constexpr ::std::uintptr_t kRva_SetPauseListeningDragEventTrigger = 0xF0B16E0u;
    static constexpr ::std::uintptr_t kRva_m_OnDragEvent = 0xF0B1730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelDragTrajectory_TypeDefinitionIndex = 82978u;
#pragma pack(push, 1)
class ChimeraDuelDragTrajectory : public ::UnityEngine::MonoBehaviour {
public:
    ::BansheeGz::BGSpline::Curve::BGCurve* m_Curve; // 0x18
    ::UnityEngine::LineRenderer* m_LineRenderer; // 0x20
    ::UnityEngine::Color m_ColorNormal; // 0x28
    ::UnityEngine::Color m_ColorHighlight; // 0x38
    ::UnityEngine::Color m_ColorOutOfRange; // 0x48
    ::RPG::Client::EventTriggerListener* m_BoundEventTrigger; // 0x58
    ::UnityEngine::RectTransform* m_DragRegion; // 0x60
    ::UnityEngine::RectTransform* m_DragFollower; // 0x68
    ::System::Boolean m_Paused; // 0x70
    ::System::Boolean m_IsOutOfRange; // 0x71
    ::System::Boolean m_IsHighlighted; // 0x72
    ::std::uint8_t _tail_pad_0x73[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_MainColorID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelDragTrajectory_TypeDefinitionIndex, 0x10C00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0B17B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF0B17D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_RefreshStateView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshStateView { static constexpr ::std::uintptr_t rva = 0xF0B02B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshStateView"; using Fn = Fn_m_RefreshStateView; };
    ::System::Void m_RefreshStateView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_REFRESHSTATEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_REFRESHSTATEVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshStateViewOfColor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshStateViewOfColor { static constexpr ::std::uintptr_t rva = 0xF0B0350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshStateViewOfColor"; using Fn = Fn_m_RefreshStateViewOfColor; };
    ::System::Void m_RefreshStateViewOfColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_REFRESHSTATEVIEWOFCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_REFRESHSTATEVIEWOFCOLOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshStateViewOfFollower = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshStateViewOfFollower { static constexpr ::std::uintptr_t rva = 0xF0B0440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshStateViewOfFollower"; using Fn = Fn_m_RefreshStateViewOfFollower; };
    ::System::Void m_RefreshStateViewOfFollower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_REFRESHSTATEVIEWOFFOLLOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_REFRESHSTATEVIEWOFFOLLOWER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetHighlighted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetHighlighted { static constexpr ::std::uintptr_t rva = 0xF0B04C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHighlighted"; using Fn = Fn_SetHighlighted; };
    ::System::Void SetHighlighted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_SETHIGHLIGHTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_SETHIGHLIGHTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSource = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetSource { static constexpr ::std::uintptr_t rva = 0xF0B05A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSource"; using Fn = Fn_SetSource; };
    ::System::Void SetSource(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_SETSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_SETSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTarget = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetTarget { static constexpr ::std::uintptr_t rva = 0xF0B08A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTarget"; using Fn = Fn_SetTarget; };
    ::System::Void SetTarget(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_SETTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_SETTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetTargetForCurve = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_SetTargetForCurve { static constexpr ::std::uintptr_t rva = 0xF0B0B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTargetForCurve"; using Fn = Fn_m_SetTargetForCurve; };
    ::System::Void m_SetTargetForCurve(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_SETTARGETFORCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_SETTARGETFORCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetTargetForFollower = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_SetTargetForFollower { static constexpr ::std::uintptr_t rva = 0xF0B1300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTargetForFollower"; using Fn = Fn_m_SetTargetForFollower; };
    ::System::Void m_SetTargetForFollower(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_SETTARGETFORFOLLOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_SETTARGETFORFOLLOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDragRegion = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_SetDragRegion { static constexpr ::std::uintptr_t rva = 0xF0B13E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDragRegion"; using Fn = Fn_SetDragRegion; };
    ::System::Void SetDragRegion(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_SETDRAGREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_SETDRAGREGION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDragFollower = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_SetDragFollower { static constexpr ::std::uintptr_t rva = 0xF0B1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDragFollower"; using Fn = Fn_SetDragFollower; };
    ::System::Void SetDragFollower(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_SETDRAGFOLLOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_SETDRAGFOLLOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindDragEventTrigger = ::System::Void (*)(void*, ::RPG::Client::EventTriggerListener*, const ::MethodInfo*);
    struct Hook_BindDragEventTrigger { static constexpr ::std::uintptr_t rva = 0xF0B14F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindDragEventTrigger"; using Fn = Fn_BindDragEventTrigger; };
    ::System::Void BindDragEventTrigger(::RPG::Client::EventTriggerListener* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_BINDDRAGEVENTTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EventTriggerListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_BINDDRAGEVENTTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnbindDragEventTrigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnbindDragEventTrigger { static constexpr ::std::uintptr_t rva = 0xF0B15F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnbindDragEventTrigger"; using Fn = Fn_UnbindDragEventTrigger; };
    ::System::Void UnbindDragEventTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_UNBINDDRAGEVENTTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_UNBINDDRAGEVENTTRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPauseListeningDragEventTrigger = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPauseListeningDragEventTrigger { static constexpr ::std::uintptr_t rva = 0xF0B16E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPauseListeningDragEventTrigger"; using Fn = Fn_SetPauseListeningDragEventTrigger; };
    ::System::Void SetPauseListeningDragEventTrigger(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_SETPAUSELISTENINGDRAGEVENTTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_SETPAUSELISTENINGDRAGEVENTTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDragEvent = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_m_OnDragEvent { static constexpr ::std::uintptr_t rva = 0xF0B1730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDragEvent"; using Fn = Fn_m_OnDragEvent; };
    ::System::Void m_OnDragEvent(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_ONDRAGEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELDRAGTRAJECTORY_ONDRAGEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelDragTrajectory) == 0x78, "ChimeraDuelDragTrajectory size mismatch");
static_assert(offsetof(ChimeraDuelDragTrajectory, m_Curve) == 0x18, "ChimeraDuelDragTrajectory.m_Curve offset mismatch");
static_assert(offsetof(ChimeraDuelDragTrajectory, m_LineRenderer) == 0x20, "ChimeraDuelDragTrajectory.m_LineRenderer offset mismatch");
static_assert(offsetof(ChimeraDuelDragTrajectory, m_ColorNormal) == 0x28, "ChimeraDuelDragTrajectory.m_ColorNormal offset mismatch");
static_assert(offsetof(ChimeraDuelDragTrajectory, m_ColorHighlight) == 0x38, "ChimeraDuelDragTrajectory.m_ColorHighlight offset mismatch");
static_assert(offsetof(ChimeraDuelDragTrajectory, m_ColorOutOfRange) == 0x48, "ChimeraDuelDragTrajectory.m_ColorOutOfRange offset mismatch");
static_assert(offsetof(ChimeraDuelDragTrajectory, m_BoundEventTrigger) == 0x58, "ChimeraDuelDragTrajectory.m_BoundEventTrigger offset mismatch");
static_assert(offsetof(ChimeraDuelDragTrajectory, m_DragRegion) == 0x60, "ChimeraDuelDragTrajectory.m_DragRegion offset mismatch");
static_assert(offsetof(ChimeraDuelDragTrajectory, m_DragFollower) == 0x68, "ChimeraDuelDragTrajectory.m_DragFollower offset mismatch");
static_assert(offsetof(ChimeraDuelDragTrajectory, m_Paused) == 0x70, "ChimeraDuelDragTrajectory.m_Paused offset mismatch");
static_assert(offsetof(ChimeraDuelDragTrajectory, m_IsOutOfRange) == 0x71, "ChimeraDuelDragTrajectory.m_IsOutOfRange offset mismatch");
static_assert(offsetof(ChimeraDuelDragTrajectory, m_IsHighlighted) == 0x72, "ChimeraDuelDragTrajectory.m_IsHighlighted offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
