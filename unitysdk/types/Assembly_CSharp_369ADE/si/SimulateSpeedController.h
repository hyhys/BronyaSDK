#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SIMULATESPEEDCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF5014C0)
#define RPG_CLIENT_SIMULATESPEEDCONTROLLER_GETSIMULATIONSPEED_OFFSET UNITYSDK_OFFSET(0xF501620)
#define RPG_CLIENT_SIMULATESPEEDCONTROLLER_ONSIMULATIONUPDATE_OFFSET UNITYSDK_OFFSET(0xF501680)
#define RPG_CLIENT_SIMULATESPEEDCONTROLLER_ADDSIMULATIONPAUSE_OFFSET UNITYSDK_OFFSET(0xF501890)
#define RPG_CLIENT_SIMULATESPEEDCONTROLLER_REMOVESIMULATIONPAUSE_OFFSET UNITYSDK_OFFSET(0xF5018E0)
#define RPG_CLIENT_SIMULATESPEEDCONTROLLER_SETSIMULATIONSPEED_OFFSET UNITYSDK_OFFSET(0xF501930)
#define RPG_CLIENT_SIMULATESPEEDCONTROLLER_SETSIMULATIONSPEEDENABLE_OFFSET UNITYSDK_OFFSET(0xF501990)
#define RPG_CLIENT_SIMULATESPEEDCONTROLLER_REFRESHSIMULATIONSPEED_OFFSET UNITYSDK_OFFSET(0xF5016E0)
#define RPG_CLIENT_SIMULATESPEEDCONTROLLER_GET_SIMULATIONSPEED_OFFSET UNITYSDK_OFFSET(0xF5019E0)
#define RPG_CLIENT_SIMULATESPEEDCONTROLLER_SET_SIMULATIONSPEED_OFFSET UNITYSDK_OFFSET(0xF5019F0)
#define RPG_CLIENT_SIMULATESPEEDCONTROLLER_GET_SIMULATIONSPEEDENABLE_OFFSET UNITYSDK_OFFSET(0xF501A00)
#define RPG_CLIENT_SIMULATESPEEDCONTROLLER_SET_SIMULATIONSPEEDENABLE_OFFSET UNITYSDK_OFFSET(0xF501A10)
#define RPG_CLIENT_SIMULATESPEEDCONTROLLER_GET_S_SIMULATIONPAUSECOUNT_OFFSET UNITYSDK_OFFSET(0xF501A20)
#define RPG_CLIENT_SIMULATESPEEDCONTROLLER_SET_S_SIMULATIONPAUSECOUNT_OFFSET UNITYSDK_OFFSET(0xF501A30)
#define RPG_CLIENT_SIMULATESPEEDCONTROLLER_GET_SIMULATIONSPEEDINTERNAL_OFFSET UNITYSDK_OFFSET(0xF501A40)
#define RPG_CLIENT_SIMULATESPEEDCONTROLLER_SET_SIMULATIONSPEEDINTERNAL_OFFSET UNITYSDK_OFFSET(0xF501A50)
#define RPG_CLIENT_SIMULATESPEEDCONTROLLER_GET_ISSPEEDUP_OFFSET UNITYSDK_OFFSET(0xF501A60)

namespace RPG::Client {
namespace offsets {
struct SimulateSpeedController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76695u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SimulationTimeScaleStack = 0x10u;
    static constexpr ::std::size_t kField_m_SimulationSpeed = 0x18u;
    static constexpr ::std::size_t kField_m_SimulationSpeedInternal_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField__s_SimulationPauseCount_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_SimulationSpeedEnable_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SimulationSpeed_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5014C0u;
    static constexpr ::std::uintptr_t kRva_GetSimulationSpeed = 0xF501620u;
    static constexpr ::std::uintptr_t kRva_m_OnSimulationUpdate = 0xF501680u;
    static constexpr ::std::uintptr_t kRva_AddSimulationPause = 0xF501890u;
    static constexpr ::std::uintptr_t kRva_RemoveSimulationPause = 0xF5018E0u;
    static constexpr ::std::uintptr_t kRva_SetSimulationSpeed = 0xF501930u;
    static constexpr ::std::uintptr_t kRva_SetSimulationSpeedEnable = 0xF501990u;
    static constexpr ::std::uintptr_t kRva_RefreshSimulationSpeed = 0xF5016E0u;
    static constexpr ::std::uintptr_t kRva_get_SimulationSpeed = 0xF5019E0u;
    static constexpr ::std::uintptr_t kRva_set_SimulationSpeed = 0xF5019F0u;
    static constexpr ::std::uintptr_t kRva_get_SimulationSpeedEnable = 0xF501A00u;
    static constexpr ::std::uintptr_t kRva_set_SimulationSpeedEnable = 0xF501A10u;
    static constexpr ::std::uintptr_t kRva_get_s_SimulationPauseCount = 0xF501A20u;
    static constexpr ::std::uintptr_t kRva_set_s_SimulationPauseCount = 0xF501A30u;
    static constexpr ::std::uintptr_t kRva_get_SimulationSpeedInternal = 0xF501A40u;
    static constexpr ::std::uintptr_t kRva_set_SimulationSpeedInternal = 0xF501A50u;
    static constexpr ::std::uintptr_t kRva_get_IsSpeedUp = 0xF501A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimulateSpeedController_TypeDefinitionIndex = 76695u;
#pragma pack(push, 1)
class SimulateSpeedController : public ::Il2CppObject {
public:
    ::RPG::GameCore::TimeScaleStack* SimulationTimeScaleStack; // 0x10
    ::DFMJJDEDODL* m_SimulationSpeed; // 0x18
    ::System::Single m_SimulationSpeedInternal_k_u_BackingField; // 0x20
    ::System::Int32 _s_SimulationPauseCount_k_u_BackingField; // 0x24
    ::System::Boolean m_SimulationSpeedEnable_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single m_SimulationSpeed_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5014C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATESPEEDCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATESPEEDCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSimulationSpeed = ::System::Single (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetSimulationSpeed { static constexpr ::std::uintptr_t rva = 0xF501620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSimulationSpeed"; using Fn = Fn_GetSimulationSpeed; };
    ::System::Single GetSimulationSpeed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATESPEEDCONTROLLER_GETSIMULATIONSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATESPEEDCONTROLLER_GETSIMULATIONSPEED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSimulationUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnSimulationUpdate { static constexpr ::std::uintptr_t rva = 0xF501680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSimulationUpdate"; using Fn = Fn_m_OnSimulationUpdate; };
    ::System::Void m_OnSimulationUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATESPEEDCONTROLLER_ONSIMULATIONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATESPEEDCONTROLLER_ONSIMULATIONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddSimulationPause = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddSimulationPause { static constexpr ::std::uintptr_t rva = 0xF501890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSimulationPause"; using Fn = Fn_AddSimulationPause; };
    ::System::Void AddSimulationPause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATESPEEDCONTROLLER_ADDSIMULATIONPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATESPEEDCONTROLLER_ADDSIMULATIONPAUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveSimulationPause = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveSimulationPause { static constexpr ::std::uintptr_t rva = 0xF5018E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveSimulationPause"; using Fn = Fn_RemoveSimulationPause; };
    ::System::Void RemoveSimulationPause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATESPEEDCONTROLLER_REMOVESIMULATIONPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATESPEEDCONTROLLER_REMOVESIMULATIONPAUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSimulationSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetSimulationSpeed { static constexpr ::std::uintptr_t rva = 0xF501930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSimulationSpeed"; using Fn = Fn_SetSimulationSpeed; };
    ::System::Void SetSimulationSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATESPEEDCONTROLLER_SETSIMULATIONSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATESPEEDCONTROLLER_SETSIMULATIONSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSimulationSpeedEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSimulationSpeedEnable { static constexpr ::std::uintptr_t rva = 0xF501990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSimulationSpeedEnable"; using Fn = Fn_SetSimulationSpeedEnable; };
    ::System::Void SetSimulationSpeedEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATESPEEDCONTROLLER_SETSIMULATIONSPEEDENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATESPEEDCONTROLLER_SETSIMULATIONSPEEDENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshSimulationSpeed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshSimulationSpeed { static constexpr ::std::uintptr_t rva = 0xF5016E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshSimulationSpeed"; using Fn = Fn_RefreshSimulationSpeed; };
    ::System::Void RefreshSimulationSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATESPEEDCONTROLLER_REFRESHSIMULATIONSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATESPEEDCONTROLLER_REFRESHSIMULATIONSPEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SimulationSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimulationSpeed { static constexpr ::std::uintptr_t rva = 0xF5019E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimulationSpeed"; using Fn = Fn_get_SimulationSpeed; };
    ::System::Single get_SimulationSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATESPEEDCONTROLLER_GET_SIMULATIONSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATESPEEDCONTROLLER_GET_SIMULATIONSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SimulationSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_SimulationSpeed { static constexpr ::std::uintptr_t rva = 0xF5019F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SimulationSpeed"; using Fn = Fn_set_SimulationSpeed; };
    ::System::Void set_SimulationSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATESPEEDCONTROLLER_SET_SIMULATIONSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATESPEEDCONTROLLER_SET_SIMULATIONSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SimulationSpeedEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimulationSpeedEnable { static constexpr ::std::uintptr_t rva = 0xF501A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimulationSpeedEnable"; using Fn = Fn_get_SimulationSpeedEnable; };
    ::System::Boolean get_SimulationSpeedEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATESPEEDCONTROLLER_GET_SIMULATIONSPEEDENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATESPEEDCONTROLLER_GET_SIMULATIONSPEEDENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SimulationSpeedEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SimulationSpeedEnable { static constexpr ::std::uintptr_t rva = 0xF501A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SimulationSpeedEnable"; using Fn = Fn_set_SimulationSpeedEnable; };
    ::System::Void set_SimulationSpeedEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATESPEEDCONTROLLER_SET_SIMULATIONSPEEDENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATESPEEDCONTROLLER_SET_SIMULATIONSPEEDENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_s_SimulationPauseCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_s_SimulationPauseCount { static constexpr ::std::uintptr_t rva = 0xF501A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_s_SimulationPauseCount"; using Fn = Fn_get_s_SimulationPauseCount; };
    ::System::Int32 get_s_SimulationPauseCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATESPEEDCONTROLLER_GET_S_SIMULATIONPAUSECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATESPEEDCONTROLLER_GET_S_SIMULATIONPAUSECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_s_SimulationPauseCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_s_SimulationPauseCount { static constexpr ::std::uintptr_t rva = 0xF501A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_s_SimulationPauseCount"; using Fn = Fn_set_s_SimulationPauseCount; };
    ::System::Void set_s_SimulationPauseCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATESPEEDCONTROLLER_SET_S_SIMULATIONPAUSECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATESPEEDCONTROLLER_SET_S_SIMULATIONPAUSECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SimulationSpeedInternal = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimulationSpeedInternal { static constexpr ::std::uintptr_t rva = 0xF501A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimulationSpeedInternal"; using Fn = Fn_get_SimulationSpeedInternal; };
    ::System::Single get_SimulationSpeedInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATESPEEDCONTROLLER_GET_SIMULATIONSPEEDINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATESPEEDCONTROLLER_GET_SIMULATIONSPEEDINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SimulationSpeedInternal = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_SimulationSpeedInternal { static constexpr ::std::uintptr_t rva = 0xF501A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SimulationSpeedInternal"; using Fn = Fn_set_SimulationSpeedInternal; };
    ::System::Void set_SimulationSpeedInternal(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATESPEEDCONTROLLER_SET_SIMULATIONSPEEDINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATESPEEDCONTROLLER_SET_SIMULATIONSPEEDINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSpeedUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpeedUp { static constexpr ::std::uintptr_t rva = 0xF501A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSpeedUp"; using Fn = Fn_get_IsSpeedUp; };
    ::System::Boolean get_IsSpeedUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMULATESPEEDCONTROLLER_GET_ISSPEEDUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMULATESPEEDCONTROLLER_GET_ISSPEEDUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimulateSpeedController) == 0x30, "SimulateSpeedController size mismatch");
static_assert(offsetof(SimulateSpeedController, SimulationTimeScaleStack) == 0x10, "SimulateSpeedController.SimulationTimeScaleStack offset mismatch");
static_assert(offsetof(SimulateSpeedController, m_SimulationSpeed) == 0x18, "SimulateSpeedController.m_SimulationSpeed offset mismatch");
static_assert(offsetof(SimulateSpeedController, m_SimulationSpeedInternal_k_u_BackingField) == 0x20, "SimulateSpeedController.m_SimulationSpeedInternal_k_u_BackingField offset mismatch");
static_assert(offsetof(SimulateSpeedController, _s_SimulationPauseCount_k_u_BackingField) == 0x24, "SimulateSpeedController._s_SimulationPauseCount_k_u_BackingField offset mismatch");
static_assert(offsetof(SimulateSpeedController, m_SimulationSpeedEnable_k_u_BackingField) == 0x28, "SimulateSpeedController.m_SimulationSpeedEnable_k_u_BackingField offset mismatch");
static_assert(offsetof(SimulateSpeedController, m_SimulationSpeed_k_u_BackingField) == 0x2C, "SimulateSpeedController.m_SimulationSpeed_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
