#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseCameraConfig.h"

#define RPG_GAMECORE_FIVEDIMLEVELCAMERACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F766D70)
#define RPG_GAMECORE_FIVEDIMLEVELCAMERACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F766D20)
#define RPG_GAMECORE_FIVEDIMLEVELCAMERACONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F766DA0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimLevelCameraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19405u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CreateTrigger = 0x90u;
    static constexpr ::std::size_t kField_TriggerInfo = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F766D70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F766D20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F766DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimLevelCameraConfig_TypeDefinitionIndex = 19405u;
#pragma pack(push, 1)
class FiveDimLevelCameraConfig : public ::RPG::GameCore::FiveDimBaseCameraConfig {
public:
    ::System::Boolean CreateTrigger; // 0x90
    ::std::uint8_t _pad_0x91[0x7];
    ::RPG::GameCore::LevelTriggerInfo* TriggerInfo; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F766D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMLEVELCAMERACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMLEVELCAMERACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimLevelCameraConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F766D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimLevelCameraConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMLEVELCAMERACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimLevelCameraConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMLEVELCAMERACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimLevelCameraConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F766DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimLevelCameraConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMLEVELCAMERACONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimLevelCameraConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMLEVELCAMERACONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimLevelCameraConfig) == 0xA0, "FiveDimLevelCameraConfig size mismatch");
static_assert(offsetof(FiveDimLevelCameraConfig, CreateTrigger) == 0x90, "FiveDimLevelCameraConfig.CreateTrigger offset mismatch");
static_assert(offsetof(FiveDimLevelCameraConfig, TriggerInfo) == 0x98, "FiveDimLevelCameraConfig.TriggerInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
