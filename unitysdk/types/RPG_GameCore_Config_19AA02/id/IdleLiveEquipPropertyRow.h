#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveAvatarPropertyType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_IDLELIVEEQUIPPROPERTYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8679A0)
#define RPG_GAMECORE_IDLELIVEEQUIPPROPERTYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8674E0)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveEquipPropertyRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12177u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RandomFactorList = 0x10u;
    static constexpr ::std::size_t kField_OffsetQuantizeCount = 0x18u;
    static constexpr ::std::size_t kField_IsRare = 0x1Cu;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_PropertyType = 0x24u;
    static constexpr ::std::size_t kField_BasicParam = 0x28u;
    static constexpr ::std::size_t kField_RarityParam = 0x30u;
    static constexpr ::std::size_t kField_RarityPower = 0x38u;
    static constexpr ::std::size_t kField_OffsetRange = 0x40u;
    static constexpr ::std::size_t kField_LevelParam = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8679A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8674E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveEquipPropertyRow_TypeDefinitionIndex = 12177u;
#pragma pack(push, 1)
class IdleLiveEquipPropertyRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* RandomFactorList; // 0x10
    ::System::UInt32 OffsetQuantizeCount; // 0x18
    ::System::Boolean IsRare; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 ID; // 0x20
    ::RPG::GameCore::IdleLiveAvatarPropertyType PropertyType; // 0x24
    ::RPG::GameCore::FixPoint BasicParam; // 0x28
    ::RPG::GameCore::FixPoint RarityParam; // 0x30
    ::RPG::GameCore::FixPoint RarityPower; // 0x38
    ::RPG::GameCore::FixPoint OffsetRange; // 0x40
    ::RPG::GameCore::FixPoint LevelParam; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8679A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEEQUIPPROPERTYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEEQUIPPROPERTYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveEquipPropertyRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8674E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveEquipPropertyRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEEQUIPPROPERTYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveEquipPropertyRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEEQUIPPROPERTYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveEquipPropertyRow) == 0x50, "IdleLiveEquipPropertyRow size mismatch");
static_assert(offsetof(IdleLiveEquipPropertyRow, RandomFactorList) == 0x10, "IdleLiveEquipPropertyRow.RandomFactorList offset mismatch");
static_assert(offsetof(IdleLiveEquipPropertyRow, OffsetQuantizeCount) == 0x18, "IdleLiveEquipPropertyRow.OffsetQuantizeCount offset mismatch");
static_assert(offsetof(IdleLiveEquipPropertyRow, IsRare) == 0x1C, "IdleLiveEquipPropertyRow.IsRare offset mismatch");
static_assert(offsetof(IdleLiveEquipPropertyRow, ID) == 0x20, "IdleLiveEquipPropertyRow.ID offset mismatch");
static_assert(offsetof(IdleLiveEquipPropertyRow, PropertyType) == 0x24, "IdleLiveEquipPropertyRow.PropertyType offset mismatch");
static_assert(offsetof(IdleLiveEquipPropertyRow, BasicParam) == 0x28, "IdleLiveEquipPropertyRow.BasicParam offset mismatch");
static_assert(offsetof(IdleLiveEquipPropertyRow, RarityParam) == 0x30, "IdleLiveEquipPropertyRow.RarityParam offset mismatch");
static_assert(offsetof(IdleLiveEquipPropertyRow, RarityPower) == 0x38, "IdleLiveEquipPropertyRow.RarityPower offset mismatch");
static_assert(offsetof(IdleLiveEquipPropertyRow, OffsetRange) == 0x40, "IdleLiveEquipPropertyRow.OffsetRange offset mismatch");
static_assert(offsetof(IdleLiveEquipPropertyRow, LevelParam) == 0x48, "IdleLiveEquipPropertyRow.LevelParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
