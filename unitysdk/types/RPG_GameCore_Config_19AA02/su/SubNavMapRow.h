#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MinimapAreaType.h"

#define RPG_GAMECORE_SUBNAVMAPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC923E0)
#define RPG_GAMECORE_SUBNAVMAPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC91B50)

namespace RPG::GameCore {
namespace offsets {
struct SubNavMapRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14537u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_FloorID = 0x14u;
    static constexpr ::std::size_t kField_NavMapSubTabID = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::size_t kField_DefaultLayer = 0x20u;
    static constexpr ::std::size_t kField_NearbyTeleportMappingInfoID = 0x24u;
    static constexpr ::std::size_t kField_AreaID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC923E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC91B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SubNavMapRow_TypeDefinitionIndex = 14537u;
#pragma pack(push, 1)
class SubNavMapRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::MinimapAreaType Type; // 0x10
    ::System::UInt32 FloorID; // 0x14
    ::System::UInt32 NavMapSubTabID; // 0x18
    ::System::UInt32 ID; // 0x1C
    ::System::Int32 DefaultLayer; // 0x20
    ::System::UInt32 NearbyTeleportMappingInfoID; // 0x24
    ::System::UInt32 AreaID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC923E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBNAVMAPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBNAVMAPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SubNavMapRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC91B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SubNavMapRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBNAVMAPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SubNavMapRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBNAVMAPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SubNavMapRow) == 0x30, "SubNavMapRow size mismatch");
static_assert(offsetof(SubNavMapRow, Type) == 0x10, "SubNavMapRow.Type offset mismatch");
static_assert(offsetof(SubNavMapRow, FloorID) == 0x14, "SubNavMapRow.FloorID offset mismatch");
static_assert(offsetof(SubNavMapRow, NavMapSubTabID) == 0x18, "SubNavMapRow.NavMapSubTabID offset mismatch");
static_assert(offsetof(SubNavMapRow, ID) == 0x1C, "SubNavMapRow.ID offset mismatch");
static_assert(offsetof(SubNavMapRow, DefaultLayer) == 0x20, "SubNavMapRow.DefaultLayer offset mismatch");
static_assert(offsetof(SubNavMapRow, NearbyTeleportMappingInfoID) == 0x24, "SubNavMapRow.NearbyTeleportMappingInfoID offset mismatch");
static_assert(offsetof(SubNavMapRow, AreaID) == 0x28, "SubNavMapRow.AreaID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
