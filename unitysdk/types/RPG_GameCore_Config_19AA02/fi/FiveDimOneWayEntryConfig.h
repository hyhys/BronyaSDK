#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMONEWAYENTRYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7700F0)
#define RPG_GAMECORE_FIVEDIMONEWAYENTRYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F75C600)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimOneWayEntryConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19317u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerConfig = 0x10u;
    static constexpr ::std::size_t kField_TargetPosition = 0x18u;
    static constexpr ::std::size_t kField_TargetRotation = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7700F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F75C600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimOneWayEntryConfig_TypeDefinitionIndex = 19317u;
#pragma pack(push, 1)
class FiveDimOneWayEntryConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::LittleGameTriggerConfig* TriggerConfig; // 0x10
    ::RPG::MVector3 TargetPosition; // 0x18
    ::RPG::MVector3 TargetRotation; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7700F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMONEWAYENTRYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMONEWAYENTRYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimOneWayEntryConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F75C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimOneWayEntryConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMONEWAYENTRYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimOneWayEntryConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMONEWAYENTRYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimOneWayEntryConfig) == 0x30, "FiveDimOneWayEntryConfig size mismatch");
static_assert(offsetof(FiveDimOneWayEntryConfig, TriggerConfig) == 0x10, "FiveDimOneWayEntryConfig.TriggerConfig offset mismatch");
static_assert(offsetof(FiveDimOneWayEntryConfig, TargetPosition) == 0x18, "FiveDimOneWayEntryConfig.TargetPosition offset mismatch");
static_assert(offsetof(FiveDimOneWayEntryConfig, TargetRotation) == 0x24, "FiveDimOneWayEntryConfig.TargetRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
