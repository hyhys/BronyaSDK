#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_SWORDTRAININGPARTNERGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA52E0)
#define RPG_GAMECORE_SWORDTRAININGPARTNERGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCA5160)

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingPartnerGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12873u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PartnerAbilityDrop = 0x10u;
    static constexpr ::std::size_t kField_PartnerAbilityWeight = 0x18u;
    static constexpr ::std::size_t kField_PartnerAbilityGroupID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCA52E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCA5160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingPartnerGroupRow_TypeDefinitionIndex = 12873u;
#pragma pack(push, 1)
class SwordTrainingPartnerGroupRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* PartnerAbilityDrop; // 0x10
    ::System::UInt32 PartnerAbilityWeight; // 0x18
    ::System::UInt32 PartnerAbilityGroupID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCA52E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGPARTNERGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGPARTNERGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingPartnerGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCA5160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwordTrainingPartnerGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGPARTNERGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingPartnerGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGPARTNERGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingPartnerGroupRow) == 0x20, "SwordTrainingPartnerGroupRow size mismatch");
static_assert(offsetof(SwordTrainingPartnerGroupRow, PartnerAbilityDrop) == 0x10, "SwordTrainingPartnerGroupRow.PartnerAbilityDrop offset mismatch");
static_assert(offsetof(SwordTrainingPartnerGroupRow, PartnerAbilityWeight) == 0x18, "SwordTrainingPartnerGroupRow.PartnerAbilityWeight offset mismatch");
static_assert(offsetof(SwordTrainingPartnerGroupRow, PartnerAbilityGroupID) == 0x1C, "SwordTrainingPartnerGroupRow.PartnerAbilityGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
