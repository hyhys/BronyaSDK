#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_OPENWORLD_PVSRUNTIMEREPLAYRAWEXPORTCHECK_CTOR_OFFSET UNITYSDK_OFFSET(0xEE582F0)

namespace RPG::Client::OpenWorld {
namespace offsets {
struct PVSRuntimeReplayRawExportCheck_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77122u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enabled = 0x10u;
    static constexpr ::std::size_t kField_loadedVolumeCount = 0x14u;
    static constexpr ::std::size_t kField_loadedSamplerCount = 0x18u;
    static constexpr ::std::size_t kField_samplerCountBeforeMerge = 0x1Cu;
    static constexpr ::std::size_t kField_samplerCountAfterMerge = 0x20u;
    static constexpr ::std::size_t kField_caseSamplerMerged = 0x24u;
    static constexpr ::std::size_t kField_bakeEvaluatedSamplerCount = 0x28u;
    static constexpr ::std::size_t kField_bakeVisibleSamplerCount = 0x2Cu;
    static constexpr ::std::size_t kField_bakeVisibilityRate = 0x30u;
    static constexpr ::std::size_t kField_serializeSamplerExists = 0x34u;
    static constexpr ::std::size_t kField_serializeResultExists = 0x35u;
    static constexpr ::std::size_t kField_serializeVisibilityExists = 0x36u;
    static constexpr ::std::size_t kField_samplerFileSize = 0x38u;
    static constexpr ::std::size_t kField_resultFileSize = 0x40u;
    static constexpr ::std::size_t kField_visibilityFileSize = 0x48u;
    static constexpr ::std::size_t kField_remapObjIndexMatched = 0x50u;
    static constexpr ::std::size_t kField_remapMatchCount = 0x54u;
    static constexpr ::std::size_t kField_remapVisibleCount = 0x58u;
    static constexpr ::std::size_t kField_hasNonZeroVisibilityEntry = 0x5Cu;
    static constexpr ::std::size_t kField_checkedSamplerCount = 0x60u;
    static constexpr ::std::size_t kField_checkedSamplers = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE582F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PVSRuntimeReplayRawExportCheck_TypeDefinitionIndex = 77122u;
#pragma pack(push, 1)
class PVSRuntimeReplayRawExportCheck : public ::Il2CppObject {
public:
    ::System::Boolean enabled; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 loadedVolumeCount; // 0x14
    ::System::Int32 loadedSamplerCount; // 0x18
    ::System::Int32 samplerCountBeforeMerge; // 0x1C
    ::System::Int32 samplerCountAfterMerge; // 0x20
    ::System::Boolean caseSamplerMerged; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Int32 bakeEvaluatedSamplerCount; // 0x28
    ::System::Int32 bakeVisibleSamplerCount; // 0x2C
    ::System::Single bakeVisibilityRate; // 0x30
    ::System::Boolean serializeSamplerExists; // 0x34
    ::System::Boolean serializeResultExists; // 0x35
    ::System::Boolean serializeVisibilityExists; // 0x36
    ::std::uint8_t _pad_0x37[0x1];
    ::System::Int64 samplerFileSize; // 0x38
    ::System::Int64 resultFileSize; // 0x40
    ::System::Int64 visibilityFileSize; // 0x48
    ::System::Boolean remapObjIndexMatched; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Int32 remapMatchCount; // 0x54
    ::System::Int32 remapVisibleCount; // 0x58
    ::System::Boolean hasNonZeroVisibilityEntry; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::System::Int32 checkedSamplerCount; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::Il2CppList<::RPG::Client::OpenWorld::PVSRuntimeReplaySamplerCheckInfo*>* checkedSamplers; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE582F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_PVSRUNTIMEREPLAYRAWEXPORTCHECK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_PVSRUNTIMEREPLAYRAWEXPORTCHECK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PVSRuntimeReplayRawExportCheck) == 0x70, "PVSRuntimeReplayRawExportCheck size mismatch");
static_assert(offsetof(PVSRuntimeReplayRawExportCheck, enabled) == 0x10, "PVSRuntimeReplayRawExportCheck.enabled offset mismatch");
static_assert(offsetof(PVSRuntimeReplayRawExportCheck, loadedVolumeCount) == 0x14, "PVSRuntimeReplayRawExportCheck.loadedVolumeCount offset mismatch");
static_assert(offsetof(PVSRuntimeReplayRawExportCheck, loadedSamplerCount) == 0x18, "PVSRuntimeReplayRawExportCheck.loadedSamplerCount offset mismatch");
static_assert(offsetof(PVSRuntimeReplayRawExportCheck, samplerCountBeforeMerge) == 0x1C, "PVSRuntimeReplayRawExportCheck.samplerCountBeforeMerge offset mismatch");
static_assert(offsetof(PVSRuntimeReplayRawExportCheck, samplerCountAfterMerge) == 0x20, "PVSRuntimeReplayRawExportCheck.samplerCountAfterMerge offset mismatch");
static_assert(offsetof(PVSRuntimeReplayRawExportCheck, caseSamplerMerged) == 0x24, "PVSRuntimeReplayRawExportCheck.caseSamplerMerged offset mismatch");
static_assert(offsetof(PVSRuntimeReplayRawExportCheck, bakeEvaluatedSamplerCount) == 0x28, "PVSRuntimeReplayRawExportCheck.bakeEvaluatedSamplerCount offset mismatch");
static_assert(offsetof(PVSRuntimeReplayRawExportCheck, bakeVisibleSamplerCount) == 0x2C, "PVSRuntimeReplayRawExportCheck.bakeVisibleSamplerCount offset mismatch");
static_assert(offsetof(PVSRuntimeReplayRawExportCheck, bakeVisibilityRate) == 0x30, "PVSRuntimeReplayRawExportCheck.bakeVisibilityRate offset mismatch");
static_assert(offsetof(PVSRuntimeReplayRawExportCheck, serializeSamplerExists) == 0x34, "PVSRuntimeReplayRawExportCheck.serializeSamplerExists offset mismatch");
static_assert(offsetof(PVSRuntimeReplayRawExportCheck, serializeResultExists) == 0x35, "PVSRuntimeReplayRawExportCheck.serializeResultExists offset mismatch");
static_assert(offsetof(PVSRuntimeReplayRawExportCheck, serializeVisibilityExists) == 0x36, "PVSRuntimeReplayRawExportCheck.serializeVisibilityExists offset mismatch");
static_assert(offsetof(PVSRuntimeReplayRawExportCheck, samplerFileSize) == 0x38, "PVSRuntimeReplayRawExportCheck.samplerFileSize offset mismatch");
static_assert(offsetof(PVSRuntimeReplayRawExportCheck, resultFileSize) == 0x40, "PVSRuntimeReplayRawExportCheck.resultFileSize offset mismatch");
static_assert(offsetof(PVSRuntimeReplayRawExportCheck, visibilityFileSize) == 0x48, "PVSRuntimeReplayRawExportCheck.visibilityFileSize offset mismatch");
static_assert(offsetof(PVSRuntimeReplayRawExportCheck, remapObjIndexMatched) == 0x50, "PVSRuntimeReplayRawExportCheck.remapObjIndexMatched offset mismatch");
static_assert(offsetof(PVSRuntimeReplayRawExportCheck, remapMatchCount) == 0x54, "PVSRuntimeReplayRawExportCheck.remapMatchCount offset mismatch");
static_assert(offsetof(PVSRuntimeReplayRawExportCheck, remapVisibleCount) == 0x58, "PVSRuntimeReplayRawExportCheck.remapVisibleCount offset mismatch");
static_assert(offsetof(PVSRuntimeReplayRawExportCheck, hasNonZeroVisibilityEntry) == 0x5C, "PVSRuntimeReplayRawExportCheck.hasNonZeroVisibilityEntry offset mismatch");
static_assert(offsetof(PVSRuntimeReplayRawExportCheck, checkedSamplerCount) == 0x60, "PVSRuntimeReplayRawExportCheck.checkedSamplerCount offset mismatch");
static_assert(offsetof(PVSRuntimeReplayRawExportCheck, checkedSamplers) == 0x68, "PVSRuntimeReplayRawExportCheck.checkedSamplers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::OpenWorld
