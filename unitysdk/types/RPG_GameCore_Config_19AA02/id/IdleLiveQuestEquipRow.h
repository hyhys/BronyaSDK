#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_IDLELIVEQUESTEQUIPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F86AED0)
#define RPG_GAMECORE_IDLELIVEQUESTEQUIPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F86AC30)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveQuestEquipRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12188u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyIDList = 0x10u;
    static constexpr ::std::size_t kField_IsSpecial = 0x18u;
    static constexpr ::std::size_t kField_EquipID = 0x1Cu;
    static constexpr ::std::size_t kField_QuestID = 0x20u;
    static constexpr ::std::size_t kField_Rarity = 0x24u;
    static constexpr ::std::size_t kField_Level = 0x28u;
    static constexpr ::std::size_t kField_RandomFactorIndex = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F86AED0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F86AC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveQuestEquipRow_TypeDefinitionIndex = 12188u;
#pragma pack(push, 1)
class IdleLiveQuestEquipRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* PropertyIDList; // 0x10
    ::System::Boolean IsSpecial; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 EquipID; // 0x1C
    ::System::UInt32 QuestID; // 0x20
    ::System::UInt32 Rarity; // 0x24
    ::System::UInt32 Level; // 0x28
    ::System::UInt32 RandomFactorIndex; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F86AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEQUESTEQUIPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEQUESTEQUIPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveQuestEquipRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F86AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveQuestEquipRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEQUESTEQUIPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveQuestEquipRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEQUESTEQUIPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveQuestEquipRow) == 0x30, "IdleLiveQuestEquipRow size mismatch");
static_assert(offsetof(IdleLiveQuestEquipRow, PropertyIDList) == 0x10, "IdleLiveQuestEquipRow.PropertyIDList offset mismatch");
static_assert(offsetof(IdleLiveQuestEquipRow, IsSpecial) == 0x18, "IdleLiveQuestEquipRow.IsSpecial offset mismatch");
static_assert(offsetof(IdleLiveQuestEquipRow, EquipID) == 0x1C, "IdleLiveQuestEquipRow.EquipID offset mismatch");
static_assert(offsetof(IdleLiveQuestEquipRow, QuestID) == 0x20, "IdleLiveQuestEquipRow.QuestID offset mismatch");
static_assert(offsetof(IdleLiveQuestEquipRow, Rarity) == 0x24, "IdleLiveQuestEquipRow.Rarity offset mismatch");
static_assert(offsetof(IdleLiveQuestEquipRow, Level) == 0x28, "IdleLiveQuestEquipRow.Level offset mismatch");
static_assert(offsetof(IdleLiveQuestEquipRow, RandomFactorIndex) == 0x2C, "IdleLiveQuestEquipRow.RandomFactorIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
