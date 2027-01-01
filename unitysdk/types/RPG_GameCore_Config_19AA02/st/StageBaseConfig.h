#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_STAGEBASECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC5EFE0)
#define RPG_GAMECORE_STAGEBASECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC5EEB0)
#define RPG_GAMECORE_STAGEBASECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC5EFF0)
#define RPG_GAMECORE_STAGEBASECONFIG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FC60200)
#define RPG_GAMECORE_STAGEBASECONFIG_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FC604E0)
#define RPG_GAMECORE_STAGEBASECONFIG_NLCCMIIAJNJ_OFFSET UNITYSDK_OFFSET(0x1FC62250)
#define RPG_GAMECORE_STAGEBASECONFIG_OMCEFHPDIEC_OFFSET UNITYSDK_OFFSET(0x1FC62390)
#define RPG_GAMECORE_STAGEBASECONFIG_GET_ACTIVEBLOCKNODECONFIGLIST_OFFSET UNITYSDK_OFFSET(0x1FC623C0)
#define RPG_GAMECORE_STAGEBASECONFIG_JCPAIPCJMLE_OFFSET UNITYSDK_OFFSET(0x1FC623F0)
#define RPG_GAMECORE_STAGEBASECONFIG_GET_ENABLENORMDISTANCELODTEMPLATE_OFFSET UNITYSDK_OFFSET(0x1FC62400)
#define RPG_GAMECORE_STAGEBASECONFIG_GET_PVSENABLEREGIONFILTER_OFFSET UNITYSDK_OFFSET(0x1FC62440)

namespace RPG::GameCore {
namespace offsets {
struct StageBaseConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19953u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_Index = 0x18u;
    static constexpr ::std::size_t kField_ParentStageName = 0x20u;
    static constexpr ::std::size_t kField_RegionPath = 0x28u;
    static constexpr ::std::size_t kField_IRILodConfigPath = 0x30u;
    static constexpr ::std::size_t kField_BlockNodeConfigList = 0x38u;
    static constexpr ::std::size_t kField_IslandConfigList = 0x40u;
    static constexpr ::std::size_t kField_AliasConfigList = 0x48u;
    static constexpr ::std::size_t kField_SharedAliasConfigList = 0x50u;
    static constexpr ::std::size_t kField_BlockOverlayConfigList = 0x58u;
    static constexpr ::std::size_t kField_VolumeConfigPath = 0x60u;
    static constexpr ::std::size_t kField_OfflineCullingCellSize = 0x68u;
    static constexpr ::std::size_t kField_PVSMetaDataPath = 0x70u;
    static constexpr ::std::size_t kField_UsePVS = 0x78u;
    static constexpr ::std::size_t kField_UseSplittingItem = 0x7Cu;
    static constexpr ::std::size_t kField_ExternalConfigPaths = 0x80u;
    static constexpr ::std::size_t kField_StageFeatureTags = 0x88u;
    static constexpr ::std::size_t kField_GrassOverrideConfigs = 0x90u;
    static constexpr ::std::size_t kField_OverrideStageLodConfig = 0x98u;
    static constexpr ::std::size_t kField_OverrideStageNormDistanceLodConfig = 0xA0u;
    static constexpr ::std::size_t kField_StageVersionData = 0xA8u;
    static constexpr ::std::size_t kField_SubStageData = 0xB0u;
    static constexpr ::std::size_t kField_m_ActiveBlockNodeConfig = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC5EFE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC5EEB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC5EFF0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FC60200u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FC604E0u;
    static constexpr ::std::uintptr_t kRva_NLCCMIIAJNJ = 0x1FC62250u;
    static constexpr ::std::uintptr_t kRva_OMCEFHPDIEC = 0x1FC62390u;
    static constexpr ::std::uintptr_t kRva_get_ActiveBlockNodeConfigList = 0x1FC623C0u;
    static constexpr ::std::uintptr_t kRva_JCPAIPCJMLE = 0x1FC623F0u;
    static constexpr ::std::uintptr_t kRva_get_EnableNormDistanceLodTemplate = 0x1FC62400u;
    static constexpr ::std::uintptr_t kRva_get_PVSEnableRegionFilter = 0x1FC62440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageBaseConfig_TypeDefinitionIndex = 19953u;
#pragma pack(push, 1)
class StageBaseConfig : public ::RPG::GameCore::JsonConfig {
public:
    using u_u_O = ::RPG::GameCore::StageBaseConfig__u_u_O;
    ::System::String* Name; // 0x10
    ::System::UInt32 Index; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* ParentStageName; // 0x20
    ::System::String* RegionPath; // 0x28
    ::System::String* IRILodConfigPath; // 0x30
    ::Il2CppArray<::RPG::GameCore::BlockNodeConfig*>* BlockNodeConfigList; // 0x38
    ::Il2CppArray<::RPG::GameCore::StageIslandConfig*>* IslandConfigList; // 0x40
    ::Il2CppArray<::System::String*>* AliasConfigList; // 0x48
    ::Il2CppArray<::System::String*>* SharedAliasConfigList; // 0x50
    ::Il2CppArray<::System::String*>* BlockOverlayConfigList; // 0x58
    ::System::String* VolumeConfigPath; // 0x60
    ::System::Single OfflineCullingCellSize; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::System::String* PVSMetaDataPath; // 0x70
    ::System::Int32 UsePVS; // 0x78
    ::System::Boolean UseSplittingItem; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::Il2CppDictionary<::System::String*, ::System::String*>* ExternalConfigPaths; // 0x80
    ::RPG::GameCore::HoyoTagContainer* StageFeatureTags; // 0x88
    ::Il2CppDictionary<::RPG::GameCore::GraphicQuality, ::RPG::GameCore::StageGrassOverrideConfig*>* GrassOverrideConfigs; // 0x90
    ::Il2CppDictionary<::System::String*, ::System::String*>* OverrideStageLodConfig; // 0x98
    ::Il2CppDictionary<::System::String*, ::System::String*>* OverrideStageNormDistanceLodConfig; // 0xA0
    ::RPG::GameCore::StageVersionData* StageVersionData; // 0xA8
    ::RPG::GameCore::SubStageData* SubStageData; // 0xB0
    ::Il2CppList<::RPG::GameCore::BlockNodeConfig*>* m_ActiveBlockNodeConfig; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC5EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEBASECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEBASECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageBaseConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC5EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageBaseConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEBASECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageBaseConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEBASECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageBaseConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC5EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageBaseConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEBASECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageBaseConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEBASECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::StageBaseConfig**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FC60200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::StageBaseConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEBASECONFIG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::StageBaseConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEBASECONFIG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::StageBaseConfig*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FC604E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::StageBaseConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEBASECONFIG_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::StageBaseConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEBASECONFIG_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NLCCMIIAJNJ = ::Il2CppList<::RPG::GameCore::BlockNodeConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_NLCCMIIAJNJ { static constexpr ::std::uintptr_t rva = 0x1FC62250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLCCMIIAJNJ"; using Fn = Fn_NLCCMIIAJNJ; };
    ::Il2CppList<::RPG::GameCore::BlockNodeConfig*>* NLCCMIIAJNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEBASECONFIG_NLCCMIIAJNJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::BlockNodeConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEBASECONFIG_NLCCMIIAJNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OMCEFHPDIEC = ::Il2CppArray<::RPG::GameCore::BlockNodeConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_OMCEFHPDIEC { static constexpr ::std::uintptr_t rva = 0x1FC62390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMCEFHPDIEC"; using Fn = Fn_OMCEFHPDIEC; };
    ::Il2CppArray<::RPG::GameCore::BlockNodeConfig*>* OMCEFHPDIEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEBASECONFIG_OMCEFHPDIEC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::BlockNodeConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEBASECONFIG_OMCEFHPDIEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActiveBlockNodeConfigList = ::Il2CppList<::RPG::GameCore::BlockNodeConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveBlockNodeConfigList { static constexpr ::std::uintptr_t rva = 0x1FC623C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveBlockNodeConfigList"; using Fn = Fn_get_ActiveBlockNodeConfigList; };
    ::Il2CppList<::RPG::GameCore::BlockNodeConfig*>* get_ActiveBlockNodeConfigList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEBASECONFIG_GET_ACTIVEBLOCKNODECONFIGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::BlockNodeConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEBASECONFIG_GET_ACTIVEBLOCKNODECONFIGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JCPAIPCJMLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCPAIPCJMLE { static constexpr ::std::uintptr_t rva = 0x1FC623F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCPAIPCJMLE"; using Fn = Fn_JCPAIPCJMLE; };
    ::System::Void JCPAIPCJMLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEBASECONFIG_JCPAIPCJMLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEBASECONFIG_JCPAIPCJMLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableNormDistanceLodTemplate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableNormDistanceLodTemplate { static constexpr ::std::uintptr_t rva = 0x1FC62400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableNormDistanceLodTemplate"; using Fn = Fn_get_EnableNormDistanceLodTemplate; };
    ::System::Boolean get_EnableNormDistanceLodTemplate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEBASECONFIG_GET_ENABLENORMDISTANCELODTEMPLATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEBASECONFIG_GET_ENABLENORMDISTANCELODTEMPLATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PVSEnableRegionFilter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PVSEnableRegionFilter { static constexpr ::std::uintptr_t rva = 0x1FC62440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PVSEnableRegionFilter"; using Fn = Fn_get_PVSEnableRegionFilter; };
    ::System::Boolean get_PVSEnableRegionFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEBASECONFIG_GET_PVSENABLEREGIONFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEBASECONFIG_GET_PVSENABLEREGIONFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageBaseConfig) == 0xC0, "StageBaseConfig size mismatch");
static_assert(offsetof(StageBaseConfig, Name) == 0x10, "StageBaseConfig.Name offset mismatch");
static_assert(offsetof(StageBaseConfig, Index) == 0x18, "StageBaseConfig.Index offset mismatch");
static_assert(offsetof(StageBaseConfig, ParentStageName) == 0x20, "StageBaseConfig.ParentStageName offset mismatch");
static_assert(offsetof(StageBaseConfig, RegionPath) == 0x28, "StageBaseConfig.RegionPath offset mismatch");
static_assert(offsetof(StageBaseConfig, IRILodConfigPath) == 0x30, "StageBaseConfig.IRILodConfigPath offset mismatch");
static_assert(offsetof(StageBaseConfig, BlockNodeConfigList) == 0x38, "StageBaseConfig.BlockNodeConfigList offset mismatch");
static_assert(offsetof(StageBaseConfig, IslandConfigList) == 0x40, "StageBaseConfig.IslandConfigList offset mismatch");
static_assert(offsetof(StageBaseConfig, AliasConfigList) == 0x48, "StageBaseConfig.AliasConfigList offset mismatch");
static_assert(offsetof(StageBaseConfig, SharedAliasConfigList) == 0x50, "StageBaseConfig.SharedAliasConfigList offset mismatch");
static_assert(offsetof(StageBaseConfig, BlockOverlayConfigList) == 0x58, "StageBaseConfig.BlockOverlayConfigList offset mismatch");
static_assert(offsetof(StageBaseConfig, VolumeConfigPath) == 0x60, "StageBaseConfig.VolumeConfigPath offset mismatch");
static_assert(offsetof(StageBaseConfig, OfflineCullingCellSize) == 0x68, "StageBaseConfig.OfflineCullingCellSize offset mismatch");
static_assert(offsetof(StageBaseConfig, PVSMetaDataPath) == 0x70, "StageBaseConfig.PVSMetaDataPath offset mismatch");
static_assert(offsetof(StageBaseConfig, UsePVS) == 0x78, "StageBaseConfig.UsePVS offset mismatch");
static_assert(offsetof(StageBaseConfig, UseSplittingItem) == 0x7C, "StageBaseConfig.UseSplittingItem offset mismatch");
static_assert(offsetof(StageBaseConfig, ExternalConfigPaths) == 0x80, "StageBaseConfig.ExternalConfigPaths offset mismatch");
static_assert(offsetof(StageBaseConfig, StageFeatureTags) == 0x88, "StageBaseConfig.StageFeatureTags offset mismatch");
static_assert(offsetof(StageBaseConfig, GrassOverrideConfigs) == 0x90, "StageBaseConfig.GrassOverrideConfigs offset mismatch");
static_assert(offsetof(StageBaseConfig, OverrideStageLodConfig) == 0x98, "StageBaseConfig.OverrideStageLodConfig offset mismatch");
static_assert(offsetof(StageBaseConfig, OverrideStageNormDistanceLodConfig) == 0xA0, "StageBaseConfig.OverrideStageNormDistanceLodConfig offset mismatch");
static_assert(offsetof(StageBaseConfig, StageVersionData) == 0xA8, "StageBaseConfig.StageVersionData offset mismatch");
static_assert(offsetof(StageBaseConfig, SubStageData) == 0xB0, "StageBaseConfig.SubStageData offset mismatch");
static_assert(offsetof(StageBaseConfig, m_ActiveBlockNodeConfig) == 0xB8, "StageBaseConfig.m_ActiveBlockNodeConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
