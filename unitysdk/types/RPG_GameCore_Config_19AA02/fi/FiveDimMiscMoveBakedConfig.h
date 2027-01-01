#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMMISCMOVEBAKEDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F76A1C0)
#define RPG_GAMECORE_FIVEDIMMISCMOVEBAKEDCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F76A020)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimMiscMoveBakedConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17439u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PipePortalSpeed = 0x10u;
    static constexpr ::std::size_t kField_BeatBackInitVelocity = 0x14u;
    static constexpr ::std::size_t kField_MascotBeatBackInitVelocity = 0x20u;
    static constexpr ::std::size_t kField_MascotBeatBackSpeedLerpDuration = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F76A1C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F76A020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimMiscMoveBakedConfig_TypeDefinitionIndex = 17439u;
#pragma pack(push, 1)
class FiveDimMiscMoveBakedConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single PipePortalSpeed; // 0x10
    ::RPG::MVector3 BeatBackInitVelocity; // 0x14
    ::RPG::MVector3 MascotBeatBackInitVelocity; // 0x20
    ::System::Single MascotBeatBackSpeedLerpDuration; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F76A1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMISCMOVEBAKEDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMISCMOVEBAKEDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMiscMoveBakedConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F76A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimMiscMoveBakedConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMISCMOVEBAKEDCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMiscMoveBakedConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMISCMOVEBAKEDCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimMiscMoveBakedConfig) == 0x30, "FiveDimMiscMoveBakedConfig size mismatch");
static_assert(offsetof(FiveDimMiscMoveBakedConfig, PipePortalSpeed) == 0x10, "FiveDimMiscMoveBakedConfig.PipePortalSpeed offset mismatch");
static_assert(offsetof(FiveDimMiscMoveBakedConfig, BeatBackInitVelocity) == 0x14, "FiveDimMiscMoveBakedConfig.BeatBackInitVelocity offset mismatch");
static_assert(offsetof(FiveDimMiscMoveBakedConfig, MascotBeatBackInitVelocity) == 0x20, "FiveDimMiscMoveBakedConfig.MascotBeatBackInitVelocity offset mismatch");
static_assert(offsetof(FiveDimMiscMoveBakedConfig, MascotBeatBackSpeedLerpDuration) == 0x2C, "FiveDimMiscMoveBakedConfig.MascotBeatBackSpeedLerpDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
