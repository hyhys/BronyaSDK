#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseLittleGameAbilityTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_ROADRASHGAMEMODIFIER_PLAYERULTIMATEQTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3DCB90)
#define RPG_CLIENT_ROADRASHGAMEMODIFIER_PLAYERULTIMATEQTE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3DCB60)
#define RPG_CLIENT_ROADRASHGAMEMODIFIER_PLAYERULTIMATEQTE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3DCBA0)

namespace RPG::Client {
namespace offsets {
struct RoadRashGameModifier_PlayerUltimateQTE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10598u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QTETriggerRangeMinPercent = 0x18u;
    static constexpr ::std::size_t kField_QTETriggerRangeMaxPercent = 0x20u;
    static constexpr ::std::size_t kField_QTEPressDuration = 0x28u;
    static constexpr ::std::size_t kField_QTESuccessRecoverEnergy = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3DCB90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3DCB60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3DCBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameModifier_PlayerUltimateQTE_TypeDefinitionIndex = 10598u;
#pragma pack(push, 1)
class RoadRashGameModifier_PlayerUltimateQTE : public ::RPG::GameCore::BaseLittleGameAbilityTaskConfig {
public:
    ::RPG::GameCore::FixPoint QTETriggerRangeMinPercent; // 0x18
    ::RPG::GameCore::FixPoint QTETriggerRangeMaxPercent; // 0x20
    ::RPG::GameCore::FixPoint QTEPressDuration; // 0x28
    ::RPG::GameCore::FixPoint QTESuccessRecoverEnergy; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3DCB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEMODIFIER_PLAYERULTIMATEQTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEMODIFIER_PLAYERULTIMATEQTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_PlayerUltimateQTE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3DCB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameModifier_PlayerUltimateQTE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEMODIFIER_PLAYERULTIMATEQTE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_PlayerUltimateQTE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEMODIFIER_PLAYERULTIMATEQTE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_PlayerUltimateQTE*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3DCBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameModifier_PlayerUltimateQTE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEMODIFIER_PLAYERULTIMATEQTE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_PlayerUltimateQTE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEMODIFIER_PLAYERULTIMATEQTE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameModifier_PlayerUltimateQTE) == 0x38, "RoadRashGameModifier_PlayerUltimateQTE size mismatch");
static_assert(offsetof(RoadRashGameModifier_PlayerUltimateQTE, QTETriggerRangeMinPercent) == 0x18, "RoadRashGameModifier_PlayerUltimateQTE.QTETriggerRangeMinPercent offset mismatch");
static_assert(offsetof(RoadRashGameModifier_PlayerUltimateQTE, QTETriggerRangeMaxPercent) == 0x20, "RoadRashGameModifier_PlayerUltimateQTE.QTETriggerRangeMaxPercent offset mismatch");
static_assert(offsetof(RoadRashGameModifier_PlayerUltimateQTE, QTEPressDuration) == 0x28, "RoadRashGameModifier_PlayerUltimateQTE.QTEPressDuration offset mismatch");
static_assert(offsetof(RoadRashGameModifier_PlayerUltimateQTE, QTESuccessRecoverEnergy) == 0x30, "RoadRashGameModifier_PlayerUltimateQTE.QTESuccessRecoverEnergy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
