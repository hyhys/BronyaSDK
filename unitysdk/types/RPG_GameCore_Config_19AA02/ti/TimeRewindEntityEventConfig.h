#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TIMEREWINDENTITYEVENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE13E0)
#define RPG_GAMECORE_TIMEREWINDENTITYEVENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCE11C0)

namespace RPG::GameCore {
namespace offsets {
struct TimeRewindEntityEventConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17383u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventName = 0x10u;
    static constexpr ::std::size_t kField_TriggerInRewind = 0x18u;
    static constexpr ::std::size_t kField_TriggerInForward = 0x19u;
    static constexpr ::std::size_t kField_MinimumTrigger = 0x1Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCE13E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCE11C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeRewindEntityEventConfig_TypeDefinitionIndex = 17383u;
#pragma pack(push, 1)
class TimeRewindEntityEventConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* EventName; // 0x10
    ::System::Boolean TriggerInRewind; // 0x18
    ::System::Boolean TriggerInForward; // 0x19
    ::System::Boolean MinimumTrigger; // 0x1A
    ::std::uint8_t _tail_pad_0x1B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCE13E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDENTITYEVENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDENTITYEVENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRewindEntityEventConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCE11C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TimeRewindEntityEventConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDENTITYEVENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRewindEntityEventConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDENTITYEVENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeRewindEntityEventConfig) == 0x20, "TimeRewindEntityEventConfig size mismatch");
static_assert(offsetof(TimeRewindEntityEventConfig, EventName) == 0x10, "TimeRewindEntityEventConfig.EventName offset mismatch");
static_assert(offsetof(TimeRewindEntityEventConfig, TriggerInRewind) == 0x18, "TimeRewindEntityEventConfig.TriggerInRewind offset mismatch");
static_assert(offsetof(TimeRewindEntityEventConfig, TriggerInForward) == 0x19, "TimeRewindEntityEventConfig.TriggerInForward offset mismatch");
static_assert(offsetof(TimeRewindEntityEventConfig, MinimumTrigger) == 0x1A, "TimeRewindEntityEventConfig.MinimumTrigger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
