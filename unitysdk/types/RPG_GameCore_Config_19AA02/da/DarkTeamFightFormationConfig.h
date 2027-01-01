#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DARKTEAMFIGHTFORMATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6C6140)
#define RPG_GAMECORE_DARKTEAMFIGHTFORMATIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6C5D90)

namespace RPG::GameCore {
namespace offsets {
struct DarkTeamFightFormationConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17181u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DefaultConfig = 0x10u;
    static constexpr ::std::size_t kField_MaxLocationCount = 0x18u;
    static constexpr ::std::size_t kField_RowZOffset = 0x1Cu;
    static constexpr ::std::size_t kField_MultiRowGlobalWidthRatio = 0x20u;
    static constexpr ::std::size_t kField_ReadyStateBackRowOffsetRatio = 0x24u;
    static constexpr ::std::size_t kField_MultiRowComfortZoneWidth = 0x28u;
    static constexpr ::std::size_t kField_MultiRowZOffsetApplyRatio = 0x2Cu;
    static constexpr ::std::size_t kField_MultiRowFrontRowDitherDuration = 0x30u;
    static constexpr ::std::size_t kField_BackRowHightlightWidthRaido = 0x34u;
    static constexpr ::std::size_t kField_BackRowHightlightColor = 0x38u;
    static constexpr ::std::size_t kField_BackRowHightlightColor2 = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6C6140u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6C5D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DarkTeamFightFormationConfig_TypeDefinitionIndex = 17181u;
#pragma pack(push, 1)
class DarkTeamFightFormationConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::DarkTeamFightFormationParams* DefaultConfig; // 0x10
    ::System::Int32 MaxLocationCount; // 0x18
    ::System::Single RowZOffset; // 0x1C
    ::System::Single MultiRowGlobalWidthRatio; // 0x20
    ::System::Single ReadyStateBackRowOffsetRatio; // 0x24
    ::System::Single MultiRowComfortZoneWidth; // 0x28
    ::System::Single MultiRowZOffsetApplyRatio; // 0x2C
    ::System::Single MultiRowFrontRowDitherDuration; // 0x30
    ::System::Single BackRowHightlightWidthRaido; // 0x34
    ::System::String* BackRowHightlightColor; // 0x38
    ::System::String* BackRowHightlightColor2; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6C6140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DARKTEAMFIGHTFORMATIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DARKTEAMFIGHTFORMATIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DarkTeamFightFormationConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6C5D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DarkTeamFightFormationConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DARKTEAMFIGHTFORMATIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DarkTeamFightFormationConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DARKTEAMFIGHTFORMATIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DarkTeamFightFormationConfig) == 0x48, "DarkTeamFightFormationConfig size mismatch");
static_assert(offsetof(DarkTeamFightFormationConfig, DefaultConfig) == 0x10, "DarkTeamFightFormationConfig.DefaultConfig offset mismatch");
static_assert(offsetof(DarkTeamFightFormationConfig, MaxLocationCount) == 0x18, "DarkTeamFightFormationConfig.MaxLocationCount offset mismatch");
static_assert(offsetof(DarkTeamFightFormationConfig, RowZOffset) == 0x1C, "DarkTeamFightFormationConfig.RowZOffset offset mismatch");
static_assert(offsetof(DarkTeamFightFormationConfig, MultiRowGlobalWidthRatio) == 0x20, "DarkTeamFightFormationConfig.MultiRowGlobalWidthRatio offset mismatch");
static_assert(offsetof(DarkTeamFightFormationConfig, ReadyStateBackRowOffsetRatio) == 0x24, "DarkTeamFightFormationConfig.ReadyStateBackRowOffsetRatio offset mismatch");
static_assert(offsetof(DarkTeamFightFormationConfig, MultiRowComfortZoneWidth) == 0x28, "DarkTeamFightFormationConfig.MultiRowComfortZoneWidth offset mismatch");
static_assert(offsetof(DarkTeamFightFormationConfig, MultiRowZOffsetApplyRatio) == 0x2C, "DarkTeamFightFormationConfig.MultiRowZOffsetApplyRatio offset mismatch");
static_assert(offsetof(DarkTeamFightFormationConfig, MultiRowFrontRowDitherDuration) == 0x30, "DarkTeamFightFormationConfig.MultiRowFrontRowDitherDuration offset mismatch");
static_assert(offsetof(DarkTeamFightFormationConfig, BackRowHightlightWidthRaido) == 0x34, "DarkTeamFightFormationConfig.BackRowHightlightWidthRaido offset mismatch");
static_assert(offsetof(DarkTeamFightFormationConfig, BackRowHightlightColor) == 0x38, "DarkTeamFightFormationConfig.BackRowHightlightColor offset mismatch");
static_assert(offsetof(DarkTeamFightFormationConfig, BackRowHightlightColor2) == 0x40, "DarkTeamFightFormationConfig.BackRowHightlightColor2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
