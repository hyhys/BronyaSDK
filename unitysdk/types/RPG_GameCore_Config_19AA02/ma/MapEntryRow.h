#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MapEntryType.h"

#define RPG_GAMECORE_MAPENTRYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8F09A0)
#define RPG_GAMECORE_MAPENTRYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8EF2D0)

namespace RPG::GameCore {
namespace offsets {
struct MapEntryRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14581u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FinishMainMissionList = 0x10u;
    static constexpr ::std::size_t kField_FinishSubMissionList = 0x18u;
    static constexpr ::std::size_t kField_BeginMainMissionList = 0x20u;
    static constexpr ::std::size_t kField_StartGroupID = 0x28u;
    static constexpr ::std::size_t kField_FloorID = 0x2Cu;
    static constexpr ::std::size_t kField_EntranceType = 0x30u;
    static constexpr ::std::size_t kField_ID = 0x34u;
    static constexpr ::std::size_t kField_StartAnchorID = 0x38u;
    static constexpr ::std::size_t kField_PlaneID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8F09A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8EF2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapEntryRow_TypeDefinitionIndex = 14581u;
#pragma pack(push, 1)
class MapEntryRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* FinishMainMissionList; // 0x10
    ::Il2CppArray<::System::UInt32>* FinishSubMissionList; // 0x18
    ::Il2CppArray<::System::UInt32>* BeginMainMissionList; // 0x20
    ::System::UInt32 StartGroupID; // 0x28
    ::System::UInt32 FloorID; // 0x2C
    ::RPG::GameCore::MapEntryType EntranceType; // 0x30
    ::System::UInt32 ID; // 0x34
    ::System::UInt32 StartAnchorID; // 0x38
    ::System::UInt32 PlaneID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8F09A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPENTRYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPENTRYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapEntryRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8EF2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MapEntryRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPENTRYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapEntryRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPENTRYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapEntryRow) == 0x40, "MapEntryRow size mismatch");
static_assert(offsetof(MapEntryRow, FinishMainMissionList) == 0x10, "MapEntryRow.FinishMainMissionList offset mismatch");
static_assert(offsetof(MapEntryRow, FinishSubMissionList) == 0x18, "MapEntryRow.FinishSubMissionList offset mismatch");
static_assert(offsetof(MapEntryRow, BeginMainMissionList) == 0x20, "MapEntryRow.BeginMainMissionList offset mismatch");
static_assert(offsetof(MapEntryRow, StartGroupID) == 0x28, "MapEntryRow.StartGroupID offset mismatch");
static_assert(offsetof(MapEntryRow, FloorID) == 0x2C, "MapEntryRow.FloorID offset mismatch");
static_assert(offsetof(MapEntryRow, EntranceType) == 0x30, "MapEntryRow.EntranceType offset mismatch");
static_assert(offsetof(MapEntryRow, ID) == 0x34, "MapEntryRow.ID offset mismatch");
static_assert(offsetof(MapEntryRow, StartAnchorID) == 0x38, "MapEntryRow.StartAnchorID offset mismatch");
static_assert(offsetof(MapEntryRow, PlaneID) == 0x3C, "MapEntryRow.PlaneID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
