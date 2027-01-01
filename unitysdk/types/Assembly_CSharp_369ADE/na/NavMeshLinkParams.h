#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_NAVMESHLINKPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xEDC5780)

namespace RPG::Client {
namespace offsets {
struct NavMeshLinkParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71789u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AgentType = 0x10u;
    static constexpr ::std::size_t kField_StartPoint = 0x14u;
    static constexpr ::std::size_t kField_EndPoint = 0x20u;
    static constexpr ::std::size_t kField_Width = 0x2Cu;
    static constexpr ::std::size_t kField_CostModifier = 0x30u;
    static constexpr ::std::size_t kField_AutoUpdatePosition = 0x34u;
    static constexpr ::std::size_t kField_Bidirectional = 0x35u;
    static constexpr ::std::size_t kField_AreaType = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEDC5780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMeshLinkParams_TypeDefinitionIndex = 71789u;
#pragma pack(push, 1)
class NavMeshLinkParams : public ::Il2CppObject {
public:
    ::System::Int32 AgentType; // 0x10
    ::UnityEngine::Vector3 StartPoint; // 0x14
    ::UnityEngine::Vector3 EndPoint; // 0x20
    ::System::Single Width; // 0x2C
    ::System::Int32 CostModifier; // 0x30
    ::System::Boolean AutoUpdatePosition; // 0x34
    ::System::Boolean Bidirectional; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::System::Int32 AreaType; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEDC5780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMESHLINKPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMESHLINKPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMeshLinkParams) == 0x40, "NavMeshLinkParams size mismatch");
static_assert(offsetof(NavMeshLinkParams, AgentType) == 0x10, "NavMeshLinkParams.AgentType offset mismatch");
static_assert(offsetof(NavMeshLinkParams, StartPoint) == 0x14, "NavMeshLinkParams.StartPoint offset mismatch");
static_assert(offsetof(NavMeshLinkParams, EndPoint) == 0x20, "NavMeshLinkParams.EndPoint offset mismatch");
static_assert(offsetof(NavMeshLinkParams, Width) == 0x2C, "NavMeshLinkParams.Width offset mismatch");
static_assert(offsetof(NavMeshLinkParams, CostModifier) == 0x30, "NavMeshLinkParams.CostModifier offset mismatch");
static_assert(offsetof(NavMeshLinkParams, AutoUpdatePosition) == 0x34, "NavMeshLinkParams.AutoUpdatePosition offset mismatch");
static_assert(offsetof(NavMeshLinkParams, Bidirectional) == 0x35, "NavMeshLinkParams.Bidirectional offset mismatch");
static_assert(offsetof(NavMeshLinkParams, AreaType) == 0x38, "NavMeshLinkParams.AreaType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
