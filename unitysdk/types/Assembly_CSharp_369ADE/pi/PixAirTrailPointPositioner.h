#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_CTOR_OFFSET UNITYSDK_OFFSET(0xEF7C320)
#define RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_SETPOINTS_OFFSET UNITYSDK_OFFSET(0xEF7B990)
#define RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_PLAY_OFFSET UNITYSDK_OFFSET(0xEF7BFA0)
#define RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_CALCULATERANDOMMIDDLESCREENPOS_OFFSET UNITYSDK_OFFSET(0xEF7BC80)
#define RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_ASSIGNBYSCREENPOS_OFFSET UNITYSDK_OFFSET(0xEF7BEE0)
#define RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_GETPLANERECT_OFFSET UNITYSDK_OFFSET(0xEF7BBF0)
#define RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_GETUICAMERA_OFFSET UNITYSDK_OFFSET(0xEF7BE40)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirTrailPointPositioner_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84081u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StartPoint = 0x18u;
    static constexpr ::std::size_t kField_m_MiddlePoint = 0x20u;
    static constexpr ::std::size_t kField_m_EndPoint = 0x28u;
    static constexpr ::std::size_t kField_m_PerpendicularOffsetRangePixels = 0x30u;
    static constexpr ::std::size_t kField_m_AlongLineRatioRange = 0x38u;
    static constexpr ::std::size_t kField_m_ScreenToWorldPlane = 0x40u;
    static constexpr ::std::size_t kField_m_AnimCmpt = 0x48u;
    static constexpr ::std::size_t kField_m_ParticleSystem = 0x50u;
    static constexpr ::std::size_t kField_m_BezierCurve = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF7C320u;
    static constexpr ::std::uintptr_t kRva_SetPoints = 0xEF7B990u;
    static constexpr ::std::uintptr_t kRva_Play = 0xEF7BFA0u;
    static constexpr ::std::uintptr_t kRva_m_CalculateRandomMiddleScreenPos = 0xEF7BC80u;
    static constexpr ::std::uintptr_t kRva_m_AssignByScreenPos = 0xEF7BEE0u;
    static constexpr ::std::uintptr_t kRva_m_GetPlaneRect = 0xEF7BBF0u;
    static constexpr ::std::uintptr_t kRva_m_GetUICamera = 0xEF7BE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirTrailPointPositioner_TypeDefinitionIndex = 84081u;
#pragma pack(push, 1)
class PixAirTrailPointPositioner : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::PixAir::PixAirTrailPointPositioner__u_u_c_u_DisplayClass10_0;
    ::UnityEngine::Transform* m_StartPoint; // 0x18
    ::UnityEngine::Transform* m_MiddlePoint; // 0x20
    ::UnityEngine::Transform* m_EndPoint; // 0x28
    ::UnityEngine::Vector2 m_PerpendicularOffsetRangePixels; // 0x30
    ::UnityEngine::Vector2 m_AlongLineRatioRange; // 0x38
    ::UnityEngine::RectTransform* m_ScreenToWorldPlane; // 0x40
    ::UnityEngine::Animation* m_AnimCmpt; // 0x48
    ::UnityEngine::ParticleSystem* m_ParticleSystem; // 0x50
    ::RPG::Client::QuadricBezier* m_BezierCurve; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF7C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPoints = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetPoints { static constexpr ::std::uintptr_t rva = 0xEF7B990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPoints"; using Fn = Fn_SetPoints; };
    ::System::Void SetPoints(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_SETPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_SETPOINTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xEF7BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::System::Action* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_PLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CalculateRandomMiddleScreenPos = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_CalculateRandomMiddleScreenPos { static constexpr ::std::uintptr_t rva = 0xEF7BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateRandomMiddleScreenPos"; using Fn = Fn_m_CalculateRandomMiddleScreenPos; };
    ::UnityEngine::Vector2 m_CalculateRandomMiddleScreenPos(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_CALCULATERANDOMMIDDLESCREENPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_CALCULATERANDOMMIDDLESCREENPOS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AssignByScreenPos = ::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Vector2, ::UnityEngine::RectTransform*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_m_AssignByScreenPos { static constexpr ::std::uintptr_t rva = 0xEF7BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AssignByScreenPos"; using Fn = Fn_m_AssignByScreenPos; };
    static ::System::Void m_AssignByScreenPos(::UnityEngine::Transform* a1, ::UnityEngine::Vector2 a2, ::UnityEngine::RectTransform* a3, ::UnityEngine::Camera* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_ASSIGNBYSCREENPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Vector2, ::UnityEngine::RectTransform*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_ASSIGNBYSCREENPOS_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_GetPlaneRect = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetPlaneRect { static constexpr ::std::uintptr_t rva = 0xEF7BBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPlaneRect"; using Fn = Fn_m_GetPlaneRect; };
    ::UnityEngine::RectTransform* m_GetPlaneRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_GETPLANERECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_GETPLANERECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUICamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetUICamera { static constexpr ::std::uintptr_t rva = 0xEF7BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUICamera"; using Fn = Fn_m_GetUICamera; };
    ::UnityEngine::Camera* m_GetUICamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_GETUICAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_GETUICAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirTrailPointPositioner) == 0x60, "PixAirTrailPointPositioner size mismatch");
static_assert(offsetof(PixAirTrailPointPositioner, m_StartPoint) == 0x18, "PixAirTrailPointPositioner.m_StartPoint offset mismatch");
static_assert(offsetof(PixAirTrailPointPositioner, m_MiddlePoint) == 0x20, "PixAirTrailPointPositioner.m_MiddlePoint offset mismatch");
static_assert(offsetof(PixAirTrailPointPositioner, m_EndPoint) == 0x28, "PixAirTrailPointPositioner.m_EndPoint offset mismatch");
static_assert(offsetof(PixAirTrailPointPositioner, m_PerpendicularOffsetRangePixels) == 0x30, "PixAirTrailPointPositioner.m_PerpendicularOffsetRangePixels offset mismatch");
static_assert(offsetof(PixAirTrailPointPositioner, m_AlongLineRatioRange) == 0x38, "PixAirTrailPointPositioner.m_AlongLineRatioRange offset mismatch");
static_assert(offsetof(PixAirTrailPointPositioner, m_ScreenToWorldPlane) == 0x40, "PixAirTrailPointPositioner.m_ScreenToWorldPlane offset mismatch");
static_assert(offsetof(PixAirTrailPointPositioner, m_AnimCmpt) == 0x48, "PixAirTrailPointPositioner.m_AnimCmpt offset mismatch");
static_assert(offsetof(PixAirTrailPointPositioner, m_ParticleSystem) == 0x50, "PixAirTrailPointPositioner.m_ParticleSystem offset mismatch");
static_assert(offsetof(PixAirTrailPointPositioner, m_BezierCurve) == 0x58, "PixAirTrailPointPositioner.m_BezierCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
