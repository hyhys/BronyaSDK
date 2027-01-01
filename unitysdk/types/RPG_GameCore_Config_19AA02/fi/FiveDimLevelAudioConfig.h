#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMLEVELAUDIOCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F766D10)
#define RPG_GAMECORE_FIVEDIMLEVELAUDIOCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F766B30)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimLevelAudioConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19298u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventOnEnter = 0x10u;
    static constexpr ::std::size_t kField_EventOnExit = 0x18u;
    static constexpr ::std::size_t kField_InvincibleStateGroup = 0x20u;
    static constexpr ::std::size_t kField_InvincibleOnState = 0x28u;
    static constexpr ::std::size_t kField_InvincibleOffState = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F766D10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F766B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimLevelAudioConfig_TypeDefinitionIndex = 19298u;
#pragma pack(push, 1)
class FiveDimLevelAudioConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* EventOnEnter; // 0x10
    ::System::String* EventOnExit; // 0x18
    ::System::String* InvincibleStateGroup; // 0x20
    ::System::String* InvincibleOnState; // 0x28
    ::System::String* InvincibleOffState; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F766D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMLEVELAUDIOCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMLEVELAUDIOCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimLevelAudioConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F766B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimLevelAudioConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMLEVELAUDIOCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimLevelAudioConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMLEVELAUDIOCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimLevelAudioConfig) == 0x38, "FiveDimLevelAudioConfig size mismatch");
static_assert(offsetof(FiveDimLevelAudioConfig, EventOnEnter) == 0x10, "FiveDimLevelAudioConfig.EventOnEnter offset mismatch");
static_assert(offsetof(FiveDimLevelAudioConfig, EventOnExit) == 0x18, "FiveDimLevelAudioConfig.EventOnExit offset mismatch");
static_assert(offsetof(FiveDimLevelAudioConfig, InvincibleStateGroup) == 0x20, "FiveDimLevelAudioConfig.InvincibleStateGroup offset mismatch");
static_assert(offsetof(FiveDimLevelAudioConfig, InvincibleOnState) == 0x28, "FiveDimLevelAudioConfig.InvincibleOnState offset mismatch");
static_assert(offsetof(FiveDimLevelAudioConfig, InvincibleOffState) == 0x30, "FiveDimLevelAudioConfig.InvincibleOffState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
