#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameSandboxScope.h"

#define RPG_GAMECORE_LITTLEGAMESANDBOXEFFECTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D15F0)
#define RPG_GAMECORE_LITTLEGAMESANDBOXEFFECTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8D1490)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameSandboxEffectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19727u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Scope = 0x10u;
    static constexpr ::std::size_t kField_HideExistingMonoEffects = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8D15F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8D1490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameSandboxEffectConfig_TypeDefinitionIndex = 19727u;
#pragma pack(push, 1)
class LittleGameSandboxEffectConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::LittleGameSandboxScope Scope; // 0x10
    ::System::Boolean HideExistingMonoEffects; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8D15F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESANDBOXEFFECTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESANDBOXEFFECTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSandboxEffectConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8D1490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameSandboxEffectConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESANDBOXEFFECTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSandboxEffectConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESANDBOXEFFECTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameSandboxEffectConfig) == 0x18, "LittleGameSandboxEffectConfig size mismatch");
static_assert(offsetof(LittleGameSandboxEffectConfig, Scope) == 0x10, "LittleGameSandboxEffectConfig.Scope offset mismatch");
static_assert(offsetof(LittleGameSandboxEffectConfig, HideExistingMonoEffects) == 0x14, "LittleGameSandboxEffectConfig.HideExistingMonoEffects offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
