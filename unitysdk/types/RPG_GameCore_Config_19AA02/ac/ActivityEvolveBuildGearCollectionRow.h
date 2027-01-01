#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveBuildSeason.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveGearType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYEVOLVEBUILDGEARCOLLECTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F400C50)
#define RPG_GAMECORE_ACTIVITYEVOLVEBUILDGEARCOLLECTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3FFFF0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityEvolveBuildGearCollectionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11816u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DamageCustomName = 0x10u;
    static constexpr ::std::size_t kField_ItemIcon = 0x18u;
    static constexpr ::std::size_t kField_ElementList = 0x20u;
    static constexpr ::std::size_t kField_TagList = 0x28u;
    static constexpr ::std::size_t kField_Type = 0x30u;
    static constexpr ::std::size_t kField_Season = 0x34u;
    static constexpr ::std::size_t kField_LvMax = 0x38u;
    static constexpr ::std::size_t kField_UnlockQuest = 0x3Cu;
    static constexpr ::std::size_t kField_ID = 0x40u;
    static constexpr ::std::size_t kField_Name = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F400C50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3FFFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityEvolveBuildGearCollectionRow_TypeDefinitionIndex = 11816u;
#pragma pack(push, 1)
class ActivityEvolveBuildGearCollectionRow : public ::Il2CppObject {
public:
    ::System::String* DamageCustomName; // 0x10
    ::System::String* ItemIcon; // 0x18
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* ElementList; // 0x20
    ::Il2CppArray<::System::UInt32>* TagList; // 0x28
    ::RPG::GameCore::EvolveGearType Type; // 0x30
    ::RPG::GameCore::EvolveBuildSeason Season; // 0x34
    ::System::UInt32 LvMax; // 0x38
    ::System::UInt32 UnlockQuest; // 0x3C
    ::System::UInt32 ID; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::TextID Name; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F400C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYEVOLVEBUILDGEARCOLLECTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYEVOLVEBUILDGEARCOLLECTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityEvolveBuildGearCollectionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3FFFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityEvolveBuildGearCollectionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYEVOLVEBUILDGEARCOLLECTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityEvolveBuildGearCollectionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYEVOLVEBUILDGEARCOLLECTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityEvolveBuildGearCollectionRow) == 0x58, "ActivityEvolveBuildGearCollectionRow size mismatch");
static_assert(offsetof(ActivityEvolveBuildGearCollectionRow, DamageCustomName) == 0x10, "ActivityEvolveBuildGearCollectionRow.DamageCustomName offset mismatch");
static_assert(offsetof(ActivityEvolveBuildGearCollectionRow, ItemIcon) == 0x18, "ActivityEvolveBuildGearCollectionRow.ItemIcon offset mismatch");
static_assert(offsetof(ActivityEvolveBuildGearCollectionRow, ElementList) == 0x20, "ActivityEvolveBuildGearCollectionRow.ElementList offset mismatch");
static_assert(offsetof(ActivityEvolveBuildGearCollectionRow, TagList) == 0x28, "ActivityEvolveBuildGearCollectionRow.TagList offset mismatch");
static_assert(offsetof(ActivityEvolveBuildGearCollectionRow, Type) == 0x30, "ActivityEvolveBuildGearCollectionRow.Type offset mismatch");
static_assert(offsetof(ActivityEvolveBuildGearCollectionRow, Season) == 0x34, "ActivityEvolveBuildGearCollectionRow.Season offset mismatch");
static_assert(offsetof(ActivityEvolveBuildGearCollectionRow, LvMax) == 0x38, "ActivityEvolveBuildGearCollectionRow.LvMax offset mismatch");
static_assert(offsetof(ActivityEvolveBuildGearCollectionRow, UnlockQuest) == 0x3C, "ActivityEvolveBuildGearCollectionRow.UnlockQuest offset mismatch");
static_assert(offsetof(ActivityEvolveBuildGearCollectionRow, ID) == 0x40, "ActivityEvolveBuildGearCollectionRow.ID offset mismatch");
static_assert(offsetof(ActivityEvolveBuildGearCollectionRow, Name) == 0x48, "ActivityEvolveBuildGearCollectionRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
