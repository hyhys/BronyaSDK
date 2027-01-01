#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TRACKNPCALERTVALUECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE7B60)
#define RPG_GAMECORE_TRACKNPCALERTVALUECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCE7910)

namespace RPG::GameCore {
namespace offsets {
struct TrackNpcAlertValueConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23231u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CrouchDelta = 0x10u;
    static constexpr ::std::size_t kField_StandDelta = 0x14u;
    static constexpr ::std::size_t kField_WalkDelta = 0x18u;
    static constexpr ::std::size_t kField_RunDelta = 0x1Cu;
    static constexpr ::std::size_t kField_FastRunDelta = 0x20u;
    static constexpr ::std::size_t kField_RunValueStep = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCE7B60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCE7910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackNpcAlertValueConfig_TypeDefinitionIndex = 23231u;
#pragma pack(push, 1)
class TrackNpcAlertValueConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single CrouchDelta; // 0x10
    ::System::Single StandDelta; // 0x14
    ::System::Single WalkDelta; // 0x18
    ::System::Single RunDelta; // 0x1C
    ::System::Single FastRunDelta; // 0x20
    ::System::Single RunValueStep; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCE7B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCALERTVALUECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCALERTVALUECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrackNpcAlertValueConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCE7910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrackNpcAlertValueConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCALERTVALUECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrackNpcAlertValueConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCALERTVALUECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackNpcAlertValueConfig) == 0x28, "TrackNpcAlertValueConfig size mismatch");
static_assert(offsetof(TrackNpcAlertValueConfig, CrouchDelta) == 0x10, "TrackNpcAlertValueConfig.CrouchDelta offset mismatch");
static_assert(offsetof(TrackNpcAlertValueConfig, StandDelta) == 0x14, "TrackNpcAlertValueConfig.StandDelta offset mismatch");
static_assert(offsetof(TrackNpcAlertValueConfig, WalkDelta) == 0x18, "TrackNpcAlertValueConfig.WalkDelta offset mismatch");
static_assert(offsetof(TrackNpcAlertValueConfig, RunDelta) == 0x1C, "TrackNpcAlertValueConfig.RunDelta offset mismatch");
static_assert(offsetof(TrackNpcAlertValueConfig, FastRunDelta) == 0x20, "TrackNpcAlertValueConfig.FastRunDelta offset mismatch");
static_assert(offsetof(TrackNpcAlertValueConfig, RunValueStep) == 0x24, "TrackNpcAlertValueConfig.RunValueStep offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
