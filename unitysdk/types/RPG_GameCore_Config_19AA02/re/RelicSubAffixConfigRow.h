#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarPropertyType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_RELICSUBAFFIXCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA739D0)
#define RPG_GAMECORE_RELICSUBAFFIXCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA73250)

namespace RPG::GameCore {
namespace offsets {
struct RelicSubAffixConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15159u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BaseValue = 0x10u;
    static constexpr ::std::size_t kField_Property = 0x18u;
    static constexpr ::std::size_t kField_GroupID = 0x1Cu;
    static constexpr ::std::size_t kField_StepValue = 0x20u;
    static constexpr ::std::size_t kField_StepNum = 0x28u;
    static constexpr ::std::size_t kField_AffixID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA739D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA73250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicSubAffixConfigRow_TypeDefinitionIndex = 15159u;
#pragma pack(push, 1)
class RelicSubAffixConfigRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint BaseValue; // 0x10
    ::RPG::GameCore::AvatarPropertyType Property; // 0x18
    ::System::UInt32 GroupID; // 0x1C
    ::RPG::GameCore::FixPoint StepValue; // 0x20
    ::System::UInt32 StepNum; // 0x28
    ::System::UInt32 AffixID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA739D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RELICSUBAFFIXCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RELICSUBAFFIXCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RelicSubAffixConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA73250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RelicSubAffixConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RELICSUBAFFIXCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RelicSubAffixConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RELICSUBAFFIXCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicSubAffixConfigRow) == 0x30, "RelicSubAffixConfigRow size mismatch");
static_assert(offsetof(RelicSubAffixConfigRow, BaseValue) == 0x10, "RelicSubAffixConfigRow.BaseValue offset mismatch");
static_assert(offsetof(RelicSubAffixConfigRow, Property) == 0x18, "RelicSubAffixConfigRow.Property offset mismatch");
static_assert(offsetof(RelicSubAffixConfigRow, GroupID) == 0x1C, "RelicSubAffixConfigRow.GroupID offset mismatch");
static_assert(offsetof(RelicSubAffixConfigRow, StepValue) == 0x20, "RelicSubAffixConfigRow.StepValue offset mismatch");
static_assert(offsetof(RelicSubAffixConfigRow, StepNum) == 0x28, "RelicSubAffixConfigRow.StepNum offset mismatch");
static_assert(offsetof(RelicSubAffixConfigRow, AffixID) == 0x2C, "RelicSubAffixConfigRow.AffixID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
