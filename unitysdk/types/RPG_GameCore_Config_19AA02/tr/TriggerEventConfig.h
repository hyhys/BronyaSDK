#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimTriggerTargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TRIGGEREVENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD10990)
#define RPG_GAMECORE_TRIGGEREVENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD10800)

namespace RPG::GameCore {
namespace offsets {
struct TriggerEventConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19416u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x10u;
    static constexpr ::std::size_t kField_EnterEvents = 0x18u;
    static constexpr ::std::size_t kField_ExitEvents = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD10990u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD10800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerEventConfig_TypeDefinitionIndex = 19416u;
#pragma pack(push, 1)
class TriggerEventConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FiveDimTriggerTargetType TargetType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::LittleGameEvent*>* EnterEvents; // 0x18
    ::Il2CppArray<::RPG::GameCore::LittleGameEvent*>* ExitEvents; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD10990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGEREVENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGEREVENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerEventConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD10800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerEventConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGEREVENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerEventConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGEREVENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerEventConfig) == 0x28, "TriggerEventConfig size mismatch");
static_assert(offsetof(TriggerEventConfig, TargetType) == 0x10, "TriggerEventConfig.TargetType offset mismatch");
static_assert(offsetof(TriggerEventConfig, EnterEvents) == 0x18, "TriggerEventConfig.EnterEvents offset mismatch");
static_assert(offsetof(TriggerEventConfig, ExitEvents) == 0x20, "TriggerEventConfig.ExitEvents offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
