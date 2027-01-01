#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightPreset.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightRoleSkillTag.h"

#define RPG_GAMECORE_GRIDFIGHTROLECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7DE9D0)
#define RPG_GAMECORE_GRIDFIGHTROLECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7DE480)

namespace RPG::GameCore {
namespace offsets {
struct GridFightRoleConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13959u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BackendRankList = 0x10u;
    static constexpr ::std::size_t kField_ChargeType = 0x18u;
    static constexpr ::std::size_t kField_TraitList = 0x20u;
    static constexpr ::std::size_t kField_MaxSPIcon = 0x28u;
    static constexpr ::std::size_t kField_IsExpert = 0x30u;
    static constexpr ::std::size_t kField_IsFakeAvatar = 0x34u;
    static constexpr ::std::size_t kField_FrontBackType = 0x38u;
    static constexpr ::std::size_t kField_AvatarID = 0x3Cu;
    static constexpr ::std::size_t kField_HealOrShieldDisplay = 0x40u;
    static constexpr ::std::size_t kField_SeasonID = 0x44u;
    static constexpr ::std::size_t kField_Rarity = 0x48u;
    static constexpr ::std::size_t kField_SpecialAvatarID = 0x4Cu;
    static constexpr ::std::size_t kField_IsInPool = 0x50u;
    static constexpr ::std::size_t kField_IsInBook = 0x51u;
    static constexpr ::std::size_t kField_ID = 0x54u;
    static constexpr ::std::size_t kField_EquipmentID = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7DE9D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7DE480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleConfigRow_TypeDefinitionIndex = 13959u;
#pragma pack(push, 1)
class GridFightRoleConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BackendRankList; // 0x10
    ::Il2CppArray<::RPG::GameCore::GridFightChargeType>* ChargeType; // 0x18
    ::Il2CppArray<::System::UInt32>* TraitList; // 0x20
    ::System::String* MaxSPIcon; // 0x28
    ::System::UInt32 IsExpert; // 0x30
    ::System::UInt32 IsFakeAvatar; // 0x34
    ::RPG::GameCore::GridFightPreset FrontBackType; // 0x38
    ::System::UInt32 AvatarID; // 0x3C
    ::RPG::GameCore::GridFightRoleSkillTag HealOrShieldDisplay; // 0x40
    ::System::UInt32 SeasonID; // 0x44
    ::System::UInt32 Rarity; // 0x48
    ::System::UInt32 SpecialAvatarID; // 0x4C
    ::System::Boolean IsInPool; // 0x50
    ::System::Boolean IsInBook; // 0x51
    ::std::uint8_t _pad_0x52[0x2];
    ::System::UInt32 ID; // 0x54
    ::System::UInt32 EquipmentID; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7DE9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7DE480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightRoleConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleConfigRow) == 0x60, "GridFightRoleConfigRow size mismatch");
static_assert(offsetof(GridFightRoleConfigRow, BackendRankList) == 0x10, "GridFightRoleConfigRow.BackendRankList offset mismatch");
static_assert(offsetof(GridFightRoleConfigRow, ChargeType) == 0x18, "GridFightRoleConfigRow.ChargeType offset mismatch");
static_assert(offsetof(GridFightRoleConfigRow, TraitList) == 0x20, "GridFightRoleConfigRow.TraitList offset mismatch");
static_assert(offsetof(GridFightRoleConfigRow, MaxSPIcon) == 0x28, "GridFightRoleConfigRow.MaxSPIcon offset mismatch");
static_assert(offsetof(GridFightRoleConfigRow, IsExpert) == 0x30, "GridFightRoleConfigRow.IsExpert offset mismatch");
static_assert(offsetof(GridFightRoleConfigRow, IsFakeAvatar) == 0x34, "GridFightRoleConfigRow.IsFakeAvatar offset mismatch");
static_assert(offsetof(GridFightRoleConfigRow, FrontBackType) == 0x38, "GridFightRoleConfigRow.FrontBackType offset mismatch");
static_assert(offsetof(GridFightRoleConfigRow, AvatarID) == 0x3C, "GridFightRoleConfigRow.AvatarID offset mismatch");
static_assert(offsetof(GridFightRoleConfigRow, HealOrShieldDisplay) == 0x40, "GridFightRoleConfigRow.HealOrShieldDisplay offset mismatch");
static_assert(offsetof(GridFightRoleConfigRow, SeasonID) == 0x44, "GridFightRoleConfigRow.SeasonID offset mismatch");
static_assert(offsetof(GridFightRoleConfigRow, Rarity) == 0x48, "GridFightRoleConfigRow.Rarity offset mismatch");
static_assert(offsetof(GridFightRoleConfigRow, SpecialAvatarID) == 0x4C, "GridFightRoleConfigRow.SpecialAvatarID offset mismatch");
static_assert(offsetof(GridFightRoleConfigRow, IsInPool) == 0x50, "GridFightRoleConfigRow.IsInPool offset mismatch");
static_assert(offsetof(GridFightRoleConfigRow, IsInBook) == 0x51, "GridFightRoleConfigRow.IsInBook offset mismatch");
static_assert(offsetof(GridFightRoleConfigRow, ID) == 0x54, "GridFightRoleConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightRoleConfigRow, EquipmentID) == 0x58, "GridFightRoleConfigRow.EquipmentID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
