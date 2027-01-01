#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CameraModuleConfigOverrideType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_OVERRIDECAMERAMODULECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9A9D80)
#define RPG_GAMECORE_OVERRIDECAMERAMODULECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9A9C70)

namespace RPG::GameCore {
namespace offsets {
struct OverrideCameraModuleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23245u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OverrideType = 0x10u;
    static constexpr ::std::size_t kField_OverrideConfigPath = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9A9D80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9A9C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverrideCameraModuleConfig_TypeDefinitionIndex = 23245u;
#pragma pack(push, 1)
class OverrideCameraModuleConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::CameraModuleConfigOverrideType OverrideType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* OverrideConfigPath; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9A9D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OVERRIDECAMERAMODULECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OVERRIDECAMERAMODULECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OverrideCameraModuleConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9A9C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::OverrideCameraModuleConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OVERRIDECAMERAMODULECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OverrideCameraModuleConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OVERRIDECAMERAMODULECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverrideCameraModuleConfig) == 0x20, "OverrideCameraModuleConfig size mismatch");
static_assert(offsetof(OverrideCameraModuleConfig, OverrideType) == 0x10, "OverrideCameraModuleConfig.OverrideType offset mismatch");
static_assert(offsetof(OverrideCameraModuleConfig, OverrideConfigPath) == 0x18, "OverrideCameraModuleConfig.OverrideConfigPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
