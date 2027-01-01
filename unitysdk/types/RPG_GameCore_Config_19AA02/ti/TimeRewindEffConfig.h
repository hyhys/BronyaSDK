#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ti/TimeRewindEffControlType.h"

#define RPG_GAMECORE_TIMEREWINDEFFCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE0E90)
#define RPG_GAMECORE_TIMEREWINDEFFCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCE0C60)

namespace RPG::GameCore {
namespace offsets {
struct TimeRewindEffConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17385u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ControlType = 0x10u;
    static constexpr ::std::size_t kField_TriggerEffConfig = 0x18u;
    static constexpr ::std::size_t kField_EffectUniqueName = 0x20u;
    static constexpr ::std::size_t kField_BlendOutAnim = 0x28u;
    static constexpr ::std::size_t kField_BlendInAnim = 0x30u;
    static constexpr ::std::size_t kField_Duration = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCE0E90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCE0C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeRewindEffConfig_TypeDefinitionIndex = 17385u;
#pragma pack(push, 1)
class TimeRewindEffConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::TimeRewindEffControlType ControlType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::EffectConfig* TriggerEffConfig; // 0x18
    ::System::String* EffectUniqueName; // 0x20
    ::System::String* BlendOutAnim; // 0x28
    ::System::String* BlendInAnim; // 0x30
    ::System::Single Duration; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCE0E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDEFFCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDEFFCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRewindEffConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCE0C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TimeRewindEffConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDEFFCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRewindEffConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDEFFCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeRewindEffConfig) == 0x40, "TimeRewindEffConfig size mismatch");
static_assert(offsetof(TimeRewindEffConfig, ControlType) == 0x10, "TimeRewindEffConfig.ControlType offset mismatch");
static_assert(offsetof(TimeRewindEffConfig, TriggerEffConfig) == 0x18, "TimeRewindEffConfig.TriggerEffConfig offset mismatch");
static_assert(offsetof(TimeRewindEffConfig, EffectUniqueName) == 0x20, "TimeRewindEffConfig.EffectUniqueName offset mismatch");
static_assert(offsetof(TimeRewindEffConfig, BlendOutAnim) == 0x28, "TimeRewindEffConfig.BlendOutAnim offset mismatch");
static_assert(offsetof(TimeRewindEffConfig, BlendInAnim) == 0x30, "TimeRewindEffConfig.BlendInAnim offset mismatch");
static_assert(offsetof(TimeRewindEffConfig, Duration) == 0x38, "TimeRewindEffConfig.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
