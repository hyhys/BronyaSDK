#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHENLINGBATTLEPRESETENHANCEMENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F646A90)
#define RPG_GAMECORE_CHENLINGBATTLEPRESETENHANCEMENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F646970)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattlePresetEnhancementConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16220u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnhancementID = 0x10u;
    static constexpr ::std::size_t kField_EnhancementLevel = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F646A90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F646970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattlePresetEnhancementConfig_TypeDefinitionIndex = 16220u;
#pragma pack(push, 1)
class ChenLingBattlePresetEnhancementConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 EnhancementID; // 0x10
    ::System::UInt32 EnhancementLevel; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F646A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEPRESETENHANCEMENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEPRESETENHANCEMENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattlePresetEnhancementConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F646970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattlePresetEnhancementConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEPRESETENHANCEMENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattlePresetEnhancementConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEPRESETENHANCEMENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattlePresetEnhancementConfig) == 0x18, "ChenLingBattlePresetEnhancementConfig size mismatch");
static_assert(offsetof(ChenLingBattlePresetEnhancementConfig, EnhancementID) == 0x10, "ChenLingBattlePresetEnhancementConfig.EnhancementID offset mismatch");
static_assert(offsetof(ChenLingBattlePresetEnhancementConfig, EnhancementLevel) == 0x14, "ChenLingBattlePresetEnhancementConfig.EnhancementLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
