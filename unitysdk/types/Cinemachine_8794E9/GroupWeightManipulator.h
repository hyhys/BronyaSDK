#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define CINEMACHINE_GROUPWEIGHTMANIPULATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x17DEA3E0)
#define CINEMACHINE_GROUPWEIGHTMANIPULATOR_START_OFFSET UNITYSDK_OFFSET(0x17DEA1D0)
#define CINEMACHINE_GROUPWEIGHTMANIPULATOR_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x17DEA260)
#define CINEMACHINE_GROUPWEIGHTMANIPULATOR_UPDATE_OFFSET UNITYSDK_OFFSET(0x17DEA280)
#define CINEMACHINE_GROUPWEIGHTMANIPULATOR_UPDATEWEIGHTS_OFFSET UNITYSDK_OFFSET(0x17DEA330)

namespace Cinemachine {
namespace offsets {
struct GroupWeightManipulator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41450u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Weight0 = 0x18u;
    static constexpr ::std::size_t kField_m_Weight1 = 0x1Cu;
    static constexpr ::std::size_t kField_m_Weight2 = 0x20u;
    static constexpr ::std::size_t kField_m_Weight3 = 0x24u;
    static constexpr ::std::size_t kField_m_Weight4 = 0x28u;
    static constexpr ::std::size_t kField_m_Weight5 = 0x2Cu;
    static constexpr ::std::size_t kField_m_Weight6 = 0x30u;
    static constexpr ::std::size_t kField_m_Weight7 = 0x34u;
    static constexpr ::std::size_t kField_m_group = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DEA3E0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x17DEA1D0u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x17DEA260u;
    static constexpr ::std::uintptr_t kRva_Update = 0x17DEA280u;
    static constexpr ::std::uintptr_t kRva_UpdateWeights = 0x17DEA330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GroupWeightManipulator_TypeDefinitionIndex = 41450u;
#pragma pack(push, 1)
class GroupWeightManipulator : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single m_Weight0; // 0x18
    ::System::Single m_Weight1; // 0x1C
    ::System::Single m_Weight2; // 0x20
    ::System::Single m_Weight3; // 0x24
    ::System::Single m_Weight4; // 0x28
    ::System::Single m_Weight5; // 0x2C
    ::System::Single m_Weight6; // 0x30
    ::System::Single m_Weight7; // 0x34
    ::Cinemachine::CinemachineTargetGroup* m_group; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DEA3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_GROUPWEIGHTMANIPULATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_GROUPWEIGHTMANIPULATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x17DEA1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_GROUPWEIGHTMANIPULATOR_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_GROUPWEIGHTMANIPULATOR_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x17DEA260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_GROUPWEIGHTMANIPULATOR_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_GROUPWEIGHTMANIPULATOR_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x17DEA280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_GROUPWEIGHTMANIPULATOR_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_GROUPWEIGHTMANIPULATOR_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateWeights = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateWeights { static constexpr ::std::uintptr_t rva = 0x17DEA330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateWeights"; using Fn = Fn_UpdateWeights; };
    ::System::Void UpdateWeights(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_GROUPWEIGHTMANIPULATOR_UPDATEWEIGHTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_GROUPWEIGHTMANIPULATOR_UPDATEWEIGHTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GroupWeightManipulator) == 0x40, "GroupWeightManipulator size mismatch");
static_assert(offsetof(GroupWeightManipulator, m_Weight0) == 0x18, "GroupWeightManipulator.m_Weight0 offset mismatch");
static_assert(offsetof(GroupWeightManipulator, m_Weight1) == 0x1C, "GroupWeightManipulator.m_Weight1 offset mismatch");
static_assert(offsetof(GroupWeightManipulator, m_Weight2) == 0x20, "GroupWeightManipulator.m_Weight2 offset mismatch");
static_assert(offsetof(GroupWeightManipulator, m_Weight3) == 0x24, "GroupWeightManipulator.m_Weight3 offset mismatch");
static_assert(offsetof(GroupWeightManipulator, m_Weight4) == 0x28, "GroupWeightManipulator.m_Weight4 offset mismatch");
static_assert(offsetof(GroupWeightManipulator, m_Weight5) == 0x2C, "GroupWeightManipulator.m_Weight5 offset mismatch");
static_assert(offsetof(GroupWeightManipulator, m_Weight6) == 0x30, "GroupWeightManipulator.m_Weight6 offset mismatch");
static_assert(offsetof(GroupWeightManipulator, m_Weight7) == 0x34, "GroupWeightManipulator.m_Weight7 offset mismatch");
static_assert(offsetof(GroupWeightManipulator, m_group) == 0x38, "GroupWeightManipulator.m_group offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
