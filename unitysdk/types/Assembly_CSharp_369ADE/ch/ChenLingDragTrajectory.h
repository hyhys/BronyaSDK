#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_CTOR_OFFSET UNITYSDK_OFFSET(0xDCA23F0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_CCTOR_OFFSET UNITYSDK_OFFSET(0xDCA2410)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xDCA12A0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_FOLLOW_OFFSET UNITYSDK_OFFSET(0xDCA1350)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_REFRESHSTATEVIEW_OFFSET UNITYSDK_OFFSET(0xDCA1680)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_REFRESHSTATEVIEWOFCOLOR_OFFSET UNITYSDK_OFFSET(0xDCA16D0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_SETHIGHLIGHTED_OFFSET UNITYSDK_OFFSET(0xDCA17C0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_SETSOURCE_OFFSET UNITYSDK_OFFSET(0xDCA1840)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_SETTARGET_OFFSET UNITYSDK_OFFSET(0xDCA13E0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_FORCEFOLLOW_OFFSET UNITYSDK_OFFSET(0xDCA22C0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_SETTARGETFORCURVE_OFFSET UNITYSDK_OFFSET(0xDCA1B40)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_SETDRAGREGION_OFFSET UNITYSDK_OFFSET(0xDCA2350)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_SETFOLLOWTARGET_OFFSET UNITYSDK_OFFSET(0xDCA23A0)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct ChenLingDragTrajectory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79976u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Curve = 0x18u;
    static constexpr ::std::size_t kField_m_LineRenderer = 0x20u;
    static constexpr ::std::size_t kField_m_ColorNormal = 0x28u;
    static constexpr ::std::size_t kField_m_ColorHighlight = 0x38u;
    static constexpr ::std::size_t kField_m_ColorOutOfRange = 0x48u;
    static constexpr ::std::size_t kField_m_DragRegion = 0x58u;
    static constexpr ::std::size_t kField_m_FollowTarget = 0x60u;
    static constexpr ::std::size_t kField_m_Paused = 0x68u;
    static constexpr ::std::size_t kField_m_IsOutOfRange = 0x69u;
    static constexpr ::std::size_t kField_m_IsHighlighted = 0x6Au;
    static constexpr ::std::uint32_t kStatic_m_MainColorID = 0x3CC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCA23F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDCA2410u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xDCA12A0u;
    static constexpr ::std::uintptr_t kRva_m_Follow = 0xDCA1350u;
    static constexpr ::std::uintptr_t kRva_m_RefreshStateView = 0xDCA1680u;
    static constexpr ::std::uintptr_t kRva_m_RefreshStateViewOfColor = 0xDCA16D0u;
    static constexpr ::std::uintptr_t kRva_SetHighlighted = 0xDCA17C0u;
    static constexpr ::std::uintptr_t kRva_SetSource = 0xDCA1840u;
    static constexpr ::std::uintptr_t kRva_SetTarget = 0xDCA13E0u;
    static constexpr ::std::uintptr_t kRva_ForceFollow = 0xDCA22C0u;
    static constexpr ::std::uintptr_t kRva_m_SetTargetForCurve = 0xDCA1B40u;
    static constexpr ::std::uintptr_t kRva_SetDragRegion = 0xDCA2350u;
    static constexpr ::std::uintptr_t kRva_SetFollowTarget = 0xDCA23A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingDragTrajectory_TypeDefinitionIndex = 79976u;
#pragma pack(push, 1)
class ChenLingDragTrajectory : public ::UnityEngine::MonoBehaviour {
public:
    ::BansheeGz::BGSpline::Curve::BGCurve* m_Curve; // 0x18
    ::UnityEngine::LineRenderer* m_LineRenderer; // 0x20
    ::UnityEngine::Color m_ColorNormal; // 0x28
    ::UnityEngine::Color m_ColorHighlight; // 0x38
    ::UnityEngine::Color m_ColorOutOfRange; // 0x48
    ::UnityEngine::RectTransform* m_DragRegion; // 0x58
    ::UnityEngine::RectTransform* m_FollowTarget; // 0x60
    ::System::Boolean m_Paused; // 0x68
    ::System::Boolean m_IsOutOfRange; // 0x69
    ::System::Boolean m_IsHighlighted; // 0x6A
    ::std::uint8_t _tail_pad_0x6B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_MainColorID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingDragTrajectory_TypeDefinitionIndex, 0x3CC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCA23F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDCA2410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xDCA12A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Follow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Follow { static constexpr ::std::uintptr_t rva = 0xDCA1350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Follow"; using Fn = Fn_m_Follow; };
    ::System::Void m_Follow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_FOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_FOLLOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshStateView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshStateView { static constexpr ::std::uintptr_t rva = 0xDCA1680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshStateView"; using Fn = Fn_m_RefreshStateView; };
    ::System::Void m_RefreshStateView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_REFRESHSTATEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_REFRESHSTATEVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshStateViewOfColor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshStateViewOfColor { static constexpr ::std::uintptr_t rva = 0xDCA16D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshStateViewOfColor"; using Fn = Fn_m_RefreshStateViewOfColor; };
    ::System::Void m_RefreshStateViewOfColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_REFRESHSTATEVIEWOFCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_REFRESHSTATEVIEWOFCOLOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetHighlighted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetHighlighted { static constexpr ::std::uintptr_t rva = 0xDCA17C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHighlighted"; using Fn = Fn_SetHighlighted; };
    ::System::Void SetHighlighted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_SETHIGHLIGHTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_SETHIGHLIGHTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSource = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetSource { static constexpr ::std::uintptr_t rva = 0xDCA1840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSource"; using Fn = Fn_SetSource; };
    ::System::Void SetSource(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_SETSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_SETSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTarget = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetTarget { static constexpr ::std::uintptr_t rva = 0xDCA13E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTarget"; using Fn = Fn_SetTarget; };
    ::System::Void SetTarget(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_SETTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_SETTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceFollow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceFollow { static constexpr ::std::uintptr_t rva = 0xDCA22C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceFollow"; using Fn = Fn_ForceFollow; };
    ::System::Void ForceFollow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_FORCEFOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_FORCEFOLLOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetTargetForCurve = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_SetTargetForCurve { static constexpr ::std::uintptr_t rva = 0xDCA1B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTargetForCurve"; using Fn = Fn_m_SetTargetForCurve; };
    ::System::Void m_SetTargetForCurve(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_SETTARGETFORCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_SETTARGETFORCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDragRegion = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_SetDragRegion { static constexpr ::std::uintptr_t rva = 0xDCA2350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDragRegion"; using Fn = Fn_SetDragRegion; };
    ::System::Void SetDragRegion(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_SETDRAGREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_SETDRAGREGION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFollowTarget = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_SetFollowTarget { static constexpr ::std::uintptr_t rva = 0xDCA23A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFollowTarget"; using Fn = Fn_SetFollowTarget; };
    ::System::Void SetFollowTarget(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_SETFOLLOWTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGDRAGTRAJECTORY_SETFOLLOWTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingDragTrajectory) == 0x70, "ChenLingDragTrajectory size mismatch");
static_assert(offsetof(ChenLingDragTrajectory, m_Curve) == 0x18, "ChenLingDragTrajectory.m_Curve offset mismatch");
static_assert(offsetof(ChenLingDragTrajectory, m_LineRenderer) == 0x20, "ChenLingDragTrajectory.m_LineRenderer offset mismatch");
static_assert(offsetof(ChenLingDragTrajectory, m_ColorNormal) == 0x28, "ChenLingDragTrajectory.m_ColorNormal offset mismatch");
static_assert(offsetof(ChenLingDragTrajectory, m_ColorHighlight) == 0x38, "ChenLingDragTrajectory.m_ColorHighlight offset mismatch");
static_assert(offsetof(ChenLingDragTrajectory, m_ColorOutOfRange) == 0x48, "ChenLingDragTrajectory.m_ColorOutOfRange offset mismatch");
static_assert(offsetof(ChenLingDragTrajectory, m_DragRegion) == 0x58, "ChenLingDragTrajectory.m_DragRegion offset mismatch");
static_assert(offsetof(ChenLingDragTrajectory, m_FollowTarget) == 0x60, "ChenLingDragTrajectory.m_FollowTarget offset mismatch");
static_assert(offsetof(ChenLingDragTrajectory, m_Paused) == 0x68, "ChenLingDragTrajectory.m_Paused offset mismatch");
static_assert(offsetof(ChenLingDragTrajectory, m_IsOutOfRange) == 0x69, "ChenLingDragTrajectory.m_IsOutOfRange offset mismatch");
static_assert(offsetof(ChenLingDragTrajectory, m_IsHighlighted) == 0x6A, "ChenLingDragTrajectory.m_IsHighlighted offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
