#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TriggerValidGuestConfigType.h"

#define RPG_GAMECORE_TRIGGERVALIDGUESTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD1C8E0)
#define RPG_GAMECORE_TRIGGERVALIDGUESTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD1C5C0)

namespace RPG::GameCore {
namespace offsets {
struct TriggerValidGuestConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25001u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConfigType = 0x10u;
    static constexpr ::std::size_t kField_Npc = 0x14u;
    static constexpr ::std::size_t kField_NpcMonster = 0x15u;
    static constexpr ::std::size_t kField_LocalPlayer = 0x16u;
    static constexpr ::std::size_t kField_Teammember = 0x17u;
    static constexpr ::std::size_t kField_FakePlayer = 0x18u;
    static constexpr ::std::size_t kField_TargetList = 0x20u;
    static constexpr ::std::size_t kField_EvaluatedInstances = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD1C8E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD1C5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerValidGuestConfig_TypeDefinitionIndex = 25001u;
#pragma pack(push, 1)
class TriggerValidGuestConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::TriggerValidGuestConfigType ConfigType; // 0x10
    ::System::Boolean Npc; // 0x14
    ::System::Boolean NpcMonster; // 0x15
    ::System::Boolean LocalPlayer; // 0x16
    ::System::Boolean Teammember; // 0x17
    ::System::Boolean FakePlayer; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppArray<::RPG::GameCore::TriggerValidGuestSingleTargetConfig*>* TargetList; // 0x20
    ::Il2CppList<::ECPOOCKEJMK>* EvaluatedInstances; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD1C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERVALIDGUESTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERVALIDGUESTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerValidGuestConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD1C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerValidGuestConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERVALIDGUESTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerValidGuestConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERVALIDGUESTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerValidGuestConfig) == 0x30, "TriggerValidGuestConfig size mismatch");
static_assert(offsetof(TriggerValidGuestConfig, ConfigType) == 0x10, "TriggerValidGuestConfig.ConfigType offset mismatch");
static_assert(offsetof(TriggerValidGuestConfig, Npc) == 0x14, "TriggerValidGuestConfig.Npc offset mismatch");
static_assert(offsetof(TriggerValidGuestConfig, NpcMonster) == 0x15, "TriggerValidGuestConfig.NpcMonster offset mismatch");
static_assert(offsetof(TriggerValidGuestConfig, LocalPlayer) == 0x16, "TriggerValidGuestConfig.LocalPlayer offset mismatch");
static_assert(offsetof(TriggerValidGuestConfig, Teammember) == 0x17, "TriggerValidGuestConfig.Teammember offset mismatch");
static_assert(offsetof(TriggerValidGuestConfig, FakePlayer) == 0x18, "TriggerValidGuestConfig.FakePlayer offset mismatch");
static_assert(offsetof(TriggerValidGuestConfig, TargetList) == 0x20, "TriggerValidGuestConfig.TargetList offset mismatch");
static_assert(offsetof(TriggerValidGuestConfig, EvaluatedInstances) == 0x28, "TriggerValidGuestConfig.EvaluatedInstances offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
