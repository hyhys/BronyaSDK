#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_OPENWORLD_PVSRUNTIMEREPLAYCASEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEE581B0)

namespace RPG::Client::OpenWorld {
namespace offsets {
struct PVSRuntimeReplayCaseData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77120u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_schemaVersion = 0x10u;
    static constexpr ::std::size_t kField_caseId = 0x18u;
    static constexpr ::std::size_t kField_stageName = 0x20u;
    static constexpr ::std::size_t kField_exportedAt = 0x28u;
    static constexpr ::std::size_t kField_sourcePosition = 0x30u;
    static constexpr ::std::size_t kField_sourceSpace2DIndex = 0x40u;
    static constexpr ::std::size_t kField_sourceSpace3DIndex = 0x48u;
    static constexpr ::std::size_t kField_sourceDataIndex = 0x50u;
    static constexpr ::std::size_t kField_objStageIndex = 0x58u;
    static constexpr ::std::size_t kField_targetName = 0x60u;
    static constexpr ::std::size_t kField_assetPath = 0x68u;
    static constexpr ::std::size_t kField_blockIndex = 0x70u;
    static constexpr ::std::size_t kField_rawSampleBound = 0x74u;
    static constexpr ::std::size_t kField_completeThreshold = 0x8Cu;
    static constexpr ::std::size_t kField_partialThreshold = 0x90u;
    static constexpr ::std::size_t kField_runtimeStatus = 0x98u;
    static constexpr ::std::size_t kField_isRuntimeCulled = 0xA0u;
    static constexpr ::std::size_t kField_rootCause = 0xA8u;
    static constexpr ::std::size_t kField_rawDataReady = 0xB0u;
    static constexpr ::std::size_t kField_rawObjectMapped = 0xB1u;
    static constexpr ::std::size_t kField_rawPrefabIndex = 0xB4u;
    static constexpr ::std::size_t kField_rawObjectIndex = 0xB8u;
    static constexpr ::std::size_t kField_rawVisibilityRate = 0xBCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE581B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PVSRuntimeReplayCaseData_TypeDefinitionIndex = 77120u;
#pragma pack(push, 1)
class PVSRuntimeReplayCaseData : public ::Il2CppObject {
public:
    ::System::Int32 schemaVersion; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* caseId; // 0x18
    ::System::String* stageName; // 0x20
    ::System::String* exportedAt; // 0x28
    ::UnityEngine::Vector3 sourcePosition; // 0x30
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::Int64 sourceSpace2DIndex; // 0x40
    ::System::Int64 sourceSpace3DIndex; // 0x48
    ::System::Int64 sourceDataIndex; // 0x50
    ::System::Int32 objStageIndex; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::System::String* targetName; // 0x60
    ::System::String* assetPath; // 0x68
    ::System::Int32 blockIndex; // 0x70
    ::UnityEngine::Bounds rawSampleBound; // 0x74
    ::System::Single completeThreshold; // 0x8C
    ::System::Single partialThreshold; // 0x90
    ::std::uint8_t _pad_0x94[0x4];
    ::System::String* runtimeStatus; // 0x98
    ::System::Boolean isRuntimeCulled; // 0xA0
    ::std::uint8_t _pad_0xA1[0x7];
    ::System::String* rootCause; // 0xA8
    ::System::Boolean rawDataReady; // 0xB0
    ::System::Boolean rawObjectMapped; // 0xB1
    ::std::uint8_t _pad_0xB2[0x2];
    ::System::Int32 rawPrefabIndex; // 0xB4
    ::System::Int32 rawObjectIndex; // 0xB8
    ::System::Single rawVisibilityRate; // 0xBC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE581B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_PVSRUNTIMEREPLAYCASEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_PVSRUNTIMEREPLAYCASEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PVSRuntimeReplayCaseData) == 0xC0, "PVSRuntimeReplayCaseData size mismatch");
static_assert(offsetof(PVSRuntimeReplayCaseData, schemaVersion) == 0x10, "PVSRuntimeReplayCaseData.schemaVersion offset mismatch");
static_assert(offsetof(PVSRuntimeReplayCaseData, caseId) == 0x18, "PVSRuntimeReplayCaseData.caseId offset mismatch");
static_assert(offsetof(PVSRuntimeReplayCaseData, stageName) == 0x20, "PVSRuntimeReplayCaseData.stageName offset mismatch");
static_assert(offsetof(PVSRuntimeReplayCaseData, exportedAt) == 0x28, "PVSRuntimeReplayCaseData.exportedAt offset mismatch");
static_assert(offsetof(PVSRuntimeReplayCaseData, sourcePosition) == 0x30, "PVSRuntimeReplayCaseData.sourcePosition offset mismatch");
static_assert(offsetof(PVSRuntimeReplayCaseData, sourceSpace2DIndex) == 0x40, "PVSRuntimeReplayCaseData.sourceSpace2DIndex offset mismatch");
static_assert(offsetof(PVSRuntimeReplayCaseData, sourceSpace3DIndex) == 0x48, "PVSRuntimeReplayCaseData.sourceSpace3DIndex offset mismatch");
static_assert(offsetof(PVSRuntimeReplayCaseData, sourceDataIndex) == 0x50, "PVSRuntimeReplayCaseData.sourceDataIndex offset mismatch");
static_assert(offsetof(PVSRuntimeReplayCaseData, objStageIndex) == 0x58, "PVSRuntimeReplayCaseData.objStageIndex offset mismatch");
static_assert(offsetof(PVSRuntimeReplayCaseData, targetName) == 0x60, "PVSRuntimeReplayCaseData.targetName offset mismatch");
static_assert(offsetof(PVSRuntimeReplayCaseData, assetPath) == 0x68, "PVSRuntimeReplayCaseData.assetPath offset mismatch");
static_assert(offsetof(PVSRuntimeReplayCaseData, blockIndex) == 0x70, "PVSRuntimeReplayCaseData.blockIndex offset mismatch");
static_assert(offsetof(PVSRuntimeReplayCaseData, rawSampleBound) == 0x74, "PVSRuntimeReplayCaseData.rawSampleBound offset mismatch");
static_assert(offsetof(PVSRuntimeReplayCaseData, completeThreshold) == 0x8C, "PVSRuntimeReplayCaseData.completeThreshold offset mismatch");
static_assert(offsetof(PVSRuntimeReplayCaseData, partialThreshold) == 0x90, "PVSRuntimeReplayCaseData.partialThreshold offset mismatch");
static_assert(offsetof(PVSRuntimeReplayCaseData, runtimeStatus) == 0x98, "PVSRuntimeReplayCaseData.runtimeStatus offset mismatch");
static_assert(offsetof(PVSRuntimeReplayCaseData, isRuntimeCulled) == 0xA0, "PVSRuntimeReplayCaseData.isRuntimeCulled offset mismatch");
static_assert(offsetof(PVSRuntimeReplayCaseData, rootCause) == 0xA8, "PVSRuntimeReplayCaseData.rootCause offset mismatch");
static_assert(offsetof(PVSRuntimeReplayCaseData, rawDataReady) == 0xB0, "PVSRuntimeReplayCaseData.rawDataReady offset mismatch");
static_assert(offsetof(PVSRuntimeReplayCaseData, rawObjectMapped) == 0xB1, "PVSRuntimeReplayCaseData.rawObjectMapped offset mismatch");
static_assert(offsetof(PVSRuntimeReplayCaseData, rawPrefabIndex) == 0xB4, "PVSRuntimeReplayCaseData.rawPrefabIndex offset mismatch");
static_assert(offsetof(PVSRuntimeReplayCaseData, rawObjectIndex) == 0xB8, "PVSRuntimeReplayCaseData.rawObjectIndex offset mismatch");
static_assert(offsetof(PVSRuntimeReplayCaseData, rawVisibilityRate) == 0xBC, "PVSRuntimeReplayCaseData.rawVisibilityRate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::OpenWorld
