#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GMACCOUNTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F798DD0)
#define RPG_GAMECORE_GMACCOUNTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F798A10)

namespace RPG::GameCore {
namespace offsets {
struct GMAccountConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13776u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FinishMainMissionList = 0x10u;
    static constexpr ::std::size_t kField_EquipmentGroupIDList = 0x18u;
    static constexpr ::std::size_t kField_AvatarList = 0x20u;
    static constexpr ::std::size_t kField_RelicGroupIDList = 0x28u;
    static constexpr ::std::size_t kField_Name = 0x30u;
    static constexpr ::std::size_t kField_ItemGroupIDList = 0x38u;
    static constexpr ::std::size_t kField_PlayerLevel = 0x40u;
    static constexpr ::std::size_t kField_FinishMainMissionUntil = 0x44u;
    static constexpr ::std::size_t kField_IsFinishTutorial = 0x48u;
    static constexpr ::std::size_t kField_ID = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F798DD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F798A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMAccountConfigRow_TypeDefinitionIndex = 13776u;
#pragma pack(push, 1)
class GMAccountConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* FinishMainMissionList; // 0x10
    ::Il2CppArray<::System::UInt32>* EquipmentGroupIDList; // 0x18
    ::Il2CppArray<::DKFGFDBMKHL*>* AvatarList; // 0x20
    ::Il2CppArray<::System::UInt32>* RelicGroupIDList; // 0x28
    ::System::String* Name; // 0x30
    ::Il2CppArray<::System::UInt32>* ItemGroupIDList; // 0x38
    ::System::UInt32 PlayerLevel; // 0x40
    ::System::UInt32 FinishMainMissionUntil; // 0x44
    ::System::Boolean IsFinishTutorial; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::UInt32 ID; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F798DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GMACCOUNTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GMACCOUNTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GMAccountConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F798A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GMAccountConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GMACCOUNTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GMAccountConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GMACCOUNTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMAccountConfigRow) == 0x50, "GMAccountConfigRow size mismatch");
static_assert(offsetof(GMAccountConfigRow, FinishMainMissionList) == 0x10, "GMAccountConfigRow.FinishMainMissionList offset mismatch");
static_assert(offsetof(GMAccountConfigRow, EquipmentGroupIDList) == 0x18, "GMAccountConfigRow.EquipmentGroupIDList offset mismatch");
static_assert(offsetof(GMAccountConfigRow, AvatarList) == 0x20, "GMAccountConfigRow.AvatarList offset mismatch");
static_assert(offsetof(GMAccountConfigRow, RelicGroupIDList) == 0x28, "GMAccountConfigRow.RelicGroupIDList offset mismatch");
static_assert(offsetof(GMAccountConfigRow, Name) == 0x30, "GMAccountConfigRow.Name offset mismatch");
static_assert(offsetof(GMAccountConfigRow, ItemGroupIDList) == 0x38, "GMAccountConfigRow.ItemGroupIDList offset mismatch");
static_assert(offsetof(GMAccountConfigRow, PlayerLevel) == 0x40, "GMAccountConfigRow.PlayerLevel offset mismatch");
static_assert(offsetof(GMAccountConfigRow, FinishMainMissionUntil) == 0x44, "GMAccountConfigRow.FinishMainMissionUntil offset mismatch");
static_assert(offsetof(GMAccountConfigRow, IsFinishTutorial) == 0x48, "GMAccountConfigRow.IsFinishTutorial offset mismatch");
static_assert(offsetof(GMAccountConfigRow, ID) == 0x4C, "GMAccountConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
