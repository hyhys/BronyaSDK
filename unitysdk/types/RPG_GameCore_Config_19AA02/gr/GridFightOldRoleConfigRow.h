#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightPreset.h"

#define RPG_GAMECORE_GRIDFIGHTOLDROLECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7D6840)
#define RPG_GAMECORE_GRIDFIGHTOLDROLECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7D6490)

namespace RPG::GameCore {
namespace offsets {
struct GridFightOldRoleConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14026u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BackendRankList = 0x10u;
    static constexpr ::std::size_t kField_ChargeType = 0x18u;
    static constexpr ::std::size_t kField_TraitList = 0x20u;
    static constexpr ::std::size_t kField_MaxSPIcon = 0x28u;
    static constexpr ::std::size_t kField_ExistSeason = 0x30u;
    static constexpr ::std::size_t kField_AvatarID = 0x34u;
    static constexpr ::std::size_t kField_ID = 0x38u;
    static constexpr ::std::size_t kField_Rarity = 0x3Cu;
    static constexpr ::std::size_t kField_SpecialAvatarID = 0x40u;
    static constexpr ::std::size_t kField_EquipmentID = 0x44u;
    static constexpr ::std::size_t kField_FrontBackType = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7D6840u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7D6490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightOldRoleConfigRow_TypeDefinitionIndex = 14026u;
#pragma pack(push, 1)
class GridFightOldRoleConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BackendRankList; // 0x10
    ::Il2CppArray<::RPG::GameCore::GridFightChargeType>* ChargeType; // 0x18
    ::Il2CppArray<::System::UInt32>* TraitList; // 0x20
    ::System::String* MaxSPIcon; // 0x28
    ::System::UInt32 ExistSeason; // 0x30
    ::System::UInt32 AvatarID; // 0x34
    ::System::UInt32 ID; // 0x38
    ::System::UInt32 Rarity; // 0x3C
    ::System::UInt32 SpecialAvatarID; // 0x40
    ::System::UInt32 EquipmentID; // 0x44
    ::RPG::GameCore::GridFightPreset FrontBackType; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7D6840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTOLDROLECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTOLDROLECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightOldRoleConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7D6490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightOldRoleConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTOLDROLECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightOldRoleConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTOLDROLECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightOldRoleConfigRow) == 0x50, "GridFightOldRoleConfigRow size mismatch");
static_assert(offsetof(GridFightOldRoleConfigRow, BackendRankList) == 0x10, "GridFightOldRoleConfigRow.BackendRankList offset mismatch");
static_assert(offsetof(GridFightOldRoleConfigRow, ChargeType) == 0x18, "GridFightOldRoleConfigRow.ChargeType offset mismatch");
static_assert(offsetof(GridFightOldRoleConfigRow, TraitList) == 0x20, "GridFightOldRoleConfigRow.TraitList offset mismatch");
static_assert(offsetof(GridFightOldRoleConfigRow, MaxSPIcon) == 0x28, "GridFightOldRoleConfigRow.MaxSPIcon offset mismatch");
static_assert(offsetof(GridFightOldRoleConfigRow, ExistSeason) == 0x30, "GridFightOldRoleConfigRow.ExistSeason offset mismatch");
static_assert(offsetof(GridFightOldRoleConfigRow, AvatarID) == 0x34, "GridFightOldRoleConfigRow.AvatarID offset mismatch");
static_assert(offsetof(GridFightOldRoleConfigRow, ID) == 0x38, "GridFightOldRoleConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightOldRoleConfigRow, Rarity) == 0x3C, "GridFightOldRoleConfigRow.Rarity offset mismatch");
static_assert(offsetof(GridFightOldRoleConfigRow, SpecialAvatarID) == 0x40, "GridFightOldRoleConfigRow.SpecialAvatarID offset mismatch");
static_assert(offsetof(GridFightOldRoleConfigRow, EquipmentID) == 0x44, "GridFightOldRoleConfigRow.EquipmentID offset mismatch");
static_assert(offsetof(GridFightOldRoleConfigRow, FrontBackType) == 0x48, "GridFightOldRoleConfigRow.FrontBackType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
