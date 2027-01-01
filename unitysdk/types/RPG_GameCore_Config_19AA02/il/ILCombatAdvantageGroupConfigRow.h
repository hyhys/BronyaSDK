#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_ILCOMBATADVANTAGEGROUPCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F864090)
#define RPG_GAMECORE_ILCOMBATADVANTAGEGROUPCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F863E40)

namespace RPG::GameCore {
namespace offsets {
struct ILCombatAdvantageGroupConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14326u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CombatAdvantageGroup = 0x10u;
    static constexpr ::std::size_t kField_DamageTakenRatio = 0x18u;
    static constexpr ::std::size_t kField_DamageRatio = 0x20u;
    static constexpr ::std::size_t kField_CombatAdvantage = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F864090u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F863E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILCombatAdvantageGroupConfigRow_TypeDefinitionIndex = 14326u;
#pragma pack(push, 1)
class ILCombatAdvantageGroupConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 CombatAdvantageGroup; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::FixPoint DamageTakenRatio; // 0x18
    ::RPG::GameCore::FixPoint DamageRatio; // 0x20
    ::System::Int64 CombatAdvantage; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F864090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ILCOMBATADVANTAGEGROUPCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ILCOMBATADVANTAGEGROUPCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ILCombatAdvantageGroupConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F863E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ILCombatAdvantageGroupConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ILCOMBATADVANTAGEGROUPCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ILCombatAdvantageGroupConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ILCOMBATADVANTAGEGROUPCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILCombatAdvantageGroupConfigRow) == 0x30, "ILCombatAdvantageGroupConfigRow size mismatch");
static_assert(offsetof(ILCombatAdvantageGroupConfigRow, CombatAdvantageGroup) == 0x10, "ILCombatAdvantageGroupConfigRow.CombatAdvantageGroup offset mismatch");
static_assert(offsetof(ILCombatAdvantageGroupConfigRow, DamageTakenRatio) == 0x18, "ILCombatAdvantageGroupConfigRow.DamageTakenRatio offset mismatch");
static_assert(offsetof(ILCombatAdvantageGroupConfigRow, DamageRatio) == 0x20, "ILCombatAdvantageGroupConfigRow.DamageRatio offset mismatch");
static_assert(offsetof(ILCombatAdvantageGroupConfigRow, CombatAdvantage) == 0x28, "ILCombatAdvantageGroupConfigRow.CombatAdvantage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
