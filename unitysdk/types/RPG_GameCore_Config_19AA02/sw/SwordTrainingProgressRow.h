#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sw/SwordTrainingTurnType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SWORDTRAININGPROGRESSROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA5B00)
#define RPG_GAMECORE_SWORDTRAININGPROGRESSROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCA56C0)

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingProgressRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12858u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActionIDList = 0x10u;
    static constexpr ::std::size_t kField_SectionHint = 0x18u;
    static constexpr ::std::size_t kField_ExamID = 0x28u;
    static constexpr ::std::size_t kField_PartnerAbilitySelectNum = 0x2Cu;
    static constexpr ::std::size_t kField_PartnerAbilityGroupID = 0x30u;
    static constexpr ::std::size_t kField_RecommendPower = 0x34u;
    static constexpr ::std::size_t kField_TurnName = 0x38u;
    static constexpr ::std::size_t kField_TurnID = 0x48u;
    static constexpr ::std::size_t kField_TurnType = 0x4Cu;
    static constexpr ::std::size_t kField_PartnerAbilitySelectHint = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCA5B00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCA56C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingProgressRow_TypeDefinitionIndex = 12858u;
#pragma pack(push, 1)
class SwordTrainingProgressRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ActionIDList; // 0x10
    ::RPG::Client::TextID SectionHint; // 0x18
    ::System::UInt32 ExamID; // 0x28
    ::System::UInt32 PartnerAbilitySelectNum; // 0x2C
    ::System::UInt32 PartnerAbilityGroupID; // 0x30
    ::System::UInt32 RecommendPower; // 0x34
    ::RPG::Client::TextID TurnName; // 0x38
    ::System::UInt32 TurnID; // 0x48
    ::RPG::GameCore::SwordTrainingTurnType TurnType; // 0x4C
    ::RPG::Client::TextID PartnerAbilitySelectHint; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCA5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGPROGRESSROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGPROGRESSROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingProgressRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCA56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwordTrainingProgressRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGPROGRESSROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingProgressRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGPROGRESSROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingProgressRow) == 0x60, "SwordTrainingProgressRow size mismatch");
static_assert(offsetof(SwordTrainingProgressRow, ActionIDList) == 0x10, "SwordTrainingProgressRow.ActionIDList offset mismatch");
static_assert(offsetof(SwordTrainingProgressRow, SectionHint) == 0x18, "SwordTrainingProgressRow.SectionHint offset mismatch");
static_assert(offsetof(SwordTrainingProgressRow, ExamID) == 0x28, "SwordTrainingProgressRow.ExamID offset mismatch");
static_assert(offsetof(SwordTrainingProgressRow, PartnerAbilitySelectNum) == 0x2C, "SwordTrainingProgressRow.PartnerAbilitySelectNum offset mismatch");
static_assert(offsetof(SwordTrainingProgressRow, PartnerAbilityGroupID) == 0x30, "SwordTrainingProgressRow.PartnerAbilityGroupID offset mismatch");
static_assert(offsetof(SwordTrainingProgressRow, RecommendPower) == 0x34, "SwordTrainingProgressRow.RecommendPower offset mismatch");
static_assert(offsetof(SwordTrainingProgressRow, TurnName) == 0x38, "SwordTrainingProgressRow.TurnName offset mismatch");
static_assert(offsetof(SwordTrainingProgressRow, TurnID) == 0x48, "SwordTrainingProgressRow.TurnID offset mismatch");
static_assert(offsetof(SwordTrainingProgressRow, TurnType) == 0x4C, "SwordTrainingProgressRow.TurnType offset mismatch");
static_assert(offsetof(SwordTrainingProgressRow, PartnerAbilitySelectHint) == 0x50, "SwordTrainingProgressRow.PartnerAbilitySelectHint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
