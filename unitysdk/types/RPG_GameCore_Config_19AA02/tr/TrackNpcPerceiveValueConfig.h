#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TRACKNPCPERCEIVEVALUECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE7F50)
#define RPG_GAMECORE_TRACKNPCPERCEIVEVALUECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCE7D50)

namespace RPG::GameCore {
namespace offsets {
struct TrackNpcPerceiveValueConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23229u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CrouchDelta = 0x10u;
    static constexpr ::std::size_t kField_StandDelta = 0x14u;
    static constexpr ::std::size_t kField_WalkDelta = 0x18u;
    static constexpr ::std::size_t kField_RunDelta = 0x1Cu;
    static constexpr ::std::size_t kField_FastRunDelta = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCE7F50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCE7D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackNpcPerceiveValueConfig_TypeDefinitionIndex = 23229u;
#pragma pack(push, 1)
class TrackNpcPerceiveValueConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single CrouchDelta; // 0x10
    ::System::Single StandDelta; // 0x14
    ::System::Single WalkDelta; // 0x18
    ::System::Single RunDelta; // 0x1C
    ::System::Single FastRunDelta; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCE7F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCPERCEIVEVALUECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCPERCEIVEVALUECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrackNpcPerceiveValueConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCE7D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrackNpcPerceiveValueConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKNPCPERCEIVEVALUECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrackNpcPerceiveValueConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKNPCPERCEIVEVALUECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackNpcPerceiveValueConfig) == 0x28, "TrackNpcPerceiveValueConfig size mismatch");
static_assert(offsetof(TrackNpcPerceiveValueConfig, CrouchDelta) == 0x10, "TrackNpcPerceiveValueConfig.CrouchDelta offset mismatch");
static_assert(offsetof(TrackNpcPerceiveValueConfig, StandDelta) == 0x14, "TrackNpcPerceiveValueConfig.StandDelta offset mismatch");
static_assert(offsetof(TrackNpcPerceiveValueConfig, WalkDelta) == 0x18, "TrackNpcPerceiveValueConfig.WalkDelta offset mismatch");
static_assert(offsetof(TrackNpcPerceiveValueConfig, RunDelta) == 0x1C, "TrackNpcPerceiveValueConfig.RunDelta offset mismatch");
static_assert(offsetof(TrackNpcPerceiveValueConfig, FastRunDelta) == 0x20, "TrackNpcPerceiveValueConfig.FastRunDelta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
