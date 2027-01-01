#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarPropertyType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_RELICMAINAFFIXCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA701C0)
#define RPG_GAMECORE_RELICMAINAFFIXCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA6FA80)

namespace RPG::GameCore {
namespace offsets {
struct RelicMainAffixConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15157u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BaseValue = 0x10u;
    static constexpr ::std::size_t kField_Property = 0x18u;
    static constexpr ::std::size_t kField_AffixID = 0x1Cu;
    static constexpr ::std::size_t kField_GroupID = 0x20u;
    static constexpr ::std::size_t kField_LevelAdd = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA701C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA6FA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicMainAffixConfigRow_TypeDefinitionIndex = 15157u;
#pragma pack(push, 1)
class RelicMainAffixConfigRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint BaseValue; // 0x10
    ::RPG::GameCore::AvatarPropertyType Property; // 0x18
    ::System::UInt32 AffixID; // 0x1C
    ::System::UInt32 GroupID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::FixPoint LevelAdd; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA701C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RELICMAINAFFIXCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RELICMAINAFFIXCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RelicMainAffixConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA6FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RelicMainAffixConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RELICMAINAFFIXCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RelicMainAffixConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RELICMAINAFFIXCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicMainAffixConfigRow) == 0x30, "RelicMainAffixConfigRow size mismatch");
static_assert(offsetof(RelicMainAffixConfigRow, BaseValue) == 0x10, "RelicMainAffixConfigRow.BaseValue offset mismatch");
static_assert(offsetof(RelicMainAffixConfigRow, Property) == 0x18, "RelicMainAffixConfigRow.Property offset mismatch");
static_assert(offsetof(RelicMainAffixConfigRow, AffixID) == 0x1C, "RelicMainAffixConfigRow.AffixID offset mismatch");
static_assert(offsetof(RelicMainAffixConfigRow, GroupID) == 0x20, "RelicMainAffixConfigRow.GroupID offset mismatch");
static_assert(offsetof(RelicMainAffixConfigRow, LevelAdd) == 0x28, "RelicMainAffixConfigRow.LevelAdd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
