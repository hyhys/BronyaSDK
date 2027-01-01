#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GroupLocalTargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_GROUPENTITYCREATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F837F00)
#define RPG_GAMECORE_GROUPENTITYCREATECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F837B80)

namespace RPG::GameCore {
namespace offsets {
struct GroupEntityCreateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22215u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InstanceID = 0x10u;
    static constexpr ::std::size_t kField_IsCreateAllEntityType = 0x14u;
    static constexpr ::std::size_t kField_SpawnEntityType = 0x18u;
    static constexpr ::std::size_t kField_OverridePropState = 0x1Cu;
    static constexpr ::std::size_t kField_PropState = 0x20u;
    static constexpr ::std::size_t kField_GraphDynamicValues = 0x28u;
    static constexpr ::std::size_t kField_NeedAppear = 0x30u;
    static constexpr ::std::size_t kField_IsOverrideArtModelOffset = 0x31u;
    static constexpr ::std::size_t kField_OverrideArtModelOffset = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F837F00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F837B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GroupEntityCreateConfig_TypeDefinitionIndex = 22215u;
#pragma pack(push, 1)
class GroupEntityCreateConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 InstanceID; // 0x10
    ::System::Boolean IsCreateAllEntityType; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::RPG::GameCore::GroupLocalTargetType SpawnEntityType; // 0x18
    ::System::Boolean OverridePropState; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::RPG::GameCore::PropState PropState; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::LevelGraphValueSource* GraphDynamicValues; // 0x28
    ::System::Boolean NeedAppear; // 0x30
    ::System::Boolean IsOverrideArtModelOffset; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::RPG::MVector3 OverrideArtModelOffset; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F837F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GROUPENTITYCREATECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GROUPENTITYCREATECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GroupEntityCreateConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F837B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GroupEntityCreateConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GROUPENTITYCREATECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GroupEntityCreateConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GROUPENTITYCREATECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GroupEntityCreateConfig) == 0x40, "GroupEntityCreateConfig size mismatch");
static_assert(offsetof(GroupEntityCreateConfig, InstanceID) == 0x10, "GroupEntityCreateConfig.InstanceID offset mismatch");
static_assert(offsetof(GroupEntityCreateConfig, IsCreateAllEntityType) == 0x14, "GroupEntityCreateConfig.IsCreateAllEntityType offset mismatch");
static_assert(offsetof(GroupEntityCreateConfig, SpawnEntityType) == 0x18, "GroupEntityCreateConfig.SpawnEntityType offset mismatch");
static_assert(offsetof(GroupEntityCreateConfig, OverridePropState) == 0x1C, "GroupEntityCreateConfig.OverridePropState offset mismatch");
static_assert(offsetof(GroupEntityCreateConfig, PropState) == 0x20, "GroupEntityCreateConfig.PropState offset mismatch");
static_assert(offsetof(GroupEntityCreateConfig, GraphDynamicValues) == 0x28, "GroupEntityCreateConfig.GraphDynamicValues offset mismatch");
static_assert(offsetof(GroupEntityCreateConfig, NeedAppear) == 0x30, "GroupEntityCreateConfig.NeedAppear offset mismatch");
static_assert(offsetof(GroupEntityCreateConfig, IsOverrideArtModelOffset) == 0x31, "GroupEntityCreateConfig.IsOverrideArtModelOffset offset mismatch");
static_assert(offsetof(GroupEntityCreateConfig, OverrideArtModelOffset) == 0x34, "GroupEntityCreateConfig.OverrideArtModelOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
