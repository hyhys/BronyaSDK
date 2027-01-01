#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameSandboxScope.h"

#define RPG_GAMECORE_LITTLEGAMESANDBOXRENDERINGCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D3020)
#define RPG_GAMECORE_LITTLEGAMESANDBOXRENDERINGCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8D2ED0)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameSandboxRenderingConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19730u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Scope = 0x10u;
    static constexpr ::std::size_t kField_Environment = 0x18u;
    static constexpr ::std::size_t kField_PostProcess = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8D3020u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8D2ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameSandboxRenderingConfig_TypeDefinitionIndex = 19730u;
#pragma pack(push, 1)
class LittleGameSandboxRenderingConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::LittleGameSandboxScope Scope; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::LittleGameSandboxEnvironmentVisualConfig* Environment; // 0x18
    ::RPG::GameCore::LittleGameSandboxPostProcessConfig* PostProcess; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8D3020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESANDBOXRENDERINGCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESANDBOXRENDERINGCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSandboxRenderingConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8D2ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameSandboxRenderingConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESANDBOXRENDERINGCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSandboxRenderingConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESANDBOXRENDERINGCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameSandboxRenderingConfig) == 0x28, "LittleGameSandboxRenderingConfig size mismatch");
static_assert(offsetof(LittleGameSandboxRenderingConfig, Scope) == 0x10, "LittleGameSandboxRenderingConfig.Scope offset mismatch");
static_assert(offsetof(LittleGameSandboxRenderingConfig, Environment) == 0x18, "LittleGameSandboxRenderingConfig.Environment offset mismatch");
static_assert(offsetof(LittleGameSandboxRenderingConfig, PostProcess) == 0x20, "LittleGameSandboxRenderingConfig.PostProcess offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
