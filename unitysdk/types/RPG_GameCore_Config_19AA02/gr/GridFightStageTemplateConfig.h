#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_GRIDFIGHTSTAGETEMPLATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F831AE0)
#define RPG_GAMECORE_GRIDFIGHTSTAGETEMPLATECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8317B0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightStageTemplateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18951u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GridFightWaveList = 0x10u;
    static constexpr ::std::size_t kField_ActiveBattleTemplate = 0x18u;
    static constexpr ::std::size_t kField_BattleTemplateList = 0x20u;
    static constexpr ::std::size_t kField_DisableAllStolenRule = 0x28u;
    static constexpr ::std::size_t kField_DisableStolenRefundFromSell = 0x29u;
    static constexpr ::std::size_t kField_DisableStolenRefundFromHold = 0x2Au;
    static constexpr ::std::size_t kField_DisableStolenRefundFromInitialPurchase = 0x2Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F831AE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8317B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightStageTemplateConfig_TypeDefinitionIndex = 18951u;
#pragma pack(push, 1)
class GridFightStageTemplateConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::GridFightWaveInfo*>* GridFightWaveList; // 0x10
    ::System::String* ActiveBattleTemplate; // 0x18
    ::Il2CppArray<::RPG::GameCore::GridFightBattleTemplate*>* BattleTemplateList; // 0x20
    ::System::Boolean DisableAllStolenRule; // 0x28
    ::System::Boolean DisableStolenRefundFromSell; // 0x29
    ::System::Boolean DisableStolenRefundFromHold; // 0x2A
    ::System::Boolean DisableStolenRefundFromInitialPurchase; // 0x2B
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F831AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSTAGETEMPLATECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSTAGETEMPLATECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightStageTemplateConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8317B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightStageTemplateConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSTAGETEMPLATECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightStageTemplateConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSTAGETEMPLATECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightStageTemplateConfig) == 0x30, "GridFightStageTemplateConfig size mismatch");
static_assert(offsetof(GridFightStageTemplateConfig, GridFightWaveList) == 0x10, "GridFightStageTemplateConfig.GridFightWaveList offset mismatch");
static_assert(offsetof(GridFightStageTemplateConfig, ActiveBattleTemplate) == 0x18, "GridFightStageTemplateConfig.ActiveBattleTemplate offset mismatch");
static_assert(offsetof(GridFightStageTemplateConfig, BattleTemplateList) == 0x20, "GridFightStageTemplateConfig.BattleTemplateList offset mismatch");
static_assert(offsetof(GridFightStageTemplateConfig, DisableAllStolenRule) == 0x28, "GridFightStageTemplateConfig.DisableAllStolenRule offset mismatch");
static_assert(offsetof(GridFightStageTemplateConfig, DisableStolenRefundFromSell) == 0x29, "GridFightStageTemplateConfig.DisableStolenRefundFromSell offset mismatch");
static_assert(offsetof(GridFightStageTemplateConfig, DisableStolenRefundFromHold) == 0x2A, "GridFightStageTemplateConfig.DisableStolenRefundFromHold offset mismatch");
static_assert(offsetof(GridFightStageTemplateConfig, DisableStolenRefundFromInitialPurchase) == 0x2B, "GridFightStageTemplateConfig.DisableStolenRefundFromInitialPurchase offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
