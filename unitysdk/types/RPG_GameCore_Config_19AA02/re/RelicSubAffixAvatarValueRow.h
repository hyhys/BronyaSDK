#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_RELICSUBAFFIXAVATARVALUEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA72860)
#define RPG_GAMECORE_RELICSUBAFFIXAVATARVALUEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA72510)

namespace RPG::GameCore {
namespace offsets {
struct RelicSubAffixAvatarValueRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11189u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarID = 0x10u;
    static constexpr ::std::size_t kField_Attack = 0x14u;
    static constexpr ::std::size_t kField_HP = 0x18u;
    static constexpr ::std::size_t kField_StatusResistance = 0x1Cu;
    static constexpr ::std::size_t kField_Speed = 0x20u;
    static constexpr ::std::size_t kField_CriticalChance = 0x24u;
    static constexpr ::std::size_t kField_Defence = 0x28u;
    static constexpr ::std::size_t kField_BreakDamage = 0x2Cu;
    static constexpr ::std::size_t kField_StatusProbability = 0x30u;
    static constexpr ::std::size_t kField_CriticalDamage = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA72860u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA72510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicSubAffixAvatarValueRow_TypeDefinitionIndex = 11189u;
#pragma pack(push, 1)
class RelicSubAffixAvatarValueRow : public ::Il2CppObject {
public:
    ::System::UInt32 AvatarID; // 0x10
    ::System::Single Attack; // 0x14
    ::System::Single HP; // 0x18
    ::System::Single StatusResistance; // 0x1C
    ::System::Single Speed; // 0x20
    ::System::Single CriticalChance; // 0x24
    ::System::Single Defence; // 0x28
    ::System::Single BreakDamage; // 0x2C
    ::System::Single StatusProbability; // 0x30
    ::System::Single CriticalDamage; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA72860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RELICSUBAFFIXAVATARVALUEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RELICSUBAFFIXAVATARVALUEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RelicSubAffixAvatarValueRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA72510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RelicSubAffixAvatarValueRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RELICSUBAFFIXAVATARVALUEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RelicSubAffixAvatarValueRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RELICSUBAFFIXAVATARVALUEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicSubAffixAvatarValueRow) == 0x38, "RelicSubAffixAvatarValueRow size mismatch");
static_assert(offsetof(RelicSubAffixAvatarValueRow, AvatarID) == 0x10, "RelicSubAffixAvatarValueRow.AvatarID offset mismatch");
static_assert(offsetof(RelicSubAffixAvatarValueRow, Attack) == 0x14, "RelicSubAffixAvatarValueRow.Attack offset mismatch");
static_assert(offsetof(RelicSubAffixAvatarValueRow, HP) == 0x18, "RelicSubAffixAvatarValueRow.HP offset mismatch");
static_assert(offsetof(RelicSubAffixAvatarValueRow, StatusResistance) == 0x1C, "RelicSubAffixAvatarValueRow.StatusResistance offset mismatch");
static_assert(offsetof(RelicSubAffixAvatarValueRow, Speed) == 0x20, "RelicSubAffixAvatarValueRow.Speed offset mismatch");
static_assert(offsetof(RelicSubAffixAvatarValueRow, CriticalChance) == 0x24, "RelicSubAffixAvatarValueRow.CriticalChance offset mismatch");
static_assert(offsetof(RelicSubAffixAvatarValueRow, Defence) == 0x28, "RelicSubAffixAvatarValueRow.Defence offset mismatch");
static_assert(offsetof(RelicSubAffixAvatarValueRow, BreakDamage) == 0x2C, "RelicSubAffixAvatarValueRow.BreakDamage offset mismatch");
static_assert(offsetof(RelicSubAffixAvatarValueRow, StatusProbability) == 0x30, "RelicSubAffixAvatarValueRow.StatusProbability offset mismatch");
static_assert(offsetof(RelicSubAffixAvatarValueRow, CriticalDamage) == 0x34, "RelicSubAffixAvatarValueRow.CriticalDamage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
