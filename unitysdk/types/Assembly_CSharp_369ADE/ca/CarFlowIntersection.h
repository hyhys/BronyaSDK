#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CARFLOWINTERSECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF315060)
#define CARFLOWINTERSECTION_INIT_OFFSET UNITYSDK_OFFSET(0xF314AA0)
#define CARFLOWINTERSECTION_START_OFFSET UNITYSDK_OFFSET(0xF314FE0)
#define CARFLOWINTERSECTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xF315020)

namespace offsets {
struct CarFlowIntersection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48942u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Origin = 0x18u;
    static constexpr ::std::size_t kField_Rules = 0x28u;
    static constexpr ::std::size_t kField_ActiveGroupIndex = 0x30u;
    static constexpr ::std::size_t kField_RuleTimeCount = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF315060u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF314AA0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF314FE0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF315020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CarFlowIntersection_TypeDefinitionIndex = 48942u;
#pragma pack(push, 1)
class CarFlowIntersection : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Vector3 Origin; // 0x18
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::CarFlowIntersectionRuleGroup*>* Rules; // 0x28
    ::System::Int32 ActiveGroupIndex; // 0x30
    ::System::Single RuleTimeCount; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF315060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWINTERSECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWINTERSECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF314AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWINTERSECTION_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWINTERSECTION_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF314FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWINTERSECTION_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWINTERSECTION_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF315020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWINTERSECTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWINTERSECTION_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CarFlowIntersection) == 0x38, "CarFlowIntersection size mismatch");
static_assert(offsetof(CarFlowIntersection, Origin) == 0x18, "CarFlowIntersection.Origin offset mismatch");
static_assert(offsetof(CarFlowIntersection, Rules) == 0x28, "CarFlowIntersection.Rules offset mismatch");
static_assert(offsetof(CarFlowIntersection, ActiveGroupIndex) == 0x30, "CarFlowIntersection.ActiveGroupIndex offset mismatch");
static_assert(offsetof(CarFlowIntersection, RuleTimeCount) == 0x34, "CarFlowIntersection.RuleTimeCount offset mismatch");
UNITYSDK_DIAG_POP
