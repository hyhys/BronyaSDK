#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define SCENENLIGHTMANAGER_BLOCKENVEXPORTDATAHEADER_CTOR_OFFSET UNITYSDK_OFFSET(0xFE56B10)

namespace ScenenLightManager {
namespace offsets {
struct BlockEnvExportDataHeader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50978u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_levelName = 0x18u;
    static constexpr ::std::size_t kField_version = 0x20u;
    static constexpr ::std::size_t kField_loadBlockDatas = 0x28u;
    static constexpr ::std::size_t kField_blockLightSets = 0x30u;
    static constexpr ::std::size_t kField_logicBlockIDToBlockName = 0x38u;
    static constexpr ::std::size_t kField_blockLightInstanceIDSets = 0x40u;
    static constexpr ::std::size_t kField_envLightSets = 0x48u;
    static constexpr ::std::size_t kField_blockCharacterLightSets = 0x50u;
    static constexpr ::std::size_t kField_blockShadowLightSets = 0x58u;
    static constexpr ::std::size_t kField_settingLightSets = 0x60u;
    static constexpr ::std::size_t kField_holdBlocks = 0x68u;
    static constexpr ::std::size_t kField_instanceIdToLights = 0x70u;
    static constexpr ::std::size_t kField_allLights = 0x78u;
    static constexpr ::std::size_t kField_allControlDataPairs = 0x80u;
    static constexpr ::std::size_t kField_subHeaders = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE56B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlockEnvExportDataHeader_TypeDefinitionIndex = 50978u;
#pragma pack(push, 1)
class BlockEnvExportDataHeader : public ::UnityEngine::ScriptableObject {
public:
    ::System::String* levelName; // 0x18
    ::System::Int64 version; // 0x20
    ::Il2CppList<::ScenenLightManager::LoadBlockData*>* loadBlockDatas; // 0x28
    ::Il2CppList<::ScenenLightManager::LightSetExportData*>* blockLightSets; // 0x30
    ::Il2CppList<::ScenenLightManager::LoadBlockData*>* logicBlockIDToBlockName; // 0x38
    ::Il2CppList<::ScenenLightManager::LightSetExportDataLong*>* blockLightInstanceIDSets; // 0x40
    ::Il2CppList<::ScenenLightManager::LightSetExportData*>* envLightSets; // 0x48
    ::Il2CppList<::ScenenLightManager::LightSetExportData*>* blockCharacterLightSets; // 0x50
    ::Il2CppList<::ScenenLightManager::LightSetExportData*>* blockShadowLightSets; // 0x58
    ::Il2CppList<::ScenenLightManager::LightSetQualityExportData*>* settingLightSets; // 0x60
    ::Il2CppList<::System::Int32>* holdBlocks; // 0x68
    ::Il2CppList<::ScenenLightManager::Tup*>* instanceIdToLights; // 0x70
    ::Il2CppList<::System::Int32>* allLights; // 0x78
    ::Il2CppList<::ScenenLightManager::LightControlDataPair*>* allControlDataPairs; // 0x80
    ::Il2CppList<::System::String*>* subHeaders; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE56B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_BLOCKENVEXPORTDATAHEADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_BLOCKENVEXPORTDATAHEADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlockEnvExportDataHeader) == 0x90, "BlockEnvExportDataHeader size mismatch");
static_assert(offsetof(BlockEnvExportDataHeader, levelName) == 0x18, "BlockEnvExportDataHeader.levelName offset mismatch");
static_assert(offsetof(BlockEnvExportDataHeader, version) == 0x20, "BlockEnvExportDataHeader.version offset mismatch");
static_assert(offsetof(BlockEnvExportDataHeader, loadBlockDatas) == 0x28, "BlockEnvExportDataHeader.loadBlockDatas offset mismatch");
static_assert(offsetof(BlockEnvExportDataHeader, blockLightSets) == 0x30, "BlockEnvExportDataHeader.blockLightSets offset mismatch");
static_assert(offsetof(BlockEnvExportDataHeader, logicBlockIDToBlockName) == 0x38, "BlockEnvExportDataHeader.logicBlockIDToBlockName offset mismatch");
static_assert(offsetof(BlockEnvExportDataHeader, blockLightInstanceIDSets) == 0x40, "BlockEnvExportDataHeader.blockLightInstanceIDSets offset mismatch");
static_assert(offsetof(BlockEnvExportDataHeader, envLightSets) == 0x48, "BlockEnvExportDataHeader.envLightSets offset mismatch");
static_assert(offsetof(BlockEnvExportDataHeader, blockCharacterLightSets) == 0x50, "BlockEnvExportDataHeader.blockCharacterLightSets offset mismatch");
static_assert(offsetof(BlockEnvExportDataHeader, blockShadowLightSets) == 0x58, "BlockEnvExportDataHeader.blockShadowLightSets offset mismatch");
static_assert(offsetof(BlockEnvExportDataHeader, settingLightSets) == 0x60, "BlockEnvExportDataHeader.settingLightSets offset mismatch");
static_assert(offsetof(BlockEnvExportDataHeader, holdBlocks) == 0x68, "BlockEnvExportDataHeader.holdBlocks offset mismatch");
static_assert(offsetof(BlockEnvExportDataHeader, instanceIdToLights) == 0x70, "BlockEnvExportDataHeader.instanceIdToLights offset mismatch");
static_assert(offsetof(BlockEnvExportDataHeader, allLights) == 0x78, "BlockEnvExportDataHeader.allLights offset mismatch");
static_assert(offsetof(BlockEnvExportDataHeader, allControlDataPairs) == 0x80, "BlockEnvExportDataHeader.allControlDataPairs offset mismatch");
static_assert(offsetof(BlockEnvExportDataHeader, subHeaders) == 0x88, "BlockEnvExportDataHeader.subHeaders offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
