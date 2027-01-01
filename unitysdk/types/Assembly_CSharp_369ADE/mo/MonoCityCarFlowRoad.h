#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CITYCARFLOW_MONOCITYCARFLOWROAD_CTOR_OFFSET UNITYSDK_OFFSET(0xDE127F0)
#define RPG_CLIENT_CITYCARFLOW_MONOCITYCARFLOWROAD_AWAKE_OFFSET UNITYSDK_OFFSET(0xDE12710)

namespace RPG::Client::CityCarFlow {
namespace offsets {
struct MonoCityCarFlowRoad_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88465u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Curve = 0x18u;
    static constexpr ::std::size_t kField_Math = 0x20u;
    static constexpr ::std::size_t kField_Lanes = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE127F0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xDE12710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCityCarFlowRoad_TypeDefinitionIndex = 88465u;
#pragma pack(push, 1)
class MonoCityCarFlowRoad : public ::UnityEngine::MonoBehaviour {
public:
    using Lane = ::RPG::Client::CityCarFlow::MonoCityCarFlowRoad__Lane;
    using Rule = ::RPG::Client::CityCarFlow::MonoCityCarFlowRoad__Rule;
    ::BansheeGz::BGSpline::Curve::BGCurve* Curve; // 0x18
    ::BansheeGz::BGSpline::Components::BGCcMath* Math; // 0x20
    ::Il2CppArray<::RPG::Client::CityCarFlow::MonoCityCarFlowRoad__Lane*>* Lanes; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE127F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCARFLOWROAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCARFLOWROAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xDE12710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCARFLOWROAD_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCARFLOWROAD_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCityCarFlowRoad) == 0x30, "MonoCityCarFlowRoad size mismatch");
static_assert(offsetof(MonoCityCarFlowRoad, Curve) == 0x18, "MonoCityCarFlowRoad.Curve offset mismatch");
static_assert(offsetof(MonoCityCarFlowRoad, Math) == 0x20, "MonoCityCarFlowRoad.Math offset mismatch");
static_assert(offsetof(MonoCityCarFlowRoad, Lanes) == 0x28, "MonoCityCarFlowRoad.Lanes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CityCarFlow
