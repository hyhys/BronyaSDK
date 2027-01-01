#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChronicleNodeType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHRONICLENODECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6718A0)
#define RPG_GAMECORE_CHRONICLENODECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F671240)

namespace RPG::GameCore {
namespace offsets {
struct ChronicleNodeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19785u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_World = 0x14u;
    static constexpr ::std::size_t kField_StoryActID = 0x18u;
    static constexpr ::std::size_t kField_PosX = 0x1Cu;
    static constexpr ::std::size_t kField_PosY = 0x20u;
    static constexpr ::std::size_t kField_NodeType = 0x24u;
    static constexpr ::std::size_t kField_NodeNameParam = 0x28u;
    static constexpr ::std::size_t kField_ImagePath = 0x30u;
    static constexpr ::std::size_t kField_ImagePathFemale = 0x38u;
    static constexpr ::std::size_t kField_LastMission = 0x40u;
    static constexpr ::std::size_t kField_FinishMission = 0x44u;
    static constexpr ::std::size_t kField_BelongingLine = 0x48u;
    static constexpr ::std::size_t kField_CompationPartnerList = 0x50u;
    static constexpr ::std::size_t kField_CustomUnlockConditionList = 0x58u;
    static constexpr ::std::size_t kField_SubGraphPath = 0x60u;
    static constexpr ::std::size_t kField_ConnectionList = 0x68u;
    static constexpr ::std::size_t kField_IsBaseLine = 0x70u;
    static constexpr ::std::size_t kField_IsForceExpand = 0x71u;
    static constexpr ::std::size_t kField_StartMission = 0x74u;
    static constexpr ::std::size_t kField_CustomShowConditionList = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6718A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F671240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChronicleNodeConfig_TypeDefinitionIndex = 19785u;
#pragma pack(push, 1)
class ChronicleNodeConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ID; // 0x10
    ::System::UInt32 World; // 0x14
    ::System::UInt32 StoryActID; // 0x18
    ::System::Single PosX; // 0x1C
    ::System::Single PosY; // 0x20
    ::RPG::GameCore::ChronicleNodeType NodeType; // 0x24
    ::System::UInt32 NodeNameParam; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* ImagePath; // 0x30
    ::System::String* ImagePathFemale; // 0x38
    ::System::UInt32 LastMission; // 0x40
    ::System::UInt32 FinishMission; // 0x44
    ::System::UInt32 BelongingLine; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::Il2CppArray<::System::UInt32>* CompationPartnerList; // 0x50
    ::Il2CppArray<::RPG::GameCore::ChronicleCustomUnlockConditionConfig*>* CustomUnlockConditionList; // 0x58
    ::System::String* SubGraphPath; // 0x60
    ::Il2CppArray<::RPG::GameCore::ChronicleConnectionConfig*>* ConnectionList; // 0x68
    ::System::Boolean IsBaseLine; // 0x70
    ::System::Boolean IsForceExpand; // 0x71
    ::std::uint8_t _pad_0x72[0x2];
    ::System::UInt32 StartMission; // 0x74
    ::Il2CppArray<::RPG::GameCore::ChronicleCustomShowCondition*>* CustomShowConditionList; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6718A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHRONICLENODECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHRONICLENODECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChronicleNodeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F671240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChronicleNodeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHRONICLENODECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChronicleNodeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHRONICLENODECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChronicleNodeConfig) == 0x80, "ChronicleNodeConfig size mismatch");
static_assert(offsetof(ChronicleNodeConfig, ID) == 0x10, "ChronicleNodeConfig.ID offset mismatch");
static_assert(offsetof(ChronicleNodeConfig, World) == 0x14, "ChronicleNodeConfig.World offset mismatch");
static_assert(offsetof(ChronicleNodeConfig, StoryActID) == 0x18, "ChronicleNodeConfig.StoryActID offset mismatch");
static_assert(offsetof(ChronicleNodeConfig, PosX) == 0x1C, "ChronicleNodeConfig.PosX offset mismatch");
static_assert(offsetof(ChronicleNodeConfig, PosY) == 0x20, "ChronicleNodeConfig.PosY offset mismatch");
static_assert(offsetof(ChronicleNodeConfig, NodeType) == 0x24, "ChronicleNodeConfig.NodeType offset mismatch");
static_assert(offsetof(ChronicleNodeConfig, NodeNameParam) == 0x28, "ChronicleNodeConfig.NodeNameParam offset mismatch");
static_assert(offsetof(ChronicleNodeConfig, ImagePath) == 0x30, "ChronicleNodeConfig.ImagePath offset mismatch");
static_assert(offsetof(ChronicleNodeConfig, ImagePathFemale) == 0x38, "ChronicleNodeConfig.ImagePathFemale offset mismatch");
static_assert(offsetof(ChronicleNodeConfig, LastMission) == 0x40, "ChronicleNodeConfig.LastMission offset mismatch");
static_assert(offsetof(ChronicleNodeConfig, FinishMission) == 0x44, "ChronicleNodeConfig.FinishMission offset mismatch");
static_assert(offsetof(ChronicleNodeConfig, BelongingLine) == 0x48, "ChronicleNodeConfig.BelongingLine offset mismatch");
static_assert(offsetof(ChronicleNodeConfig, CompationPartnerList) == 0x50, "ChronicleNodeConfig.CompationPartnerList offset mismatch");
static_assert(offsetof(ChronicleNodeConfig, CustomUnlockConditionList) == 0x58, "ChronicleNodeConfig.CustomUnlockConditionList offset mismatch");
static_assert(offsetof(ChronicleNodeConfig, SubGraphPath) == 0x60, "ChronicleNodeConfig.SubGraphPath offset mismatch");
static_assert(offsetof(ChronicleNodeConfig, ConnectionList) == 0x68, "ChronicleNodeConfig.ConnectionList offset mismatch");
static_assert(offsetof(ChronicleNodeConfig, IsBaseLine) == 0x70, "ChronicleNodeConfig.IsBaseLine offset mismatch");
static_assert(offsetof(ChronicleNodeConfig, IsForceExpand) == 0x71, "ChronicleNodeConfig.IsForceExpand offset mismatch");
static_assert(offsetof(ChronicleNodeConfig, StartMission) == 0x74, "ChronicleNodeConfig.StartMission offset mismatch");
static_assert(offsetof(ChronicleNodeConfig, CustomShowConditionList) == 0x78, "ChronicleNodeConfig.CustomShowConditionList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
