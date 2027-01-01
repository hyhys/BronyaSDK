#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"

#define RPG_GAMECORE_TIMEREWINDCHILDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE0690)
#define RPG_GAMECORE_TIMEREWINDCHILDCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCE0510)

namespace RPG::GameCore {
namespace offsets {
struct TimeRewindChildConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21645u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropState = 0x10u;
    static constexpr ::std::size_t kField_StateNormalize = 0x14u;
    static constexpr ::std::size_t kField_ChildStableStateName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCE0690u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCE0510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeRewindChildConfig_TypeDefinitionIndex = 21645u;
#pragma pack(push, 1)
class TimeRewindChildConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::PropState PropState; // 0x10
    ::System::Single StateNormalize; // 0x14
    ::System::String* ChildStableStateName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCE0690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDCHILDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDCHILDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRewindChildConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCE0510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TimeRewindChildConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDCHILDCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRewindChildConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDCHILDCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeRewindChildConfig) == 0x20, "TimeRewindChildConfig size mismatch");
static_assert(offsetof(TimeRewindChildConfig, PropState) == 0x10, "TimeRewindChildConfig.PropState offset mismatch");
static_assert(offsetof(TimeRewindChildConfig, StateNormalize) == 0x14, "TimeRewindChildConfig.StateNormalize offset mismatch");
static_assert(offsetof(TimeRewindChildConfig, ChildStableStateName) == 0x18, "TimeRewindChildConfig.ChildStableStateName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
