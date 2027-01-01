#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightPlacementType.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPCHANGEEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE454320)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipChangeEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67681u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DisplayRole = 0x10u;
    static constexpr ::std::size_t kField_ChangedRole = 0x18u;
    static constexpr ::std::size_t kField_AddEquipIndex = 0x20u;
    static constexpr ::std::size_t kField_PlacementIndex = 0x24u;
    static constexpr ::std::size_t kField_IsNewEquip = 0x28u;
    static constexpr ::std::size_t kField_FromAugment = 0x29u;
    static constexpr ::std::size_t kField_FromXianzhou = 0x2Au;
    static constexpr ::std::size_t kField_Rank = 0x2Cu;
    static constexpr ::std::size_t kField_EquipID = 0x30u;
    static constexpr ::std::size_t kField_PlacementType = 0x34u;
    static constexpr ::std::size_t kField_PosIndex = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE454320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipChangeEvent_TypeDefinitionIndex = 67681u;
#pragma pack(push, 1)
class GridFightEquipChangeEvent : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightRole* DisplayRole; // 0x10
    ::RPG::Client::GridFightRole* ChangedRole; // 0x18
    ::System::Int32 AddEquipIndex; // 0x20
    ::System::UInt32 PlacementIndex; // 0x24
    ::System::Boolean IsNewEquip; // 0x28
    ::System::Boolean FromAugment; // 0x29
    ::System::Boolean FromXianzhou; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::System::Int32 Rank; // 0x2C
    ::System::UInt32 EquipID; // 0x30
    ::RPG::Client::GridFightPlacementType PlacementType; // 0x34
    ::System::UInt32 PosIndex; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE454320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCHANGEEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCHANGEEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipChangeEvent) == 0x40, "GridFightEquipChangeEvent size mismatch");
static_assert(offsetof(GridFightEquipChangeEvent, DisplayRole) == 0x10, "GridFightEquipChangeEvent.DisplayRole offset mismatch");
static_assert(offsetof(GridFightEquipChangeEvent, ChangedRole) == 0x18, "GridFightEquipChangeEvent.ChangedRole offset mismatch");
static_assert(offsetof(GridFightEquipChangeEvent, AddEquipIndex) == 0x20, "GridFightEquipChangeEvent.AddEquipIndex offset mismatch");
static_assert(offsetof(GridFightEquipChangeEvent, PlacementIndex) == 0x24, "GridFightEquipChangeEvent.PlacementIndex offset mismatch");
static_assert(offsetof(GridFightEquipChangeEvent, IsNewEquip) == 0x28, "GridFightEquipChangeEvent.IsNewEquip offset mismatch");
static_assert(offsetof(GridFightEquipChangeEvent, FromAugment) == 0x29, "GridFightEquipChangeEvent.FromAugment offset mismatch");
static_assert(offsetof(GridFightEquipChangeEvent, FromXianzhou) == 0x2A, "GridFightEquipChangeEvent.FromXianzhou offset mismatch");
static_assert(offsetof(GridFightEquipChangeEvent, Rank) == 0x2C, "GridFightEquipChangeEvent.Rank offset mismatch");
static_assert(offsetof(GridFightEquipChangeEvent, EquipID) == 0x30, "GridFightEquipChangeEvent.EquipID offset mismatch");
static_assert(offsetof(GridFightEquipChangeEvent, PlacementType) == 0x34, "GridFightEquipChangeEvent.PlacementType offset mismatch");
static_assert(offsetof(GridFightEquipChangeEvent, PosIndex) == 0x38, "GridFightEquipChangeEvent.PosIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
