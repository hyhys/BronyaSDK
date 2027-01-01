#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ROLLERCOASTERSECTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB01190)
#define RPG_GAMECORE_ROLLERCOASTERSECTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB00F20)

namespace RPG::GameCore {
namespace offsets {
struct RollerCoasterSectionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23046u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TrackDataPrefabPath = 0x10u;
    static constexpr ::std::size_t kField_RoadVisualPrefabPath = 0x18u;
    static constexpr ::std::size_t kField_CoasterScale = 0x20u;
    static constexpr ::std::size_t kField_OverrideCameraOffset = 0x24u;
    static constexpr ::std::size_t kField_OpenFollowOffset = 0x28u;
    static constexpr ::std::size_t kField_ClosedFollowOffset = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB01190u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB00F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RollerCoasterSectionConfig_TypeDefinitionIndex = 23046u;
#pragma pack(push, 1)
class RollerCoasterSectionConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* TrackDataPrefabPath; // 0x10
    ::System::String* RoadVisualPrefabPath; // 0x18
    ::System::Single CoasterScale; // 0x20
    ::System::Boolean OverrideCameraOffset; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::MVector3 OpenFollowOffset; // 0x28
    ::RPG::MVector3 ClosedFollowOffset; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB01190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROLLERCOASTERSECTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROLLERCOASTERSECTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RollerCoasterSectionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB00F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RollerCoasterSectionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROLLERCOASTERSECTIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RollerCoasterSectionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROLLERCOASTERSECTIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RollerCoasterSectionConfig) == 0x40, "RollerCoasterSectionConfig size mismatch");
static_assert(offsetof(RollerCoasterSectionConfig, TrackDataPrefabPath) == 0x10, "RollerCoasterSectionConfig.TrackDataPrefabPath offset mismatch");
static_assert(offsetof(RollerCoasterSectionConfig, RoadVisualPrefabPath) == 0x18, "RollerCoasterSectionConfig.RoadVisualPrefabPath offset mismatch");
static_assert(offsetof(RollerCoasterSectionConfig, CoasterScale) == 0x20, "RollerCoasterSectionConfig.CoasterScale offset mismatch");
static_assert(offsetof(RollerCoasterSectionConfig, OverrideCameraOffset) == 0x24, "RollerCoasterSectionConfig.OverrideCameraOffset offset mismatch");
static_assert(offsetof(RollerCoasterSectionConfig, OpenFollowOffset) == 0x28, "RollerCoasterSectionConfig.OpenFollowOffset offset mismatch");
static_assert(offsetof(RollerCoasterSectionConfig, ClosedFollowOffset) == 0x34, "RollerCoasterSectionConfig.ClosedFollowOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
