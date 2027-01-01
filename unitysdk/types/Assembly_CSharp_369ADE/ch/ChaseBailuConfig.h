#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_CHASEBAILUCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF096440)

namespace RPG::Client::Prop {
namespace offsets {
struct ChaseBailuConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82860u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AreaPoints = 0x18u;
    static constexpr ::std::size_t kField_AreaEdges = 0x20u;
    static constexpr ::std::size_t kField_AreaDoors = 0x28u;
    static constexpr ::std::size_t kField_StartPoint = 0x30u;
    static constexpr ::std::size_t kField_EndPoint = 0x34u;
    static constexpr ::std::size_t kField_BackLaneFactor = 0x38u;
    static constexpr ::std::size_t kField_DrawGizmos = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF096440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChaseBailuConfig_TypeDefinitionIndex = 82860u;
#pragma pack(push, 1)
class ChaseBailuConfig : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::UnityEngine::Vector3>* AreaPoints; // 0x18
    ::Il2CppArray<::RPG::Client::Prop::AreaEdge*>* AreaEdges; // 0x20
    ::Il2CppArray<::RPG::Client::Prop::AreaDoor*>* AreaDoors; // 0x28
    ::System::Int32 StartPoint; // 0x30
    ::System::Int32 EndPoint; // 0x34
    ::System::Single BackLaneFactor; // 0x38
    ::System::Boolean DrawGizmos; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF096440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHASEBAILUCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHASEBAILUCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChaseBailuConfig) == 0x40, "ChaseBailuConfig size mismatch");
static_assert(offsetof(ChaseBailuConfig, AreaPoints) == 0x18, "ChaseBailuConfig.AreaPoints offset mismatch");
static_assert(offsetof(ChaseBailuConfig, AreaEdges) == 0x20, "ChaseBailuConfig.AreaEdges offset mismatch");
static_assert(offsetof(ChaseBailuConfig, AreaDoors) == 0x28, "ChaseBailuConfig.AreaDoors offset mismatch");
static_assert(offsetof(ChaseBailuConfig, StartPoint) == 0x30, "ChaseBailuConfig.StartPoint offset mismatch");
static_assert(offsetof(ChaseBailuConfig, EndPoint) == 0x34, "ChaseBailuConfig.EndPoint offset mismatch");
static_assert(offsetof(ChaseBailuConfig, BackLaneFactor) == 0x38, "ChaseBailuConfig.BackLaneFactor offset mismatch");
static_assert(offsetof(ChaseBailuConfig, DrawGizmos) == 0x3C, "ChaseBailuConfig.DrawGizmos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
