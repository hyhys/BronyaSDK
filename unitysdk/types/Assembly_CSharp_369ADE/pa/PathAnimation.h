#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PATHANIMATION_CTOR_OFFSET UNITYSDK_OFFSET(0xEE9E100)
#define RPG_CLIENT_PATHANIMATION_INIT_OFFSET UNITYSDK_OFFSET(0xEE9D490)
#define RPG_CLIENT_PATHANIMATION_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEE9D8D0)

namespace RPG::Client {
namespace offsets {
struct PathAnimation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73886u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Curve = 0x18u;
    static constexpr ::std::size_t kField_RootNode = 0x20u;
    static constexpr ::std::size_t kField_StartPercent = 0x28u;
    static constexpr ::std::size_t kField_EndPercent = 0x2Cu;
    static constexpr ::std::size_t kField_RotationOffset = 0x30u;
    static constexpr ::std::size_t kField_SampleNum = 0x3Cu;
    static constexpr ::std::size_t kField_m_Nodes = 0x40u;
    static constexpr ::std::size_t kField_m_Distance = 0x48u;
    static constexpr ::std::size_t kField_m_HasInit = 0x50u;
    static constexpr ::std::size_t kField_m_AllLength = 0x54u;
    static constexpr ::std::size_t kField_m_EndNode = 0x58u;
    static constexpr ::std::size_t kField_m_OneNode = 0x60u;
    static constexpr ::std::size_t kField_PDJBFBPEHFE = 0x64u;
    static constexpr ::std::size_t kField_NAMGGEJCDMP = 0x70u;
    static constexpr ::std::size_t kField_BCMKELFLKGG = 0x7Cu;
    static constexpr ::std::size_t kField_KNPLGCHFPOI = 0x88u;
    static constexpr ::std::size_t kField_KPJIAJKIPKN = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE9E100u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEE9D490u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEE9D8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PathAnimation_TypeDefinitionIndex = 73886u;
#pragma pack(push, 1)
class PathAnimation : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::BezierCurve* Curve; // 0x18
    ::UnityEngine::Transform* RootNode; // 0x20
    ::System::Single StartPercent; // 0x28
    ::System::Single EndPercent; // 0x2C
    ::UnityEngine::Vector3 RotationOffset; // 0x30
    ::System::Int32 SampleNum; // 0x3C
    ::Il2CppList<::UnityEngine::Transform*>* m_Nodes; // 0x40
    ::Il2CppList<::System::Single>* m_Distance; // 0x48
    ::System::Boolean m_HasInit; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Single m_AllLength; // 0x54
    ::UnityEngine::Transform* m_EndNode; // 0x58
    ::System::Boolean m_OneNode; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::UnityEngine::Vector3 PDJBFBPEHFE; // 0x64
    ::UnityEngine::Vector3 NAMGGEJCDMP; // 0x70
    ::UnityEngine::Vector3 BCMKELFLKGG; // 0x7C
    ::UnityEngine::Vector3 KNPLGCHFPOI; // 0x88
    ::UnityEngine::Vector3 KPJIAJKIPKN; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE9E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PATHANIMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PATHANIMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEE9D490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PATHANIMATION_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PATHANIMATION_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEE9D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PATHANIMATION_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PATHANIMATION_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PathAnimation) == 0xA0, "PathAnimation size mismatch");
static_assert(offsetof(PathAnimation, Curve) == 0x18, "PathAnimation.Curve offset mismatch");
static_assert(offsetof(PathAnimation, RootNode) == 0x20, "PathAnimation.RootNode offset mismatch");
static_assert(offsetof(PathAnimation, StartPercent) == 0x28, "PathAnimation.StartPercent offset mismatch");
static_assert(offsetof(PathAnimation, EndPercent) == 0x2C, "PathAnimation.EndPercent offset mismatch");
static_assert(offsetof(PathAnimation, RotationOffset) == 0x30, "PathAnimation.RotationOffset offset mismatch");
static_assert(offsetof(PathAnimation, SampleNum) == 0x3C, "PathAnimation.SampleNum offset mismatch");
static_assert(offsetof(PathAnimation, m_Nodes) == 0x40, "PathAnimation.m_Nodes offset mismatch");
static_assert(offsetof(PathAnimation, m_Distance) == 0x48, "PathAnimation.m_Distance offset mismatch");
static_assert(offsetof(PathAnimation, m_HasInit) == 0x50, "PathAnimation.m_HasInit offset mismatch");
static_assert(offsetof(PathAnimation, m_AllLength) == 0x54, "PathAnimation.m_AllLength offset mismatch");
static_assert(offsetof(PathAnimation, m_EndNode) == 0x58, "PathAnimation.m_EndNode offset mismatch");
static_assert(offsetof(PathAnimation, m_OneNode) == 0x60, "PathAnimation.m_OneNode offset mismatch");
static_assert(offsetof(PathAnimation, PDJBFBPEHFE) == 0x64, "PathAnimation.PDJBFBPEHFE offset mismatch");
static_assert(offsetof(PathAnimation, NAMGGEJCDMP) == 0x70, "PathAnimation.NAMGGEJCDMP offset mismatch");
static_assert(offsetof(PathAnimation, BCMKELFLKGG) == 0x7C, "PathAnimation.BCMKELFLKGG offset mismatch");
static_assert(offsetof(PathAnimation, KNPLGCHFPOI) == 0x88, "PathAnimation.KNPLGCHFPOI offset mismatch");
static_assert(offsetof(PathAnimation, KPJIAJKIPKN) == 0x94, "PathAnimation.KPJIAJKIPKN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
