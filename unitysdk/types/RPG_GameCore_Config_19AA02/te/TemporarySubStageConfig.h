#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TEMPORARYSUBSTAGECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD96A0)
#define RPG_GAMECORE_TEMPORARYSUBSTAGECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCD9570)

namespace RPG::GameCore {
namespace offsets {
struct TemporarySubStageConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19956u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StagePath = 0x10u;
    static constexpr ::std::size_t kField_EnvironmentProfilePath = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD96A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCD9570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TemporarySubStageConfig_TypeDefinitionIndex = 19956u;
#pragma pack(push, 1)
class TemporarySubStageConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* StagePath; // 0x10
    ::System::String* EnvironmentProfilePath; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD96A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEMPORARYSUBSTAGECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEMPORARYSUBSTAGECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TemporarySubStageConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCD9570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TemporarySubStageConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEMPORARYSUBSTAGECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TemporarySubStageConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEMPORARYSUBSTAGECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TemporarySubStageConfig) == 0x20, "TemporarySubStageConfig size mismatch");
static_assert(offsetof(TemporarySubStageConfig, StagePath) == 0x10, "TemporarySubStageConfig.StagePath offset mismatch");
static_assert(offsetof(TemporarySubStageConfig, EnvironmentProfilePath) == 0x18, "TemporarySubStageConfig.EnvironmentProfilePath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
