#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMRTPCCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F776020)
#define RPG_GAMECORE_FIVEDIMRTPCCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F775DB0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimRTPCConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17494u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RTPCName = 0x10u;
    static constexpr ::std::size_t kField_DefaultValue = 0x18u;
    static constexpr ::std::size_t kField_Min = 0x1Cu;
    static constexpr ::std::size_t kField_Max = 0x20u;
    static constexpr ::std::size_t kField_ResetTime = 0x24u;
    static constexpr ::std::size_t kField_EventOnLeaveDefault = 0x28u;
    static constexpr ::std::size_t kField_EventOnBackToDefault = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F776020u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F775DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimRTPCConfig_TypeDefinitionIndex = 17494u;
#pragma pack(push, 1)
class FiveDimRTPCConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* RTPCName; // 0x10
    ::System::Single DefaultValue; // 0x18
    ::System::Single Min; // 0x1C
    ::System::Single Max; // 0x20
    ::System::Single ResetTime; // 0x24
    ::System::String* EventOnLeaveDefault; // 0x28
    ::System::String* EventOnBackToDefault; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F776020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMRTPCCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMRTPCCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimRTPCConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F775DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimRTPCConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMRTPCCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimRTPCConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMRTPCCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimRTPCConfig) == 0x38, "FiveDimRTPCConfig size mismatch");
static_assert(offsetof(FiveDimRTPCConfig, RTPCName) == 0x10, "FiveDimRTPCConfig.RTPCName offset mismatch");
static_assert(offsetof(FiveDimRTPCConfig, DefaultValue) == 0x18, "FiveDimRTPCConfig.DefaultValue offset mismatch");
static_assert(offsetof(FiveDimRTPCConfig, Min) == 0x1C, "FiveDimRTPCConfig.Min offset mismatch");
static_assert(offsetof(FiveDimRTPCConfig, Max) == 0x20, "FiveDimRTPCConfig.Max offset mismatch");
static_assert(offsetof(FiveDimRTPCConfig, ResetTime) == 0x24, "FiveDimRTPCConfig.ResetTime offset mismatch");
static_assert(offsetof(FiveDimRTPCConfig, EventOnLeaveDefault) == 0x28, "FiveDimRTPCConfig.EventOnLeaveDefault offset mismatch");
static_assert(offsetof(FiveDimRTPCConfig, EventOnBackToDefault) == 0x30, "FiveDimRTPCConfig.EventOnBackToDefault offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
