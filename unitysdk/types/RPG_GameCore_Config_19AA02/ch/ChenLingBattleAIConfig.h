#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHENLINGBATTLEAICONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F63DBD0)
#define RPG_GAMECORE_CHENLINGBATTLEAICONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F63DAF0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleAIConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16222u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InterestConfig = 0x10u;
    static constexpr ::std::size_t kField_DangerConfig = 0x18u;
    static constexpr ::std::size_t kField_SmoothConfig = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F63DBD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F63DAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleAIConfig_TypeDefinitionIndex = 16222u;
#pragma pack(push, 1)
class ChenLingBattleAIConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ChenLingAIInterestConfig* InterestConfig; // 0x10
    ::RPG::GameCore::ChenLingAIDangerConfig* DangerConfig; // 0x18
    ::RPG::GameCore::ChenLingAISmoothConfig* SmoothConfig; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F63DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEAICONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEAICONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAIConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F63DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleAIConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEAICONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAIConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEAICONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleAIConfig) == 0x28, "ChenLingBattleAIConfig size mismatch");
static_assert(offsetof(ChenLingBattleAIConfig, InterestConfig) == 0x10, "ChenLingBattleAIConfig.InterestConfig offset mismatch");
static_assert(offsetof(ChenLingBattleAIConfig, DangerConfig) == 0x18, "ChenLingBattleAIConfig.DangerConfig offset mismatch");
static_assert(offsetof(ChenLingBattleAIConfig, SmoothConfig) == 0x20, "ChenLingBattleAIConfig.SmoothConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
