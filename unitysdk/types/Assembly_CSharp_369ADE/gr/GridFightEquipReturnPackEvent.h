#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightEquipReturnPackEvent__EquipReturnPa.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightPlacementType.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPRETURNPACKEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE46AED0)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipReturnPackEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67682u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EquipUIDsToRank = 0x10u;
    static constexpr ::std::size_t kField_EquipUIDs = 0x18u;
    static constexpr ::std::size_t kField_RoleUID = 0x20u;
    static constexpr ::std::size_t kField_PosIndex = 0x24u;
    static constexpr ::std::size_t kField_Source = 0x28u;
    static constexpr ::std::size_t kField_PlacementIndex = 0x2Cu;
    static constexpr ::std::size_t kField_ForgeSelectIndex = 0x30u;
    static constexpr ::std::size_t kField_PlacementType = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE46AED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipReturnPackEvent_TypeDefinitionIndex = 67682u;
#pragma pack(push, 1)
class GridFightEquipReturnPackEvent : public ::Il2CppObject {
public:
    using EquipReturnPackSource = ::RPG::Client::GridFightEquipReturnPackEvent__EquipReturnPackSource;
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* EquipUIDsToRank; // 0x10
    ::Il2CppObject* EquipUIDs; // 0x18
    ::System::UInt32 RoleUID; // 0x20
    ::System::UInt32 PosIndex; // 0x24
    ::RPG::Client::GridFightEquipReturnPackEvent__EquipReturnPackSource Source; // 0x28
    ::System::UInt32 PlacementIndex; // 0x2C
    ::System::UInt32 ForgeSelectIndex; // 0x30
    ::RPG::Client::GridFightPlacementType PlacementType; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE46AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPRETURNPACKEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPRETURNPACKEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipReturnPackEvent) == 0x38, "GridFightEquipReturnPackEvent size mismatch");
static_assert(offsetof(GridFightEquipReturnPackEvent, EquipUIDsToRank) == 0x10, "GridFightEquipReturnPackEvent.EquipUIDsToRank offset mismatch");
static_assert(offsetof(GridFightEquipReturnPackEvent, EquipUIDs) == 0x18, "GridFightEquipReturnPackEvent.EquipUIDs offset mismatch");
static_assert(offsetof(GridFightEquipReturnPackEvent, RoleUID) == 0x20, "GridFightEquipReturnPackEvent.RoleUID offset mismatch");
static_assert(offsetof(GridFightEquipReturnPackEvent, PosIndex) == 0x24, "GridFightEquipReturnPackEvent.PosIndex offset mismatch");
static_assert(offsetof(GridFightEquipReturnPackEvent, Source) == 0x28, "GridFightEquipReturnPackEvent.Source offset mismatch");
static_assert(offsetof(GridFightEquipReturnPackEvent, PlacementIndex) == 0x2C, "GridFightEquipReturnPackEvent.PlacementIndex offset mismatch");
static_assert(offsetof(GridFightEquipReturnPackEvent, ForgeSelectIndex) == 0x30, "GridFightEquipReturnPackEvent.ForgeSelectIndex offset mismatch");
static_assert(offsetof(GridFightEquipReturnPackEvent, PlacementType) == 0x34, "GridFightEquipReturnPackEvent.PlacementType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
