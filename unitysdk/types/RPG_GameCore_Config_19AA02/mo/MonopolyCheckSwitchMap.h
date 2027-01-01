#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MONOPOLYCHECKSWITCHMAP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F961920)
#define RPG_GAMECORE_MONOPOLYCHECKSWITCHMAP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9618F0)
#define RPG_GAMECORE_MONOPOLYCHECKSWITCHMAP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F961930)

namespace RPG::GameCore {
namespace offsets {
struct MonopolyCheckSwitchMap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21918u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnTriggerNotSwitch = 0x18u;
    static constexpr ::std::size_t kField_OnTriggerSwitchToSpeWorld = 0x20u;
    static constexpr ::std::size_t kField_OnTriggerSwitchFromSpeWorld = 0x28u;
    static constexpr ::std::size_t kField_OnTriggerSwitch = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F961920u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9618F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F961930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyCheckSwitchMap_TypeDefinitionIndex = 21918u;
#pragma pack(push, 1)
class MonopolyCheckSwitchMap : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTriggerNotSwitch; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTriggerSwitchToSpeWorld; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTriggerSwitchFromSpeWorld; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTriggerSwitch; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F961920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYCHECKSWITCHMAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYCHECKSWITCHMAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyCheckSwitchMap**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9618F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyCheckSwitchMap** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYCHECKSWITCHMAP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyCheckSwitchMap**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYCHECKSWITCHMAP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyCheckSwitchMap*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F961930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyCheckSwitchMap* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYCHECKSWITCHMAP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyCheckSwitchMap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYCHECKSWITCHMAP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyCheckSwitchMap) == 0x38, "MonopolyCheckSwitchMap size mismatch");
static_assert(offsetof(MonopolyCheckSwitchMap, OnTriggerNotSwitch) == 0x18, "MonopolyCheckSwitchMap.OnTriggerNotSwitch offset mismatch");
static_assert(offsetof(MonopolyCheckSwitchMap, OnTriggerSwitchToSpeWorld) == 0x20, "MonopolyCheckSwitchMap.OnTriggerSwitchToSpeWorld offset mismatch");
static_assert(offsetof(MonopolyCheckSwitchMap, OnTriggerSwitchFromSpeWorld) == 0x28, "MonopolyCheckSwitchMap.OnTriggerSwitchFromSpeWorld offset mismatch");
static_assert(offsetof(MonopolyCheckSwitchMap, OnTriggerSwitch) == 0x30, "MonopolyCheckSwitchMap.OnTriggerSwitch offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
