#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameSandboxScope.h"

#define RPG_GAMECORE_LITTLEGAMESANDBOXWORLDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D32D0)
#define RPG_GAMECORE_LITTLEGAMESANDBOXWORLDCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8D2D20)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameSandboxWorldConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19720u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Scope = 0x10u;
    static constexpr ::std::size_t kField_Entities = 0x18u;
    static constexpr ::std::size_t kField_Groups = 0x20u;
    static constexpr ::std::size_t kField_Systems = 0x28u;
    static constexpr ::std::size_t kField_Navigation = 0x30u;
    static constexpr ::std::size_t kField_ExternalObjects = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8D32D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8D2D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameSandboxWorldConfig_TypeDefinitionIndex = 19720u;
#pragma pack(push, 1)
class LittleGameSandboxWorldConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::LittleGameSandboxScope Scope; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::LittleGameSandboxWorldEntityConfig* Entities; // 0x18
    ::RPG::GameCore::LittleGameSandboxGroupIsolationConfig* Groups; // 0x20
    ::RPG::GameCore::LittleGameSandboxWorldSystemConfig* Systems; // 0x28
    ::RPG::GameCore::LittleGameSandboxNavigationConfig* Navigation; // 0x30
    ::RPG::GameCore::LittleGameSandboxExternalObjectConfig* ExternalObjects; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8D32D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESANDBOXWORLDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESANDBOXWORLDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSandboxWorldConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8D2D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameSandboxWorldConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESANDBOXWORLDCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSandboxWorldConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESANDBOXWORLDCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameSandboxWorldConfig) == 0x40, "LittleGameSandboxWorldConfig size mismatch");
static_assert(offsetof(LittleGameSandboxWorldConfig, Scope) == 0x10, "LittleGameSandboxWorldConfig.Scope offset mismatch");
static_assert(offsetof(LittleGameSandboxWorldConfig, Entities) == 0x18, "LittleGameSandboxWorldConfig.Entities offset mismatch");
static_assert(offsetof(LittleGameSandboxWorldConfig, Groups) == 0x20, "LittleGameSandboxWorldConfig.Groups offset mismatch");
static_assert(offsetof(LittleGameSandboxWorldConfig, Systems) == 0x28, "LittleGameSandboxWorldConfig.Systems offset mismatch");
static_assert(offsetof(LittleGameSandboxWorldConfig, Navigation) == 0x30, "LittleGameSandboxWorldConfig.Navigation offset mismatch");
static_assert(offsetof(LittleGameSandboxWorldConfig, ExternalObjects) == 0x38, "LittleGameSandboxWorldConfig.ExternalObjects offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
