#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYELATIONMODIFIEDAVATARROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3FD860)
#define RPG_GAMECORE_ACTIVITYELATIONMODIFIEDAVATARROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3FD140)

namespace RPG::GameCore {
namespace offsets {
struct ActivityElationModifiedAvatarRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11737u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList_BESkill = 0x10u;
    static constexpr ::std::size_t kField_ParamList_EnergyCollection = 0x18u;
    static constexpr ::std::size_t kField_GiftIcon = 0x20u;
    static constexpr ::std::size_t kField_ParamList_ModifiedSkill = 0x28u;
    static constexpr ::std::size_t kField_ModifiedSkill_Simple = 0x30u;
    static constexpr ::std::size_t kField_GiftName = 0x40u;
    static constexpr ::std::size_t kField_SpecialAvatarID = 0x50u;
    static constexpr ::std::size_t kField_ID = 0x54u;
    static constexpr ::std::size_t kField_EnergyCollection = 0x58u;
    static constexpr ::std::size_t kField_Tag = 0x68u;
    static constexpr ::std::size_t kField_BESkill = 0x78u;
    static constexpr ::std::size_t kField_EnergyCollection_Simple = 0x88u;
    static constexpr ::std::size_t kField_BESkill_Simple = 0x98u;
    static constexpr ::std::size_t kField_ModifiedSkill = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3FD860u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3FD140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityElationModifiedAvatarRow_TypeDefinitionIndex = 11737u;
#pragma pack(push, 1)
class ActivityElationModifiedAvatarRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList_BESkill; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList_EnergyCollection; // 0x18
    ::System::String* GiftIcon; // 0x20
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList_ModifiedSkill; // 0x28
    ::RPG::Client::TextID ModifiedSkill_Simple; // 0x30
    ::RPG::Client::TextID GiftName; // 0x40
    ::System::UInt32 SpecialAvatarID; // 0x50
    ::System::UInt32 ID; // 0x54
    ::RPG::Client::TextID EnergyCollection; // 0x58
    ::RPG::Client::TextID Tag; // 0x68
    ::RPG::Client::TextID BESkill; // 0x78
    ::RPG::Client::TextID EnergyCollection_Simple; // 0x88
    ::RPG::Client::TextID BESkill_Simple; // 0x98
    ::RPG::Client::TextID ModifiedSkill; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3FD860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYELATIONMODIFIEDAVATARROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYELATIONMODIFIEDAVATARROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityElationModifiedAvatarRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3FD140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityElationModifiedAvatarRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYELATIONMODIFIEDAVATARROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityElationModifiedAvatarRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYELATIONMODIFIEDAVATARROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityElationModifiedAvatarRow) == 0xB8, "ActivityElationModifiedAvatarRow size mismatch");
static_assert(offsetof(ActivityElationModifiedAvatarRow, ParamList_BESkill) == 0x10, "ActivityElationModifiedAvatarRow.ParamList_BESkill offset mismatch");
static_assert(offsetof(ActivityElationModifiedAvatarRow, ParamList_EnergyCollection) == 0x18, "ActivityElationModifiedAvatarRow.ParamList_EnergyCollection offset mismatch");
static_assert(offsetof(ActivityElationModifiedAvatarRow, GiftIcon) == 0x20, "ActivityElationModifiedAvatarRow.GiftIcon offset mismatch");
static_assert(offsetof(ActivityElationModifiedAvatarRow, ParamList_ModifiedSkill) == 0x28, "ActivityElationModifiedAvatarRow.ParamList_ModifiedSkill offset mismatch");
static_assert(offsetof(ActivityElationModifiedAvatarRow, ModifiedSkill_Simple) == 0x30, "ActivityElationModifiedAvatarRow.ModifiedSkill_Simple offset mismatch");
static_assert(offsetof(ActivityElationModifiedAvatarRow, GiftName) == 0x40, "ActivityElationModifiedAvatarRow.GiftName offset mismatch");
static_assert(offsetof(ActivityElationModifiedAvatarRow, SpecialAvatarID) == 0x50, "ActivityElationModifiedAvatarRow.SpecialAvatarID offset mismatch");
static_assert(offsetof(ActivityElationModifiedAvatarRow, ID) == 0x54, "ActivityElationModifiedAvatarRow.ID offset mismatch");
static_assert(offsetof(ActivityElationModifiedAvatarRow, EnergyCollection) == 0x58, "ActivityElationModifiedAvatarRow.EnergyCollection offset mismatch");
static_assert(offsetof(ActivityElationModifiedAvatarRow, Tag) == 0x68, "ActivityElationModifiedAvatarRow.Tag offset mismatch");
static_assert(offsetof(ActivityElationModifiedAvatarRow, BESkill) == 0x78, "ActivityElationModifiedAvatarRow.BESkill offset mismatch");
static_assert(offsetof(ActivityElationModifiedAvatarRow, EnergyCollection_Simple) == 0x88, "ActivityElationModifiedAvatarRow.EnergyCollection_Simple offset mismatch");
static_assert(offsetof(ActivityElationModifiedAvatarRow, BESkill_Simple) == 0x98, "ActivityElationModifiedAvatarRow.BESkill_Simple offset mismatch");
static_assert(offsetof(ActivityElationModifiedAvatarRow, ModifiedSkill) == 0xA8, "ActivityElationModifiedAvatarRow.ModifiedSkill offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
