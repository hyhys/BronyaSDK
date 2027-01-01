#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityLodTemplateName.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelLittleGameLoadType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/na/NamedLevelObjectInfo.h"

#define RPG_GAMECORE_LEVELLITTLEGAMEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F89EF30)
#define RPG_GAMECORE_LEVELLITTLEGAMEINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F89EEF0)
#define RPG_GAMECORE_LEVELLITTLEGAMEINFO_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F89EF40)

namespace RPG::GameCore {
namespace offsets {
struct LevelLittleGameInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18128u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RotX = 0x38u;
    static constexpr ::std::size_t kField_RotZ = 0x3Cu;
    static constexpr ::std::size_t kField_GameType = 0x40u;
    static constexpr ::std::size_t kField_LevelConfigPath = 0x48u;
    static constexpr ::std::size_t kField_LoadType = 0x50u;
    static constexpr ::std::size_t kField_EnableDelayLoad = 0x54u;
    static constexpr ::std::size_t kField_LoadGroupPropertyName = 0x58u;
    static constexpr ::std::size_t kField_LoadGroupPropertyValues = 0x60u;
    static constexpr ::std::size_t kField_LevelVarBinding = 0x68u;
    static constexpr ::std::size_t kField_EnableOverrideLodTemplate = 0x70u;
    static constexpr ::std::size_t kField_LodTemplateOverride = 0x74u;
    static constexpr ::std::size_t kField_PuzzleAreaName = 0x78u;
    static constexpr ::std::size_t kField_AdditiveLoadArea = 0x80u;
    static constexpr ::std::size_t kField_HideAllEntityOnEnter = 0x81u;
    static constexpr ::std::size_t kField_HideCurrentGroupEntityOnEnter = 0x82u;
    static constexpr ::std::size_t kField_GroupsToKeepOnEnter = 0x88u;
    static constexpr ::std::size_t kField_NavInfo = 0x90u;
    static constexpr ::std::size_t kField_IsEnablePVS = 0x98u;
    static constexpr ::std::size_t kField_RequireMissionInfo = 0xA0u;
    static constexpr ::std::size_t kField_MinimapFogIDList = 0xA8u;
    static constexpr ::std::size_t kField_SandboxProfileRef = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F89EF30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F89EEF0u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F89EF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelLittleGameInfo_TypeDefinitionIndex = 18128u;
#pragma pack(push, 1)
class LevelLittleGameInfo : public ::RPG::GameCore::NamedLevelObjectInfo {
public:
    ::System::Single RotX; // 0x38
    ::System::Single RotZ; // 0x3C
    ::RPG::GameCore::LittleGameType GameType; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::System::String* LevelConfigPath; // 0x48
    ::RPG::GameCore::LevelLittleGameLoadType LoadType; // 0x50
    ::System::Boolean EnableDelayLoad; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::String* LoadGroupPropertyName; // 0x58
    ::Il2CppArray<::System::Int16>* LoadGroupPropertyValues; // 0x60
    ::RPG::GameCore::LittleGameLevelVarBindingMap* LevelVarBinding; // 0x68
    ::System::Boolean EnableOverrideLodTemplate; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::RPG::GameCore::EntityLodTemplateName LodTemplateOverride; // 0x74
    ::System::String* PuzzleAreaName; // 0x78
    ::System::Boolean AdditiveLoadArea; // 0x80
    ::System::Boolean HideAllEntityOnEnter; // 0x81
    ::System::Boolean HideCurrentGroupEntityOnEnter; // 0x82
    ::std::uint8_t _pad_0x83[0x5];
    ::Il2CppArray<::System::UInt32>* GroupsToKeepOnEnter; // 0x88
    ::RPG::GameCore::LittleGameNavInfo* NavInfo; // 0x90
    ::System::Boolean IsEnablePVS; // 0x98
    ::std::uint8_t _pad_0x99[0x7];
    ::RPG::GameCore::LittleGameRequireMissionInfo* RequireMissionInfo; // 0xA0
    ::Il2CppArray<::System::UInt32>* MinimapFogIDList; // 0xA8
    ::RPG::GameCore::LittleGameSandboxProfileRef* SandboxProfileRef; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F89EF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELLITTLEGAMEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELLITTLEGAMEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelLittleGameInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F89EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelLittleGameInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELLITTLEGAMEINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelLittleGameInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELLITTLEGAMEINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelLittleGameInfo*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F89EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelLittleGameInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELLITTLEGAMEINFO_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelLittleGameInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELLITTLEGAMEINFO_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelLittleGameInfo) == 0xB8, "LevelLittleGameInfo size mismatch");
static_assert(offsetof(LevelLittleGameInfo, RotX) == 0x38, "LevelLittleGameInfo.RotX offset mismatch");
static_assert(offsetof(LevelLittleGameInfo, RotZ) == 0x3C, "LevelLittleGameInfo.RotZ offset mismatch");
static_assert(offsetof(LevelLittleGameInfo, GameType) == 0x40, "LevelLittleGameInfo.GameType offset mismatch");
static_assert(offsetof(LevelLittleGameInfo, LevelConfigPath) == 0x48, "LevelLittleGameInfo.LevelConfigPath offset mismatch");
static_assert(offsetof(LevelLittleGameInfo, LoadType) == 0x50, "LevelLittleGameInfo.LoadType offset mismatch");
static_assert(offsetof(LevelLittleGameInfo, EnableDelayLoad) == 0x54, "LevelLittleGameInfo.EnableDelayLoad offset mismatch");
static_assert(offsetof(LevelLittleGameInfo, LoadGroupPropertyName) == 0x58, "LevelLittleGameInfo.LoadGroupPropertyName offset mismatch");
static_assert(offsetof(LevelLittleGameInfo, LoadGroupPropertyValues) == 0x60, "LevelLittleGameInfo.LoadGroupPropertyValues offset mismatch");
static_assert(offsetof(LevelLittleGameInfo, LevelVarBinding) == 0x68, "LevelLittleGameInfo.LevelVarBinding offset mismatch");
static_assert(offsetof(LevelLittleGameInfo, EnableOverrideLodTemplate) == 0x70, "LevelLittleGameInfo.EnableOverrideLodTemplate offset mismatch");
static_assert(offsetof(LevelLittleGameInfo, LodTemplateOverride) == 0x74, "LevelLittleGameInfo.LodTemplateOverride offset mismatch");
static_assert(offsetof(LevelLittleGameInfo, PuzzleAreaName) == 0x78, "LevelLittleGameInfo.PuzzleAreaName offset mismatch");
static_assert(offsetof(LevelLittleGameInfo, AdditiveLoadArea) == 0x80, "LevelLittleGameInfo.AdditiveLoadArea offset mismatch");
static_assert(offsetof(LevelLittleGameInfo, HideAllEntityOnEnter) == 0x81, "LevelLittleGameInfo.HideAllEntityOnEnter offset mismatch");
static_assert(offsetof(LevelLittleGameInfo, HideCurrentGroupEntityOnEnter) == 0x82, "LevelLittleGameInfo.HideCurrentGroupEntityOnEnter offset mismatch");
static_assert(offsetof(LevelLittleGameInfo, GroupsToKeepOnEnter) == 0x88, "LevelLittleGameInfo.GroupsToKeepOnEnter offset mismatch");
static_assert(offsetof(LevelLittleGameInfo, NavInfo) == 0x90, "LevelLittleGameInfo.NavInfo offset mismatch");
static_assert(offsetof(LevelLittleGameInfo, IsEnablePVS) == 0x98, "LevelLittleGameInfo.IsEnablePVS offset mismatch");
static_assert(offsetof(LevelLittleGameInfo, RequireMissionInfo) == 0xA0, "LevelLittleGameInfo.RequireMissionInfo offset mismatch");
static_assert(offsetof(LevelLittleGameInfo, MinimapFogIDList) == 0xA8, "LevelLittleGameInfo.MinimapFogIDList offset mismatch");
static_assert(offsetof(LevelLittleGameInfo, SandboxProfileRef) == 0xB0, "LevelLittleGameInfo.SandboxProfileRef offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
