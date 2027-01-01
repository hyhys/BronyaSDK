#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MAINMISSIONINFOCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8E71D0)
#define RPG_GAMECORE_MAINMISSIONINFOCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8E6CB0)
#define RPG_GAMECORE_MAINMISSIONINFOCONFIG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F8E71E0)

namespace RPG::GameCore {
namespace offsets {
struct MainMissionInfoConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19829u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MainMissionID = 0x10u;
    static constexpr ::std::size_t kField_PrologueSubMssionID = 0x14u;
    static constexpr ::std::size_t kField_StartSubMissionList = 0x18u;
    static constexpr ::std::size_t kField_FinishSubMissionList = 0x20u;
    static constexpr ::std::size_t kField_SubMissionList = 0x28u;
    static constexpr ::std::size_t kField_MissionCustomValueList = 0x30u;
    static constexpr ::std::size_t kField_CustomValueSaveIndexList = 0x38u;
    static constexpr ::std::size_t kField_SubMissionRelationList = 0x40u;
    static constexpr ::std::size_t kField_IsAllowInOnlineRoom = 0x48u;
    static constexpr ::std::size_t kField_IsShow = 0x49u;
    static constexpr ::std::size_t kField_UseAssistWayPoint = 0x4Au;
    static constexpr ::std::size_t kField_IsLegacyAssistWayPoint = 0x4Bu;
    static constexpr ::std::size_t kField_AssistWayPointPackList = 0x50u;
    static constexpr ::std::size_t kField_MissionCustomValueGroupConfigPack = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8E71D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8E6CB0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F8E71E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MainMissionInfoConfig_TypeDefinitionIndex = 19829u;
#pragma pack(push, 1)
class MainMissionInfoConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 MainMissionID; // 0x10
    ::System::UInt32 PrologueSubMssionID; // 0x14
    ::Il2CppArray<::System::UInt32>* StartSubMissionList; // 0x18
    ::Il2CppArray<::System::UInt32>* FinishSubMissionList; // 0x20
    ::Il2CppArray<::RPG::GameCore::SubMissionInfoConfig*>* SubMissionList; // 0x28
    ::Il2CppArray<::RPG::GameCore::MissionCustomValue*>* MissionCustomValueList; // 0x30
    ::Il2CppArray<::System::String*>* CustomValueSaveIndexList; // 0x38
    ::Il2CppArray<::RPG::GameCore::SubMissionRelationConfig*>* SubMissionRelationList; // 0x40
    ::System::Boolean IsAllowInOnlineRoom; // 0x48
    ::System::Boolean IsShow; // 0x49
    ::System::Boolean UseAssistWayPoint; // 0x4A
    ::System::Boolean IsLegacyAssistWayPoint; // 0x4B
    ::std::uint8_t _pad_0x4C[0x4];
    ::Il2CppArray<::RPG::GameCore::AssistWayPointPack*>* AssistWayPointPackList; // 0x50
    ::RPG::GameCore::MissionCustomValueGroupConfigPack* MissionCustomValueGroupConfigPack; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8E71D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAINMISSIONINFOCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAINMISSIONINFOCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MainMissionInfoConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8E6CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MainMissionInfoConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAINMISSIONINFOCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MainMissionInfoConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAINMISSIONINFOCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::MainMissionInfoConfig**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F8E71E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::MainMissionInfoConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAINMISSIONINFOCONFIG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::MainMissionInfoConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAINMISSIONINFOCONFIG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MainMissionInfoConfig) == 0x60, "MainMissionInfoConfig size mismatch");
static_assert(offsetof(MainMissionInfoConfig, MainMissionID) == 0x10, "MainMissionInfoConfig.MainMissionID offset mismatch");
static_assert(offsetof(MainMissionInfoConfig, PrologueSubMssionID) == 0x14, "MainMissionInfoConfig.PrologueSubMssionID offset mismatch");
static_assert(offsetof(MainMissionInfoConfig, StartSubMissionList) == 0x18, "MainMissionInfoConfig.StartSubMissionList offset mismatch");
static_assert(offsetof(MainMissionInfoConfig, FinishSubMissionList) == 0x20, "MainMissionInfoConfig.FinishSubMissionList offset mismatch");
static_assert(offsetof(MainMissionInfoConfig, SubMissionList) == 0x28, "MainMissionInfoConfig.SubMissionList offset mismatch");
static_assert(offsetof(MainMissionInfoConfig, MissionCustomValueList) == 0x30, "MainMissionInfoConfig.MissionCustomValueList offset mismatch");
static_assert(offsetof(MainMissionInfoConfig, CustomValueSaveIndexList) == 0x38, "MainMissionInfoConfig.CustomValueSaveIndexList offset mismatch");
static_assert(offsetof(MainMissionInfoConfig, SubMissionRelationList) == 0x40, "MainMissionInfoConfig.SubMissionRelationList offset mismatch");
static_assert(offsetof(MainMissionInfoConfig, IsAllowInOnlineRoom) == 0x48, "MainMissionInfoConfig.IsAllowInOnlineRoom offset mismatch");
static_assert(offsetof(MainMissionInfoConfig, IsShow) == 0x49, "MainMissionInfoConfig.IsShow offset mismatch");
static_assert(offsetof(MainMissionInfoConfig, UseAssistWayPoint) == 0x4A, "MainMissionInfoConfig.UseAssistWayPoint offset mismatch");
static_assert(offsetof(MainMissionInfoConfig, IsLegacyAssistWayPoint) == 0x4B, "MainMissionInfoConfig.IsLegacyAssistWayPoint offset mismatch");
static_assert(offsetof(MainMissionInfoConfig, AssistWayPointPackList) == 0x50, "MainMissionInfoConfig.AssistWayPointPackList offset mismatch");
static_assert(offsetof(MainMissionInfoConfig, MissionCustomValueGroupConfigPack) == 0x58, "MainMissionInfoConfig.MissionCustomValueGroupConfigPack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
