#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_OPENWORLD_PVSRUNTIMEREPLAYRESULTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEE58350)

namespace RPG::Client::OpenWorld {
namespace offsets {
struct PVSRuntimeReplayResultData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77124u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_schemaVersion = 0x10u;
    static constexpr ::std::size_t kField_caseId = 0x18u;
    static constexpr ::std::size_t kField_stageName = 0x20u;
    static constexpr ::std::size_t kField_generatedAt = 0x28u;
    static constexpr ::std::size_t kField_enabled = 0x30u;
    static constexpr ::std::size_t kField_finalJudge = 0x38u;
    static constexpr ::std::size_t kField_finalTag = 0x40u;
    static constexpr ::std::size_t kField_finalLabel = 0x48u;
    static constexpr ::std::size_t kField_finalStage = 0x50u;
    static constexpr ::std::size_t kField_summary = 0x58u;
    static constexpr ::std::size_t kField_sourceCase = 0x60u;
    static constexpr ::std::size_t kField_rawExportCheck = 0x68u;
    static constexpr ::std::size_t kField_judgeStages = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE58350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PVSRuntimeReplayResultData_TypeDefinitionIndex = 77124u;
#pragma pack(push, 1)
class PVSRuntimeReplayResultData : public ::Il2CppObject {
public:
    ::System::Int32 schemaVersion; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* caseId; // 0x18
    ::System::String* stageName; // 0x20
    ::System::String* generatedAt; // 0x28
    ::System::Boolean enabled; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::System::String* finalJudge; // 0x38
    ::System::String* finalTag; // 0x40
    ::System::String* finalLabel; // 0x48
    ::System::String* finalStage; // 0x50
    ::System::String* summary; // 0x58
    ::RPG::Client::OpenWorld::PVSRuntimeReplayCaseData* sourceCase; // 0x60
    ::RPG::Client::OpenWorld::PVSRuntimeReplayRawExportCheck* rawExportCheck; // 0x68
    ::Il2CppList<::RPG::Client::OpenWorld::PVSRuntimeReplayJudgeEntry*>* judgeStages; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE58350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_PVSRUNTIMEREPLAYRESULTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_PVSRUNTIMEREPLAYRESULTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PVSRuntimeReplayResultData) == 0x78, "PVSRuntimeReplayResultData size mismatch");
static_assert(offsetof(PVSRuntimeReplayResultData, schemaVersion) == 0x10, "PVSRuntimeReplayResultData.schemaVersion offset mismatch");
static_assert(offsetof(PVSRuntimeReplayResultData, caseId) == 0x18, "PVSRuntimeReplayResultData.caseId offset mismatch");
static_assert(offsetof(PVSRuntimeReplayResultData, stageName) == 0x20, "PVSRuntimeReplayResultData.stageName offset mismatch");
static_assert(offsetof(PVSRuntimeReplayResultData, generatedAt) == 0x28, "PVSRuntimeReplayResultData.generatedAt offset mismatch");
static_assert(offsetof(PVSRuntimeReplayResultData, enabled) == 0x30, "PVSRuntimeReplayResultData.enabled offset mismatch");
static_assert(offsetof(PVSRuntimeReplayResultData, finalJudge) == 0x38, "PVSRuntimeReplayResultData.finalJudge offset mismatch");
static_assert(offsetof(PVSRuntimeReplayResultData, finalTag) == 0x40, "PVSRuntimeReplayResultData.finalTag offset mismatch");
static_assert(offsetof(PVSRuntimeReplayResultData, finalLabel) == 0x48, "PVSRuntimeReplayResultData.finalLabel offset mismatch");
static_assert(offsetof(PVSRuntimeReplayResultData, finalStage) == 0x50, "PVSRuntimeReplayResultData.finalStage offset mismatch");
static_assert(offsetof(PVSRuntimeReplayResultData, summary) == 0x58, "PVSRuntimeReplayResultData.summary offset mismatch");
static_assert(offsetof(PVSRuntimeReplayResultData, sourceCase) == 0x60, "PVSRuntimeReplayResultData.sourceCase offset mismatch");
static_assert(offsetof(PVSRuntimeReplayResultData, rawExportCheck) == 0x68, "PVSRuntimeReplayResultData.rawExportCheck offset mismatch");
static_assert(offsetof(PVSRuntimeReplayResultData, judgeStages) == 0x70, "PVSRuntimeReplayResultData.judgeStages offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::OpenWorld
