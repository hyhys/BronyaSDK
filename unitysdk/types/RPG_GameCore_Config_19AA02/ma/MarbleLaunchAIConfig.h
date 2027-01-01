#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MARBLELAUNCHAICONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F904900)
#define RPG_GAMECORE_MARBLELAUNCHAICONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9046B0)

namespace RPG::GameCore {
namespace offsets {
struct MarbleLaunchAIConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17695u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DirectSample = 0x10u;
    static constexpr ::std::size_t kField_IndirectSample = 0x18u;
    static constexpr ::std::size_t kField_AddHpFactor = 0x20u;
    static constexpr ::std::size_t kField_CostHpFactor = 0x24u;
    static constexpr ::std::size_t kField_AddAttackFactor = 0x28u;
    static constexpr ::std::size_t kField_ActionAgainScore = 0x2Cu;
    static constexpr ::std::size_t kField_RankInterval = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F904900u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9046B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleLaunchAIConfig_TypeDefinitionIndex = 17695u;
#pragma pack(push, 1)
class MarbleLaunchAIConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::MarbleSampleConfig* DirectSample; // 0x10
    ::RPG::GameCore::MarbleSampleConfig* IndirectSample; // 0x18
    ::System::Single AddHpFactor; // 0x20
    ::System::Single CostHpFactor; // 0x24
    ::System::Single AddAttackFactor; // 0x28
    ::System::Single ActionAgainScore; // 0x2C
    ::Il2CppArray<::System::Single>* RankInterval; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F904900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLELAUNCHAICONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLELAUNCHAICONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleLaunchAIConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9046B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleLaunchAIConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLELAUNCHAICONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleLaunchAIConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLELAUNCHAICONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleLaunchAIConfig) == 0x38, "MarbleLaunchAIConfig size mismatch");
static_assert(offsetof(MarbleLaunchAIConfig, DirectSample) == 0x10, "MarbleLaunchAIConfig.DirectSample offset mismatch");
static_assert(offsetof(MarbleLaunchAIConfig, IndirectSample) == 0x18, "MarbleLaunchAIConfig.IndirectSample offset mismatch");
static_assert(offsetof(MarbleLaunchAIConfig, AddHpFactor) == 0x20, "MarbleLaunchAIConfig.AddHpFactor offset mismatch");
static_assert(offsetof(MarbleLaunchAIConfig, CostHpFactor) == 0x24, "MarbleLaunchAIConfig.CostHpFactor offset mismatch");
static_assert(offsetof(MarbleLaunchAIConfig, AddAttackFactor) == 0x28, "MarbleLaunchAIConfig.AddAttackFactor offset mismatch");
static_assert(offsetof(MarbleLaunchAIConfig, ActionAgainScore) == 0x2C, "MarbleLaunchAIConfig.ActionAgainScore offset mismatch");
static_assert(offsetof(MarbleLaunchAIConfig, RankInterval) == 0x30, "MarbleLaunchAIConfig.RankInterval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
