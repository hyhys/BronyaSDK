#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SWORDTRAININGEXAMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA3980)
#define RPG_GAMECORE_SWORDTRAININGEXAMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCA3510)

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingExamRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12881u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnemyImage = 0x10u;
    static constexpr ::std::size_t kField_NormalCommentList = 0x18u;
    static constexpr ::std::size_t kField_ExcellentCommentList = 0x20u;
    static constexpr ::std::size_t kField_SuccessPerformID = 0x28u;
    static constexpr ::std::size_t kField_ExamID = 0x30u;
    static constexpr ::std::size_t kField_PrePerformID = 0x34u;
    static constexpr ::std::size_t kField_IsLastExam = 0x38u;
    static constexpr ::std::size_t kField_EnemyName = 0x40u;
    static constexpr ::std::size_t kField_EnemyPower = 0x50u;
    static constexpr ::std::size_t kField_BattleAreaID = 0x54u;
    static constexpr ::std::size_t kField_StageID = 0x58u;
    static constexpr ::std::size_t kField_FailPerformID = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCA3980u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCA3510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingExamRow_TypeDefinitionIndex = 12881u;
#pragma pack(push, 1)
class SwordTrainingExamRow : public ::Il2CppObject {
public:
    ::System::String* EnemyImage; // 0x10
    ::Il2CppArray<::System::UInt32>* NormalCommentList; // 0x18
    ::Il2CppArray<::System::UInt32>* ExcellentCommentList; // 0x20
    ::Il2CppArray<::System::UInt32>* SuccessPerformID; // 0x28
    ::System::UInt32 ExamID; // 0x30
    ::System::UInt32 PrePerformID; // 0x34
    ::System::Boolean IsLastExam; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::RPG::Client::TextID EnemyName; // 0x40
    ::System::UInt32 EnemyPower; // 0x50
    ::System::UInt32 BattleAreaID; // 0x54
    ::System::UInt32 StageID; // 0x58
    ::System::UInt32 FailPerformID; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCA3980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGEXAMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGEXAMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingExamRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCA3510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwordTrainingExamRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGEXAMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingExamRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGEXAMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingExamRow) == 0x60, "SwordTrainingExamRow size mismatch");
static_assert(offsetof(SwordTrainingExamRow, EnemyImage) == 0x10, "SwordTrainingExamRow.EnemyImage offset mismatch");
static_assert(offsetof(SwordTrainingExamRow, NormalCommentList) == 0x18, "SwordTrainingExamRow.NormalCommentList offset mismatch");
static_assert(offsetof(SwordTrainingExamRow, ExcellentCommentList) == 0x20, "SwordTrainingExamRow.ExcellentCommentList offset mismatch");
static_assert(offsetof(SwordTrainingExamRow, SuccessPerformID) == 0x28, "SwordTrainingExamRow.SuccessPerformID offset mismatch");
static_assert(offsetof(SwordTrainingExamRow, ExamID) == 0x30, "SwordTrainingExamRow.ExamID offset mismatch");
static_assert(offsetof(SwordTrainingExamRow, PrePerformID) == 0x34, "SwordTrainingExamRow.PrePerformID offset mismatch");
static_assert(offsetof(SwordTrainingExamRow, IsLastExam) == 0x38, "SwordTrainingExamRow.IsLastExam offset mismatch");
static_assert(offsetof(SwordTrainingExamRow, EnemyName) == 0x40, "SwordTrainingExamRow.EnemyName offset mismatch");
static_assert(offsetof(SwordTrainingExamRow, EnemyPower) == 0x50, "SwordTrainingExamRow.EnemyPower offset mismatch");
static_assert(offsetof(SwordTrainingExamRow, BattleAreaID) == 0x54, "SwordTrainingExamRow.BattleAreaID offset mismatch");
static_assert(offsetof(SwordTrainingExamRow, StageID) == 0x58, "SwordTrainingExamRow.StageID offset mismatch");
static_assert(offsetof(SwordTrainingExamRow, FailPerformID) == 0x5C, "SwordTrainingExamRow.FailPerformID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
