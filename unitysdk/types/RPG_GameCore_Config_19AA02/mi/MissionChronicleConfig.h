#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChronicleGraphType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MISSIONCHRONICLECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F948C60)
#define RPG_GAMECORE_MISSIONCHRONICLECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F948AA0)

namespace RPG::GameCore {
namespace offsets {
struct MissionChronicleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19787u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GraphType = 0x10u;
    static constexpr ::std::size_t kField_NodeList = 0x18u;
    static constexpr ::std::size_t kField_LogicConnectionList = 0x20u;
    static constexpr ::std::size_t kField_StartNodeID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F948C60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F948AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionChronicleConfig_TypeDefinitionIndex = 19787u;
#pragma pack(push, 1)
class MissionChronicleConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ChronicleGraphType GraphType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::ChronicleNodeConfig*>* NodeList; // 0x18
    ::Il2CppArray<::RPG::GameCore::ChronicleLogicConnectionNodeConfig*>* LogicConnectionList; // 0x20
    ::System::UInt32 StartNodeID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F948C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONCHRONICLECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONCHRONICLECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionChronicleConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F948AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MissionChronicleConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONCHRONICLECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionChronicleConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONCHRONICLECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionChronicleConfig) == 0x30, "MissionChronicleConfig size mismatch");
static_assert(offsetof(MissionChronicleConfig, GraphType) == 0x10, "MissionChronicleConfig.GraphType offset mismatch");
static_assert(offsetof(MissionChronicleConfig, NodeList) == 0x18, "MissionChronicleConfig.NodeList offset mismatch");
static_assert(offsetof(MissionChronicleConfig, LogicConnectionList) == 0x20, "MissionChronicleConfig.LogicConnectionList offset mismatch");
static_assert(offsetof(MissionChronicleConfig, StartNodeID) == 0x28, "MissionChronicleConfig.StartNodeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
