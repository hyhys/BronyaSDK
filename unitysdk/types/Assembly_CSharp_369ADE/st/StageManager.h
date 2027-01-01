#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_STAGEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF547A80)
#define RPG_CLIENT_STAGEMANAGER_GET_SCENELODTEMPLATECONFIG_OFFSET UNITYSDK_OFFSET(0xF5463C0)
#define RPG_CLIENT_STAGEMANAGER_GET_NORMDISTANCELODTEMPLATECONFIG_OFFSET UNITYSDK_OFFSET(0xF5464F0)
#define RPG_CLIENT_STAGEMANAGER_GET_TAMONOTICKLODCONFIG_OFFSET UNITYSDK_OFFSET(0xF5465B0)
#define RPG_CLIENT_STAGEMANAGER_GET_SCENECONSTVALUE_OFFSET UNITYSDK_OFFSET(0xF5466E0)
#define RPG_CLIENT_STAGEMANAGER_LOADIRIFBXLODSIZECONFIG_OFFSET UNITYSDK_OFFSET(0xF546810)
#define RPG_CLIENT_STAGEMANAGER_LOADSTAGECONFIG_OFFSET UNITYSDK_OFFSET(0xF5468F0)
#define RPG_CLIENT_STAGEMANAGER_LOADSTAGEBASECONFIG_OFFSET UNITYSDK_OFFSET(0xF5273B0)
#define RPG_CLIENT_STAGEMANAGER_TRYLOADSTAGEDATACONFIG_OFFSET UNITYSDK_OFFSET(0xF5469A0)
#define RPG_CLIENT_STAGEMANAGER_LOADSTAGEAUTOGENCONFIG_OFFSET UNITYSDK_OFFSET(0xF527420)
#define RPG_CLIENT_STAGEMANAGER_LOADLODCONFIG_OFFSET UNITYSDK_OFFSET(0xF546480)
#define RPG_CLIENT_STAGEMANAGER_LOADTAMONOTICKLODCONFIG_OFFSET UNITYSDK_OFFSET(0xF546670)
#define RPG_CLIENT_STAGEMANAGER_LOADSCENECONSTVALUECONFIG_OFFSET UNITYSDK_OFFSET(0xF5467A0)
#define RPG_CLIENT_STAGEMANAGER_LOADSTAGELODMAPCONFIG_OFFSET UNITYSDK_OFFSET(0xF546BD0)
#define RPG_CLIENT_STAGEMANAGER_LOADTERRAINSTAGELODCONFIG_OFFSET UNITYSDK_OFFSET(0xF546D50)
#define RPG_CLIENT_STAGEMANAGER_LOADSTAGELODMAPCONFIGBYSTAGEDIR_OFFSET UNITYSDK_OFFSET(0xF546EF0)
#define RPG_CLIENT_STAGEMANAGER_LOADOPTIONALLOADBLOCKSCONFIG_OFFSET UNITYSDK_OFFSET(0xF5475A0)
#define RPG_CLIENT_STAGEMANAGER_LOADOPTIONALBATTLEAREACONFIGTABLE_OFFSET UNITYSDK_OFFSET(0xF547610)
#define RPG_CLIENT_STAGEMANAGER_LOADVOLUMECONFIG_OFFSET UNITYSDK_OFFSET(0xF547680)
#define RPG_CLIENT_STAGEMANAGER_LOADPVSMETACONFIG_OFFSET UNITYSDK_OFFSET(0xF547740)
#define RPG_CLIENT_STAGEMANAGER_LOADSTAGEVOXELMETADATA_OFFSET UNITYSDK_OFFSET(0xF5477B0)
#define RPG_CLIENT_STAGEMANAGER_LOADSTAGEPVSRUNTIMEDEBUGEXPORTDATA_OFFSET UNITYSDK_OFFSET(0xF547890)
#define RPG_CLIENT_STAGEMANAGER_LOADSTAGEPVSRUNTIMEREPLAYCASEDATA_OFFSET UNITYSDK_OFFSET(0xF5478E0)
#define RPG_CLIENT_STAGEMANAGER_LOADBATTLEAREACONFIG_OFFSET UNITYSDK_OFFSET(0xF547930)
#define RPG_CLIENT_STAGEMANAGER_EDITORLOADSTAGEPVSBAKECONFIG_OFFSET UNITYSDK_OFFSET(0xF547A40)
#define RPG_CLIENT_STAGEMANAGER_LOADSTAGEBYFLOORINFO_OFFSET UNITYSDK_OFFSET(0xF547B00)
#define RPG_CLIENT_STAGEMANAGER_LOADSTAGEBYMAPDEF_OFFSET UNITYSDK_OFFSET(0xF547BA0)
#define RPG_CLIENT_STAGEMANAGER_LOADSTAGE_OFFSET UNITYSDK_OFFSET(0xF547FF0)
#define RPG_CLIENT_STAGEMANAGER_DESTROYSTAGE_OFFSET UNITYSDK_OFFSET(0xF548240)
#define RPG_CLIENT_STAGEMANAGER_DESTROY_OFFSET UNITYSDK_OFFSET(0xF548360)
#define RPG_CLIENT_STAGEMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF5485A0)
#define RPG_CLIENT_STAGEMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xF5485E0)
#define RPG_CLIENT_STAGEMANAGER_SETCURRSTAGE_OFFSET UNITYSDK_OFFSET(0xF5486C0)
#define RPG_CLIENT_STAGEMANAGER_GET_CURRBIGSTAGE_OFFSET UNITYSDK_OFFSET(0xF5487D0)
#define RPG_CLIENT_STAGEMANAGER_GET_CURRSTAGE_OFFSET UNITYSDK_OFFSET(0xF5487E0)
#define RPG_CLIENT_STAGEMANAGER_LOADSTAGEBYPATH_OFFSET UNITYSDK_OFFSET(0xF548860)

namespace RPG::Client {
namespace offsets {
struct StageManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72674u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SceneLodTemplateConfig = 0x10u;
    static constexpr ::std::size_t kField__dicStages = 0x18u;
    static constexpr ::std::size_t kField_m_TAMonoTickLodConfig = 0x20u;
    static constexpr ::std::size_t kField_m_CurrStage = 0x28u;
    static constexpr ::std::size_t kField_m_NormDistanceLodTemplateConfig = 0x30u;
    static constexpr ::std::size_t kField_CacheCurrStage = 0x38u;
    static constexpr ::std::size_t kField_m_SceneConstValue = 0x40u;
    static constexpr ::std::uint32_t kStatic__instance = 0x13CF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF547A80u;
    static constexpr ::std::uintptr_t kRva_get_SceneLodTemplateConfig = 0xF5463C0u;
    static constexpr ::std::uintptr_t kRva_get_NormDistanceLodTemplateConfig = 0xF5464F0u;
    static constexpr ::std::uintptr_t kRva_get_TAMonoTickLodConfig = 0xF5465B0u;
    static constexpr ::std::uintptr_t kRva_get_SceneConstValue = 0xF5466E0u;
    static constexpr ::std::uintptr_t kRva_LoadIRIFBXLodSizeConfig = 0xF546810u;
    static constexpr ::std::uintptr_t kRva_LoadStageConfig = 0xF5468F0u;
    static constexpr ::std::uintptr_t kRva_LoadStageBaseConfig = 0xF5273B0u;
    static constexpr ::std::uintptr_t kRva_TryLoadStageDataConfig = 0xF5469A0u;
    static constexpr ::std::uintptr_t kRva_LoadStageAutoGenConfig = 0xF527420u;
    static constexpr ::std::uintptr_t kRva_LoadLodConfig = 0xF546480u;
    static constexpr ::std::uintptr_t kRva_LoadTAMonoTickLodConfig = 0xF546670u;
    static constexpr ::std::uintptr_t kRva_LoadSceneConstValueConfig = 0xF5467A0u;
    static constexpr ::std::uintptr_t kRva_LoadStageLodMapConfig = 0xF546BD0u;
    static constexpr ::std::uintptr_t kRva_LoadTerrainStageLodConfig = 0xF546D50u;
    static constexpr ::std::uintptr_t kRva_LoadStageLodMapConfigByStageDir = 0xF546EF0u;
    static constexpr ::std::uintptr_t kRva_LoadOptionalLoadBlocksConfig = 0xF5475A0u;
    static constexpr ::std::uintptr_t kRva_LoadOptionalBattleAreaConfigTable = 0xF547610u;
    static constexpr ::std::uintptr_t kRva_LoadVolumeConfig = 0xF547680u;
    static constexpr ::std::uintptr_t kRva_LoadPVSMetaConfig = 0xF547740u;
    static constexpr ::std::uintptr_t kRva_LoadStageVoxelMetaData = 0xF5477B0u;
    static constexpr ::std::uintptr_t kRva_LoadStagePVSRuntimeDebugExportData = 0xF547890u;
    static constexpr ::std::uintptr_t kRva_LoadStagePVSRuntimeReplayCaseData = 0xF5478E0u;
    static constexpr ::std::uintptr_t kRva_LoadBattleAreaConfig = 0xF547930u;
    static constexpr ::std::uintptr_t kRva_EditorLoadStagePVSBakeConfig = 0xF547A40u;
    static constexpr ::std::uintptr_t kRva_LoadStageByFloorInfo = 0xF547B00u;
    static constexpr ::std::uintptr_t kRva_LoadStageByMapDef = 0xF547BA0u;
    static constexpr ::std::uintptr_t kRva_LoadStage = 0xF547FF0u;
    static constexpr ::std::uintptr_t kRva_DestroyStage = 0xF548240u;
    static constexpr ::std::uintptr_t kRva_Destroy = 0xF548360u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF5485A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xF5485E0u;
    static constexpr ::std::uintptr_t kRva_SetCurrStage = 0xF5486C0u;
    static constexpr ::std::uintptr_t kRva_get_CurrBigStage = 0xF5487D0u;
    static constexpr ::std::uintptr_t kRva_get_CurrStage = 0xF5487E0u;
    static constexpr ::std::uintptr_t kRva_LoadStageByPath = 0xF548860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageManager_TypeDefinitionIndex = 72674u;
#pragma pack(push, 1)
class StageManager : public ::Il2CppObject {
public:
    ::RPG::GameCore::LodConfig* m_SceneLodTemplateConfig; // 0x10
    ::Il2CppDictionary<::System::String*, ::DDNEPPOHKJN*>* _dicStages; // 0x18
    ::RPG::GameCore::TAMonoTickLodConfig* m_TAMonoTickLodConfig; // 0x20
    ::DDNEPPOHKJN* m_CurrStage; // 0x28
    ::RPG::GameCore::LodConfig* m_NormDistanceLodTemplateConfig; // 0x30
    ::DDNEPPOHKJN* CacheCurrStage; // 0x38
    ::RPG::GameCore::SceneConstValueConfig* m_SceneConstValue; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::StageManager** StaticGet__instance() noexcept {
        return reinterpret_cast<::RPG::Client::StageManager**>(::Il2CppClass::GetStaticFieldFromIndex(StageManager_TypeDefinitionIndex, 0x13CF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF547A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SceneLodTemplateConfig = ::RPG::GameCore::LodConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SceneLodTemplateConfig { static constexpr ::std::uintptr_t rva = 0xF5463C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SceneLodTemplateConfig"; using Fn = Fn_get_SceneLodTemplateConfig; };
    ::RPG::GameCore::LodConfig* get_SceneLodTemplateConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_GET_SCENELODTEMPLATECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LodConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_GET_SCENELODTEMPLATECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NormDistanceLodTemplateConfig = ::RPG::GameCore::LodConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NormDistanceLodTemplateConfig { static constexpr ::std::uintptr_t rva = 0xF5464F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NormDistanceLodTemplateConfig"; using Fn = Fn_get_NormDistanceLodTemplateConfig; };
    ::RPG::GameCore::LodConfig* get_NormDistanceLodTemplateConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_GET_NORMDISTANCELODTEMPLATECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LodConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_GET_NORMDISTANCELODTEMPLATECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TAMonoTickLodConfig = ::RPG::GameCore::TAMonoTickLodConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TAMonoTickLodConfig { static constexpr ::std::uintptr_t rva = 0xF5465B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TAMonoTickLodConfig"; using Fn = Fn_get_TAMonoTickLodConfig; };
    ::RPG::GameCore::TAMonoTickLodConfig* get_TAMonoTickLodConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_GET_TAMONOTICKLODCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TAMonoTickLodConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_GET_TAMONOTICKLODCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SceneConstValue = ::RPG::GameCore::SceneConstValueConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SceneConstValue { static constexpr ::std::uintptr_t rva = 0xF5466E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SceneConstValue"; using Fn = Fn_get_SceneConstValue; };
    ::RPG::GameCore::SceneConstValueConfig* get_SceneConstValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_GET_SCENECONSTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SceneConstValueConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_GET_SCENECONSTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadIRIFBXLodSizeConfig = ::RPG::GameCore::IRIFBXLodSizeConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadIRIFBXLodSizeConfig { static constexpr ::std::uintptr_t rva = 0xF546810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadIRIFBXLodSizeConfig"; using Fn = Fn_LoadIRIFBXLodSizeConfig; };
    static ::RPG::GameCore::IRIFBXLodSizeConfig* LoadIRIFBXLodSizeConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_LOADIRIFBXLODSIZECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IRIFBXLodSizeConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_LOADIRIFBXLODSIZECONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadStageConfig = ::RPG::GameCore::StageConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadStageConfig { static constexpr ::std::uintptr_t rva = 0xF5468F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadStageConfig"; using Fn = Fn_LoadStageConfig; };
    static ::RPG::GameCore::StageConfig* LoadStageConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_LOADSTAGECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StageConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_LOADSTAGECONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadStageBaseConfig = ::RPG::GameCore::StageBaseConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadStageBaseConfig { static constexpr ::std::uintptr_t rva = 0xF5273B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadStageBaseConfig"; using Fn = Fn_LoadStageBaseConfig; };
    static ::RPG::GameCore::StageBaseConfig* LoadStageBaseConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_LOADSTAGEBASECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StageBaseConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_LOADSTAGEBASECONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryLoadStageDataConfig = ::System::Boolean (*)(::System::String*, ::RPG::GameCore::StageBaseConfig**, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_TryLoadStageDataConfig { static constexpr ::std::uintptr_t rva = 0xF5469A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryLoadStageDataConfig"; using Fn = Fn_TryLoadStageDataConfig; };
    static ::System::Boolean TryLoadStageDataConfig(::System::String* a1, ::RPG::GameCore::StageBaseConfig** a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_TRYLOADSTAGEDATACONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::RPG::GameCore::StageBaseConfig**, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_TRYLOADSTAGEDATACONFIG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadStageAutoGenConfig = ::RPG::GameCore::StageAutoGenConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadStageAutoGenConfig { static constexpr ::std::uintptr_t rva = 0xF527420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadStageAutoGenConfig"; using Fn = Fn_LoadStageAutoGenConfig; };
    static ::RPG::GameCore::StageAutoGenConfig* LoadStageAutoGenConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_LOADSTAGEAUTOGENCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StageAutoGenConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_LOADSTAGEAUTOGENCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadLodConfig = ::RPG::GameCore::LodConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadLodConfig { static constexpr ::std::uintptr_t rva = 0xF546480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadLodConfig"; using Fn = Fn_LoadLodConfig; };
    static ::RPG::GameCore::LodConfig* LoadLodConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_LOADLODCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LodConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_LOADLODCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadTAMonoTickLodConfig = ::RPG::GameCore::TAMonoTickLodConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadTAMonoTickLodConfig { static constexpr ::std::uintptr_t rva = 0xF546670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadTAMonoTickLodConfig"; using Fn = Fn_LoadTAMonoTickLodConfig; };
    static ::RPG::GameCore::TAMonoTickLodConfig* LoadTAMonoTickLodConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_LOADTAMONOTICKLODCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TAMonoTickLodConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_LOADTAMONOTICKLODCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadSceneConstValueConfig = ::RPG::GameCore::SceneConstValueConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadSceneConstValueConfig { static constexpr ::std::uintptr_t rva = 0xF5467A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadSceneConstValueConfig"; using Fn = Fn_LoadSceneConstValueConfig; };
    static ::RPG::GameCore::SceneConstValueConfig* LoadSceneConstValueConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_LOADSCENECONSTVALUECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SceneConstValueConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_LOADSCENECONSTVALUECONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadStageLodMapConfig = ::RPG::GameCore::StageLodMapConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadStageLodMapConfig { static constexpr ::std::uintptr_t rva = 0xF546BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadStageLodMapConfig"; using Fn = Fn_LoadStageLodMapConfig; };
    static ::RPG::GameCore::StageLodMapConfig* LoadStageLodMapConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_LOADSTAGELODMAPCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StageLodMapConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_LOADSTAGELODMAPCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadTerrainStageLodConfig = ::RPG::GameCore::TerrainStageLodConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadTerrainStageLodConfig { static constexpr ::std::uintptr_t rva = 0xF546D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadTerrainStageLodConfig"; using Fn = Fn_LoadTerrainStageLodConfig; };
    static ::RPG::GameCore::TerrainStageLodConfig* LoadTerrainStageLodConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_LOADTERRAINSTAGELODCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TerrainStageLodConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_LOADTERRAINSTAGELODCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadStageLodMapConfigByStageDir = ::RPG::GameCore::StageLodMapConfig* (*)(::System::String*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_LoadStageLodMapConfigByStageDir { static constexpr ::std::uintptr_t rva = 0xF546EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadStageLodMapConfigByStageDir"; using Fn = Fn_LoadStageLodMapConfigByStageDir; };
    static ::RPG::GameCore::StageLodMapConfig* LoadStageLodMapConfigByStageDir(::System::String* a1, ::Il2CppObject** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_LOADSTAGELODMAPCONFIGBYSTAGEDIR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StageLodMapConfig* (*)(::System::String*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_LOADSTAGELODMAPCONFIGBYSTAGEDIR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadOptionalLoadBlocksConfig = ::RPG::GameCore::OptionalLoadBlocksConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadOptionalLoadBlocksConfig { static constexpr ::std::uintptr_t rva = 0xF5475A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadOptionalLoadBlocksConfig"; using Fn = Fn_LoadOptionalLoadBlocksConfig; };
    static ::RPG::GameCore::OptionalLoadBlocksConfig* LoadOptionalLoadBlocksConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_LOADOPTIONALLOADBLOCKSCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::OptionalLoadBlocksConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_LOADOPTIONALLOADBLOCKSCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadOptionalBattleAreaConfigTable = ::RPG::GameCore::OptionalBattleAreaConfigTable* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadOptionalBattleAreaConfigTable { static constexpr ::std::uintptr_t rva = 0xF547610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadOptionalBattleAreaConfigTable"; using Fn = Fn_LoadOptionalBattleAreaConfigTable; };
    static ::RPG::GameCore::OptionalBattleAreaConfigTable* LoadOptionalBattleAreaConfigTable(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_LOADOPTIONALBATTLEAREACONFIGTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::OptionalBattleAreaConfigTable* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_LOADOPTIONALBATTLEAREACONFIGTABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadVolumeConfig = ::RPG::GameCore::VolumeConfig* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadVolumeConfig { static constexpr ::std::uintptr_t rva = 0xF547680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadVolumeConfig"; using Fn = Fn_LoadVolumeConfig; };
    static ::RPG::GameCore::VolumeConfig* LoadVolumeConfig(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_LOADVOLUMECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::VolumeConfig* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_LOADVOLUMECONFIG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadPVSMetaConfig = ::RPG::GameCore::StagePVSData* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadPVSMetaConfig { static constexpr ::std::uintptr_t rva = 0xF547740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadPVSMetaConfig"; using Fn = Fn_LoadPVSMetaConfig; };
    static ::RPG::GameCore::StagePVSData* LoadPVSMetaConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_LOADPVSMETACONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StagePVSData* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_LOADPVSMETACONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadStageVoxelMetaData = ::RPG::GameCore::StageVoxelMetaData* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadStageVoxelMetaData { static constexpr ::std::uintptr_t rva = 0xF5477B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadStageVoxelMetaData"; using Fn = Fn_LoadStageVoxelMetaData; };
    static ::RPG::GameCore::StageVoxelMetaData* LoadStageVoxelMetaData(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_LOADSTAGEVOXELMETADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StageVoxelMetaData* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_LOADSTAGEVOXELMETADATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadStagePVSRuntimeDebugExportData = ::RPG::GameCore::StagePVSRuntimeDebugExportData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadStagePVSRuntimeDebugExportData { static constexpr ::std::uintptr_t rva = 0xF547890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadStagePVSRuntimeDebugExportData"; using Fn = Fn_LoadStagePVSRuntimeDebugExportData; };
    ::RPG::GameCore::StagePVSRuntimeDebugExportData* LoadStagePVSRuntimeDebugExportData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_LOADSTAGEPVSRUNTIMEDEBUGEXPORTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StagePVSRuntimeDebugExportData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_LOADSTAGEPVSRUNTIMEDEBUGEXPORTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadStagePVSRuntimeReplayCaseData = ::RPG::Client::OpenWorld::PVSRuntimeReplayCaseData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadStagePVSRuntimeReplayCaseData { static constexpr ::std::uintptr_t rva = 0xF5478E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadStagePVSRuntimeReplayCaseData"; using Fn = Fn_LoadStagePVSRuntimeReplayCaseData; };
    ::RPG::Client::OpenWorld::PVSRuntimeReplayCaseData* LoadStagePVSRuntimeReplayCaseData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_LOADSTAGEPVSRUNTIMEREPLAYCASEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpenWorld::PVSRuntimeReplayCaseData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_LOADSTAGEPVSRUNTIMEREPLAYCASEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadBattleAreaConfig = ::RPG::GameCore::UnifiedBattleAreaConfig* (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadBattleAreaConfig { static constexpr ::std::uintptr_t rva = 0xF547930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBattleAreaConfig"; using Fn = Fn_LoadBattleAreaConfig; };
    static ::RPG::GameCore::UnifiedBattleAreaConfig* LoadBattleAreaConfig(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_LOADBATTLEAREACONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::UnifiedBattleAreaConfig* (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_LOADBATTLEAREACONFIG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EditorLoadStagePVSBakeConfig = ::RPG::GameCore::StagePVSBakeConfig* (*)(const ::MethodInfo*);
    struct Hook_EditorLoadStagePVSBakeConfig { static constexpr ::std::uintptr_t rva = 0xF547A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EditorLoadStagePVSBakeConfig"; using Fn = Fn_EditorLoadStagePVSBakeConfig; };
    static ::RPG::GameCore::StagePVSBakeConfig* EditorLoadStagePVSBakeConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_EDITORLOADSTAGEPVSBAKECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StagePVSBakeConfig* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_EDITORLOADSTAGEPVSBAKECONFIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LoadStageByFloorInfo = ::DDNEPPOHKJN* (*)(void*, ::RPG::GameCore::LevelFloorInfo*, ::FHNIMGBMPLN*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LoadStageByFloorInfo { static constexpr ::std::uintptr_t rva = 0xF547B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadStageByFloorInfo"; using Fn = Fn_LoadStageByFloorInfo; };
    ::DDNEPPOHKJN* LoadStageByFloorInfo(::RPG::GameCore::LevelFloorInfo* a1, ::FHNIMGBMPLN* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_LOADSTAGEBYFLOORINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DDNEPPOHKJN* (*)(void*, ::RPG::GameCore::LevelFloorInfo*, ::FHNIMGBMPLN*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_LOADSTAGEBYFLOORINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadStageByMapDef = ::DDNEPPOHKJN* (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_LoadStageByMapDef { static constexpr ::std::uintptr_t rva = 0xF547BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadStageByMapDef"; using Fn = Fn_LoadStageByMapDef; };
    ::DDNEPPOHKJN* LoadStageByMapDef(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_LOADSTAGEBYMAPDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DDNEPPOHKJN* (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_LOADSTAGEBYMAPDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadStage = ::DDNEPPOHKJN* (*)(void*, ::System::String*, ::System::UInt32, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadStage { static constexpr ::std::uintptr_t rva = 0xF547FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadStage"; using Fn = Fn_LoadStage; };
    ::DDNEPPOHKJN* LoadStage(::System::String* a1, ::System::UInt32 a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_LOADSTAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DDNEPPOHKJN* (*)(void*, ::System::String*, ::System::UInt32, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_LOADSTAGE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_DestroyStage = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DestroyStage { static constexpr ::std::uintptr_t rva = 0xF548240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyStage"; using Fn = Fn_DestroyStage; };
    ::System::Void DestroyStage(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_DESTROYSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_DESTROYSTAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Destroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0xF548360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_DESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF5485A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Instance = ::RPG::Client::StageManager* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xF5485E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::StageManager* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StageManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetCurrStage = ::System::Void (*)(void*, ::DDNEPPOHKJN*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCurrStage { static constexpr ::std::uintptr_t rva = 0xF5486C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrStage"; using Fn = Fn_SetCurrStage; };
    ::System::Void SetCurrStage(::DDNEPPOHKJN* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_SETCURRSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDNEPPOHKJN*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_SETCURRSTAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CurrBigStage = ::DDNEPPOHKJN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrBigStage { static constexpr ::std::uintptr_t rva = 0xF5487D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrBigStage"; using Fn = Fn_get_CurrBigStage; };
    ::DDNEPPOHKJN* get_CurrBigStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_GET_CURRBIGSTAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DDNEPPOHKJN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_GET_CURRBIGSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrStage = ::RPG::Client::Stage* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrStage { static constexpr ::std::uintptr_t rva = 0xF5487E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrStage"; using Fn = Fn_get_CurrStage; };
    ::RPG::Client::Stage* get_CurrStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_GET_CURRSTAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Stage* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_GET_CURRSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadStageByPath = ::DDNEPPOHKJN* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadStageByPath { static constexpr ::std::uintptr_t rva = 0xF548860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadStageByPath"; using Fn = Fn_LoadStageByPath; };
    ::DDNEPPOHKJN* LoadStageByPath(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMANAGER_LOADSTAGEBYPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DDNEPPOHKJN* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMANAGER_LOADSTAGEBYPATH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageManager) == 0x48, "StageManager size mismatch");
static_assert(offsetof(StageManager, m_SceneLodTemplateConfig) == 0x10, "StageManager.m_SceneLodTemplateConfig offset mismatch");
static_assert(offsetof(StageManager, _dicStages) == 0x18, "StageManager._dicStages offset mismatch");
static_assert(offsetof(StageManager, m_TAMonoTickLodConfig) == 0x20, "StageManager.m_TAMonoTickLodConfig offset mismatch");
static_assert(offsetof(StageManager, m_CurrStage) == 0x28, "StageManager.m_CurrStage offset mismatch");
static_assert(offsetof(StageManager, m_NormDistanceLodTemplateConfig) == 0x30, "StageManager.m_NormDistanceLodTemplateConfig offset mismatch");
static_assert(offsetof(StageManager, CacheCurrStage) == 0x38, "StageManager.CacheCurrStage offset mismatch");
static_assert(offsetof(StageManager, m_SceneConstValue) == 0x40, "StageManager.m_SceneConstValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
