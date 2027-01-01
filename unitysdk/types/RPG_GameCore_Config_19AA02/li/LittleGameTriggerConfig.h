#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_LITTLEGAMETRIGGERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D4780)
#define RPG_GAMECORE_LITTLEGAMETRIGGERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8D4750)
#define RPG_GAMECORE_LITTLEGAMETRIGGERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8D4790)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameTriggerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19629u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerInfo = 0x10u;
    static constexpr ::std::size_t kField_TriggerOnce = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8D4780u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8D4750u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8D4790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameTriggerConfig_TypeDefinitionIndex = 19629u;
#pragma pack(push, 1)
class LittleGameTriggerConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::RPG::GameCore::LevelTriggerInfo* TriggerInfo; // 0x10
    ::System::Boolean TriggerOnce; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8D4780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMETRIGGERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMETRIGGERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameTriggerConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8D4750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameTriggerConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMETRIGGERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameTriggerConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMETRIGGERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameTriggerConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8D4790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameTriggerConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMETRIGGERCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameTriggerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMETRIGGERCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameTriggerConfig) == 0x20, "LittleGameTriggerConfig size mismatch");
static_assert(offsetof(LittleGameTriggerConfig, TriggerInfo) == 0x10, "LittleGameTriggerConfig.TriggerInfo offset mismatch");
static_assert(offsetof(LittleGameTriggerConfig, TriggerOnce) == 0x18, "LittleGameTriggerConfig.TriggerOnce offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
