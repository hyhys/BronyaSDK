#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TIMEREWINDENTITYANIMOVERRIDE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE11B0)
#define RPG_GAMECORE_TIMEREWINDENTITYANIMOVERRIDE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCE1010)

namespace RPG::GameCore {
namespace offsets {
struct TimeRewindEntityAnimOverride_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18370u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OverrideState = 0x10u;
    static constexpr ::std::size_t kField_OverrideClipPath = 0x18u;
    static constexpr ::std::size_t kField_OnlyOverrideController = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCE11B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCE1010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeRewindEntityAnimOverride_TypeDefinitionIndex = 18370u;
#pragma pack(push, 1)
class TimeRewindEntityAnimOverride : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* OverrideState; // 0x10
    ::System::String* OverrideClipPath; // 0x18
    ::System::Boolean OnlyOverrideController; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCE11B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDENTITYANIMOVERRIDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDENTITYANIMOVERRIDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRewindEntityAnimOverride**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCE1010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TimeRewindEntityAnimOverride** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDENTITYANIMOVERRIDE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRewindEntityAnimOverride**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDENTITYANIMOVERRIDE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeRewindEntityAnimOverride) == 0x28, "TimeRewindEntityAnimOverride size mismatch");
static_assert(offsetof(TimeRewindEntityAnimOverride, OverrideState) == 0x10, "TimeRewindEntityAnimOverride.OverrideState offset mismatch");
static_assert(offsetof(TimeRewindEntityAnimOverride, OverrideClipPath) == 0x18, "TimeRewindEntityAnimOverride.OverrideClipPath offset mismatch");
static_assert(offsetof(TimeRewindEntityAnimOverride, OnlyOverrideController) == 0x20, "TimeRewindEntityAnimOverride.OnlyOverrideController offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
