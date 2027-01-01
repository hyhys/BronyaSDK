#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTPHANIONUNIQUETRAITCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7D9C10)
#define RPG_GAMECORE_GRIDFIGHTPHANIONUNIQUETRAITCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7D9850)

namespace RPG::GameCore {
namespace offsets {
struct GridFightPhanionUniqueTraitConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14211u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpecialAllMemberPropertyList = 0x10u;
    static constexpr ::std::size_t kField_OwnerPropertyList = 0x18u;
    static constexpr ::std::size_t kField_AllMemberPropertyList = 0x20u;
    static constexpr ::std::size_t kField_SpecialOwnerPropertyList = 0x28u;
    static constexpr ::std::size_t kField_SpecialSavedValueAddList = 0x30u;
    static constexpr ::std::size_t kField_SavedValueAddList = 0x38u;
    static constexpr ::std::size_t kField_MaxStarBonusID = 0x40u;
    static constexpr ::std::size_t kField_Star = 0x44u;
    static constexpr ::std::size_t kField_Rarity = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7D9C10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7D9850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPhanionUniqueTraitConfigRow_TypeDefinitionIndex = 14211u;
#pragma pack(push, 1)
class GridFightPhanionUniqueTraitConfigRow : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::System::Double>* SpecialAllMemberPropertyList; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::System::Double>* OwnerPropertyList; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::System::Double>* AllMemberPropertyList; // 0x20
    ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::System::Double>* SpecialOwnerPropertyList; // 0x28
    ::Il2CppDictionary<::System::String*, ::System::UInt32>* SpecialSavedValueAddList; // 0x30
    ::Il2CppDictionary<::System::String*, ::System::UInt32>* SavedValueAddList; // 0x38
    ::System::UInt32 MaxStarBonusID; // 0x40
    ::System::UInt32 Star; // 0x44
    ::System::UInt32 Rarity; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7D9C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPHANIONUNIQUETRAITCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPHANIONUNIQUETRAITCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPhanionUniqueTraitConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7D9850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightPhanionUniqueTraitConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPHANIONUNIQUETRAITCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPhanionUniqueTraitConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPHANIONUNIQUETRAITCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPhanionUniqueTraitConfigRow) == 0x50, "GridFightPhanionUniqueTraitConfigRow size mismatch");
static_assert(offsetof(GridFightPhanionUniqueTraitConfigRow, SpecialAllMemberPropertyList) == 0x10, "GridFightPhanionUniqueTraitConfigRow.SpecialAllMemberPropertyList offset mismatch");
static_assert(offsetof(GridFightPhanionUniqueTraitConfigRow, OwnerPropertyList) == 0x18, "GridFightPhanionUniqueTraitConfigRow.OwnerPropertyList offset mismatch");
static_assert(offsetof(GridFightPhanionUniqueTraitConfigRow, AllMemberPropertyList) == 0x20, "GridFightPhanionUniqueTraitConfigRow.AllMemberPropertyList offset mismatch");
static_assert(offsetof(GridFightPhanionUniqueTraitConfigRow, SpecialOwnerPropertyList) == 0x28, "GridFightPhanionUniqueTraitConfigRow.SpecialOwnerPropertyList offset mismatch");
static_assert(offsetof(GridFightPhanionUniqueTraitConfigRow, SpecialSavedValueAddList) == 0x30, "GridFightPhanionUniqueTraitConfigRow.SpecialSavedValueAddList offset mismatch");
static_assert(offsetof(GridFightPhanionUniqueTraitConfigRow, SavedValueAddList) == 0x38, "GridFightPhanionUniqueTraitConfigRow.SavedValueAddList offset mismatch");
static_assert(offsetof(GridFightPhanionUniqueTraitConfigRow, MaxStarBonusID) == 0x40, "GridFightPhanionUniqueTraitConfigRow.MaxStarBonusID offset mismatch");
static_assert(offsetof(GridFightPhanionUniqueTraitConfigRow, Star) == 0x44, "GridFightPhanionUniqueTraitConfigRow.Star offset mismatch");
static_assert(offsetof(GridFightPhanionUniqueTraitConfigRow, Rarity) == 0x48, "GridFightPhanionUniqueTraitConfigRow.Rarity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
