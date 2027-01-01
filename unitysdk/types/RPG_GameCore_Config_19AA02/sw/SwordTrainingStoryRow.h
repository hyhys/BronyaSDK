#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sw/SwordTrainingStoryType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SWORDTRAININGSTORYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA8AB0)
#define RPG_GAMECORE_SWORDTRAININGSTORYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCA8490)

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingStoryRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12886u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StoryImage = 0x10u;
    static constexpr ::std::size_t kField_EffectIDList = 0x18u;
    static constexpr ::std::size_t kField_EffectDesc = 0x20u;
    static constexpr ::std::size_t kField_PartnerID = 0x30u;
    static constexpr ::std::size_t kField_MissionID = 0x34u;
    static constexpr ::std::size_t kField_Condition = 0x38u;
    static constexpr ::std::size_t kField_ExamID = 0x3Cu;
    static constexpr ::std::size_t kField_StoryDesc = 0x40u;
    static constexpr ::std::size_t kField_StoryHint = 0x50u;
    static constexpr ::std::size_t kField_RepeatPerformanceID = 0x60u;
    static constexpr ::std::size_t kField_PerformanceID = 0x64u;
    static constexpr ::std::size_t kField_ConditionDesc = 0x68u;
    static constexpr ::std::size_t kField_StoryTitle = 0x78u;
    static constexpr ::std::size_t kField_StoryID = 0x88u;
    static constexpr ::std::size_t kField_StoryType = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCA8AB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCA8490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingStoryRow_TypeDefinitionIndex = 12886u;
#pragma pack(push, 1)
class SwordTrainingStoryRow : public ::Il2CppObject {
public:
    ::System::String* StoryImage; // 0x10
    ::Il2CppArray<::System::UInt32>* EffectIDList; // 0x18
    ::RPG::Client::TextID EffectDesc; // 0x20
    ::System::UInt32 PartnerID; // 0x30
    ::System::UInt32 MissionID; // 0x34
    ::System::UInt32 Condition; // 0x38
    ::System::UInt32 ExamID; // 0x3C
    ::RPG::Client::TextID StoryDesc; // 0x40
    ::RPG::Client::TextID StoryHint; // 0x50
    ::System::UInt32 RepeatPerformanceID; // 0x60
    ::System::UInt32 PerformanceID; // 0x64
    ::RPG::Client::TextID ConditionDesc; // 0x68
    ::RPG::Client::TextID StoryTitle; // 0x78
    ::System::UInt32 StoryID; // 0x88
    ::RPG::GameCore::SwordTrainingStoryType StoryType; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCA8AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGSTORYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGSTORYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingStoryRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCA8490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwordTrainingStoryRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGSTORYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingStoryRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGSTORYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingStoryRow) == 0x90, "SwordTrainingStoryRow size mismatch");
static_assert(offsetof(SwordTrainingStoryRow, StoryImage) == 0x10, "SwordTrainingStoryRow.StoryImage offset mismatch");
static_assert(offsetof(SwordTrainingStoryRow, EffectIDList) == 0x18, "SwordTrainingStoryRow.EffectIDList offset mismatch");
static_assert(offsetof(SwordTrainingStoryRow, EffectDesc) == 0x20, "SwordTrainingStoryRow.EffectDesc offset mismatch");
static_assert(offsetof(SwordTrainingStoryRow, PartnerID) == 0x30, "SwordTrainingStoryRow.PartnerID offset mismatch");
static_assert(offsetof(SwordTrainingStoryRow, MissionID) == 0x34, "SwordTrainingStoryRow.MissionID offset mismatch");
static_assert(offsetof(SwordTrainingStoryRow, Condition) == 0x38, "SwordTrainingStoryRow.Condition offset mismatch");
static_assert(offsetof(SwordTrainingStoryRow, ExamID) == 0x3C, "SwordTrainingStoryRow.ExamID offset mismatch");
static_assert(offsetof(SwordTrainingStoryRow, StoryDesc) == 0x40, "SwordTrainingStoryRow.StoryDesc offset mismatch");
static_assert(offsetof(SwordTrainingStoryRow, StoryHint) == 0x50, "SwordTrainingStoryRow.StoryHint offset mismatch");
static_assert(offsetof(SwordTrainingStoryRow, RepeatPerformanceID) == 0x60, "SwordTrainingStoryRow.RepeatPerformanceID offset mismatch");
static_assert(offsetof(SwordTrainingStoryRow, PerformanceID) == 0x64, "SwordTrainingStoryRow.PerformanceID offset mismatch");
static_assert(offsetof(SwordTrainingStoryRow, ConditionDesc) == 0x68, "SwordTrainingStoryRow.ConditionDesc offset mismatch");
static_assert(offsetof(SwordTrainingStoryRow, StoryTitle) == 0x78, "SwordTrainingStoryRow.StoryTitle offset mismatch");
static_assert(offsetof(SwordTrainingStoryRow, StoryID) == 0x88, "SwordTrainingStoryRow.StoryID offset mismatch");
static_assert(offsetof(SwordTrainingStoryRow, StoryType) == 0x8C, "SwordTrainingStoryRow.StoryType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
