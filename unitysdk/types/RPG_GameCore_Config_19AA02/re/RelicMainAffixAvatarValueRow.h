#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_RELICMAINAFFIXAVATARVALUEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA6F050)
#define RPG_GAMECORE_RELICMAINAFFIXAVATARVALUEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA6E7B0)

namespace RPG::GameCore {
namespace offsets {
struct RelicMainAffixAvatarValueRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11185u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Speed = 0x10u;
    static constexpr ::std::size_t kField_HealRatio = 0x14u;
    static constexpr ::std::size_t kField_AvatarID = 0x18u;
    static constexpr ::std::size_t kField_SPRatio = 0x1Cu;
    static constexpr ::std::size_t kField_Defence = 0x20u;
    static constexpr ::std::size_t kField_StatusProbability = 0x24u;
    static constexpr ::std::size_t kField_DamageAddedRatio = 0x28u;
    static constexpr ::std::size_t kField_CriticalDamage = 0x2Cu;
    static constexpr ::std::size_t kField_BreakDamage = 0x30u;
    static constexpr ::std::size_t kField_HP = 0x34u;
    static constexpr ::std::size_t kField_Attack = 0x38u;
    static constexpr ::std::size_t kField_CriticalChance = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA6F050u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA6E7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicMainAffixAvatarValueRow_TypeDefinitionIndex = 11185u;
#pragma pack(push, 1)
class RelicMainAffixAvatarValueRow : public ::Il2CppObject {
public:
    ::System::Single Speed; // 0x10
    ::System::Single HealRatio; // 0x14
    ::System::UInt32 AvatarID; // 0x18
    ::System::Single SPRatio; // 0x1C
    ::System::Single Defence; // 0x20
    ::System::Single StatusProbability; // 0x24
    ::System::Single DamageAddedRatio; // 0x28
    ::System::Single CriticalDamage; // 0x2C
    ::System::Single BreakDamage; // 0x30
    ::System::Single HP; // 0x34
    ::System::Single Attack; // 0x38
    ::System::Single CriticalChance; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA6F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RELICMAINAFFIXAVATARVALUEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RELICMAINAFFIXAVATARVALUEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RelicMainAffixAvatarValueRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA6E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RelicMainAffixAvatarValueRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RELICMAINAFFIXAVATARVALUEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RelicMainAffixAvatarValueRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RELICMAINAFFIXAVATARVALUEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicMainAffixAvatarValueRow) == 0x40, "RelicMainAffixAvatarValueRow size mismatch");
static_assert(offsetof(RelicMainAffixAvatarValueRow, Speed) == 0x10, "RelicMainAffixAvatarValueRow.Speed offset mismatch");
static_assert(offsetof(RelicMainAffixAvatarValueRow, HealRatio) == 0x14, "RelicMainAffixAvatarValueRow.HealRatio offset mismatch");
static_assert(offsetof(RelicMainAffixAvatarValueRow, AvatarID) == 0x18, "RelicMainAffixAvatarValueRow.AvatarID offset mismatch");
static_assert(offsetof(RelicMainAffixAvatarValueRow, SPRatio) == 0x1C, "RelicMainAffixAvatarValueRow.SPRatio offset mismatch");
static_assert(offsetof(RelicMainAffixAvatarValueRow, Defence) == 0x20, "RelicMainAffixAvatarValueRow.Defence offset mismatch");
static_assert(offsetof(RelicMainAffixAvatarValueRow, StatusProbability) == 0x24, "RelicMainAffixAvatarValueRow.StatusProbability offset mismatch");
static_assert(offsetof(RelicMainAffixAvatarValueRow, DamageAddedRatio) == 0x28, "RelicMainAffixAvatarValueRow.DamageAddedRatio offset mismatch");
static_assert(offsetof(RelicMainAffixAvatarValueRow, CriticalDamage) == 0x2C, "RelicMainAffixAvatarValueRow.CriticalDamage offset mismatch");
static_assert(offsetof(RelicMainAffixAvatarValueRow, BreakDamage) == 0x30, "RelicMainAffixAvatarValueRow.BreakDamage offset mismatch");
static_assert(offsetof(RelicMainAffixAvatarValueRow, HP) == 0x34, "RelicMainAffixAvatarValueRow.HP offset mismatch");
static_assert(offsetof(RelicMainAffixAvatarValueRow, Attack) == 0x38, "RelicMainAffixAvatarValueRow.Attack offset mismatch");
static_assert(offsetof(RelicMainAffixAvatarValueRow, CriticalChance) == 0x3C, "RelicMainAffixAvatarValueRow.CriticalChance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
