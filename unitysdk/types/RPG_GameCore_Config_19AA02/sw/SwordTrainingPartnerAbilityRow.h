#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SWORDTRAININGPARTNERABILITYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA4190)
#define RPG_GAMECORE_SWORDTRAININGPARTNERABILITYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCA3E50)

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingPartnerAbilityRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12869u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DescParamList = 0x10u;
    static constexpr ::std::size_t kField_AbilityIcon = 0x18u;
    static constexpr ::std::size_t kField_EffectIDList = 0x20u;
    static constexpr ::std::size_t kField_AbilityName = 0x28u;
    static constexpr ::std::size_t kField_PartnerAbilityID = 0x38u;
    static constexpr ::std::size_t kField_Rare = 0x3Cu;
    static constexpr ::std::size_t kField_AbilityDesc = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCA4190u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCA3E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingPartnerAbilityRow_TypeDefinitionIndex = 12869u;
#pragma pack(push, 1)
class SwordTrainingPartnerAbilityRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* DescParamList; // 0x10
    ::System::String* AbilityIcon; // 0x18
    ::Il2CppArray<::System::UInt32>* EffectIDList; // 0x20
    ::RPG::Client::TextID AbilityName; // 0x28
    ::System::UInt32 PartnerAbilityID; // 0x38
    ::System::UInt32 Rare; // 0x3C
    ::RPG::Client::TextID AbilityDesc; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCA4190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGPARTNERABILITYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGPARTNERABILITYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingPartnerAbilityRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCA3E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwordTrainingPartnerAbilityRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGPARTNERABILITYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingPartnerAbilityRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGPARTNERABILITYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingPartnerAbilityRow) == 0x50, "SwordTrainingPartnerAbilityRow size mismatch");
static_assert(offsetof(SwordTrainingPartnerAbilityRow, DescParamList) == 0x10, "SwordTrainingPartnerAbilityRow.DescParamList offset mismatch");
static_assert(offsetof(SwordTrainingPartnerAbilityRow, AbilityIcon) == 0x18, "SwordTrainingPartnerAbilityRow.AbilityIcon offset mismatch");
static_assert(offsetof(SwordTrainingPartnerAbilityRow, EffectIDList) == 0x20, "SwordTrainingPartnerAbilityRow.EffectIDList offset mismatch");
static_assert(offsetof(SwordTrainingPartnerAbilityRow, AbilityName) == 0x28, "SwordTrainingPartnerAbilityRow.AbilityName offset mismatch");
static_assert(offsetof(SwordTrainingPartnerAbilityRow, PartnerAbilityID) == 0x38, "SwordTrainingPartnerAbilityRow.PartnerAbilityID offset mismatch");
static_assert(offsetof(SwordTrainingPartnerAbilityRow, Rare) == 0x3C, "SwordTrainingPartnerAbilityRow.Rare offset mismatch");
static_assert(offsetof(SwordTrainingPartnerAbilityRow, AbilityDesc) == 0x40, "SwordTrainingPartnerAbilityRow.AbilityDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
