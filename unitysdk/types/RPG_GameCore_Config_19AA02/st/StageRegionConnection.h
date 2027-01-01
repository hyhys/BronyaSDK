#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StageRegionLoadType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_STAGEREGIONCONNECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC6DDC0)
#define RPG_GAMECORE_STAGEREGIONCONNECTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC6D940)

namespace RPG::GameCore {
namespace offsets {
struct StageRegionConnection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20007u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_LoadType = 0x14u;
    static constexpr ::std::size_t kField_UseRegionV2 = 0x18u;
    static constexpr ::std::size_t kField_TargetRegionID = 0x1Cu;
    static constexpr ::std::size_t kField_Position = 0x20u;
    static constexpr ::std::size_t kField_DefaultConnectDistance = 0x2Cu;
    static constexpr ::std::size_t kField_DefaultHLODAreaDistance = 0x30u;
    static constexpr ::std::size_t kField_DefaultNotConnectDistance = 0x34u;
    static constexpr ::std::size_t kField_LoadDistance = 0x38u;
    static constexpr ::std::size_t kField_UnloadDistance = 0x3Cu;
    static constexpr ::std::size_t kField_LoadVolumeList = 0x40u;
    static constexpr ::std::size_t kField_UnloadVolumeList = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC6DDC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC6D940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageRegionConnection_TypeDefinitionIndex = 20007u;
#pragma pack(push, 1)
class StageRegionConnection : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ID; // 0x10
    ::RPG::GameCore::StageRegionLoadType LoadType; // 0x14
    ::System::Boolean UseRegionV2; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 TargetRegionID; // 0x1C
    ::RPG::MVector3 Position; // 0x20
    ::System::Int32 DefaultConnectDistance; // 0x2C
    ::System::Int32 DefaultHLODAreaDistance; // 0x30
    ::System::Int32 DefaultNotConnectDistance; // 0x34
    ::System::Single LoadDistance; // 0x38
    ::System::Single UnloadDistance; // 0x3C
    ::Il2CppArray<::RPG::GameCore::StageVolumeConfigV2*>* LoadVolumeList; // 0x40
    ::Il2CppArray<::RPG::GameCore::StageVolumeConfigV2*>* UnloadVolumeList; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC6DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEREGIONCONNECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEREGIONCONNECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageRegionConnection**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC6D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageRegionConnection** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEREGIONCONNECTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageRegionConnection**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEREGIONCONNECTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageRegionConnection) == 0x50, "StageRegionConnection size mismatch");
static_assert(offsetof(StageRegionConnection, ID) == 0x10, "StageRegionConnection.ID offset mismatch");
static_assert(offsetof(StageRegionConnection, LoadType) == 0x14, "StageRegionConnection.LoadType offset mismatch");
static_assert(offsetof(StageRegionConnection, UseRegionV2) == 0x18, "StageRegionConnection.UseRegionV2 offset mismatch");
static_assert(offsetof(StageRegionConnection, TargetRegionID) == 0x1C, "StageRegionConnection.TargetRegionID offset mismatch");
static_assert(offsetof(StageRegionConnection, Position) == 0x20, "StageRegionConnection.Position offset mismatch");
static_assert(offsetof(StageRegionConnection, DefaultConnectDistance) == 0x2C, "StageRegionConnection.DefaultConnectDistance offset mismatch");
static_assert(offsetof(StageRegionConnection, DefaultHLODAreaDistance) == 0x30, "StageRegionConnection.DefaultHLODAreaDistance offset mismatch");
static_assert(offsetof(StageRegionConnection, DefaultNotConnectDistance) == 0x34, "StageRegionConnection.DefaultNotConnectDistance offset mismatch");
static_assert(offsetof(StageRegionConnection, LoadDistance) == 0x38, "StageRegionConnection.LoadDistance offset mismatch");
static_assert(offsetof(StageRegionConnection, UnloadDistance) == 0x3C, "StageRegionConnection.UnloadDistance offset mismatch");
static_assert(offsetof(StageRegionConnection, LoadVolumeList) == 0x40, "StageRegionConnection.LoadVolumeList offset mismatch");
static_assert(offsetof(StageRegionConnection, UnloadVolumeList) == 0x48, "StageRegionConnection.UnloadVolumeList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
