#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_EXPEDITIONDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F733840)
#define RPG_GAMECORE_EXPEDITIONDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F732F10)

namespace RPG::GameCore {
namespace offsets {
struct ExpeditionDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13699u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AssignerIDList = 0x10u;
    static constexpr ::std::size_t kField_BonusBaseTypeList = 0x18u;
    static constexpr ::std::size_t kField_DisplayItemList = 0x20u;
    static constexpr ::std::size_t kField_BonusDamageTypeList = 0x28u;
    static constexpr ::std::size_t kField_AvatarNumMax = 0x30u;
    static constexpr ::std::size_t kField_ExpeditionID = 0x34u;
    static constexpr ::std::size_t kField_UnlockMission = 0x38u;
    static constexpr ::std::size_t kField_GroupID = 0x3Cu;
    static constexpr ::std::size_t kField_AvatarNumMin = 0x40u;
    static constexpr ::std::size_t kField_AssignDesc = 0x48u;
    static constexpr ::std::size_t kField_Name = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F733840u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F732F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionDataRow_TypeDefinitionIndex = 13699u;
#pragma pack(push, 1)
class ExpeditionDataRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* AssignerIDList; // 0x10
    ::Il2CppArray<::RPG::GameCore::AvatarBaseType>* BonusBaseTypeList; // 0x18
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* DisplayItemList; // 0x20
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* BonusDamageTypeList; // 0x28
    ::System::UInt32 AvatarNumMax; // 0x30
    ::System::UInt32 ExpeditionID; // 0x34
    ::System::UInt32 UnlockMission; // 0x38
    ::System::UInt32 GroupID; // 0x3C
    ::System::UInt32 AvatarNumMin; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::TextID AssignDesc; // 0x48
    ::RPG::Client::TextID Name; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F733840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F732F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ExpeditionDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionDataRow) == 0x68, "ExpeditionDataRow size mismatch");
static_assert(offsetof(ExpeditionDataRow, AssignerIDList) == 0x10, "ExpeditionDataRow.AssignerIDList offset mismatch");
static_assert(offsetof(ExpeditionDataRow, BonusBaseTypeList) == 0x18, "ExpeditionDataRow.BonusBaseTypeList offset mismatch");
static_assert(offsetof(ExpeditionDataRow, DisplayItemList) == 0x20, "ExpeditionDataRow.DisplayItemList offset mismatch");
static_assert(offsetof(ExpeditionDataRow, BonusDamageTypeList) == 0x28, "ExpeditionDataRow.BonusDamageTypeList offset mismatch");
static_assert(offsetof(ExpeditionDataRow, AvatarNumMax) == 0x30, "ExpeditionDataRow.AvatarNumMax offset mismatch");
static_assert(offsetof(ExpeditionDataRow, ExpeditionID) == 0x34, "ExpeditionDataRow.ExpeditionID offset mismatch");
static_assert(offsetof(ExpeditionDataRow, UnlockMission) == 0x38, "ExpeditionDataRow.UnlockMission offset mismatch");
static_assert(offsetof(ExpeditionDataRow, GroupID) == 0x3C, "ExpeditionDataRow.GroupID offset mismatch");
static_assert(offsetof(ExpeditionDataRow, AvatarNumMin) == 0x40, "ExpeditionDataRow.AvatarNumMin offset mismatch");
static_assert(offsetof(ExpeditionDataRow, AssignDesc) == 0x48, "ExpeditionDataRow.AssignDesc offset mismatch");
static_assert(offsetof(ExpeditionDataRow, Name) == 0x58, "ExpeditionDataRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
