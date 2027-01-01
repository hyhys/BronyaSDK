#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ConditionIconData.h"

#define RPG_CLIENT_CHENLINGBATTLE_CONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0xDCA3CB0)
#define RPG_CLIENT_CHENLINGBATTLE_CONDITION_CREATE_OFFSET UNITYSDK_OFFSET(0xDCA3B80)
#define RPG_CLIENT_CHENLINGBATTLE_CONDITION_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xDCA3D70)
#define RPG_CLIENT_CHENLINGBATTLE_CONDITION_SETCURRENTPROGRESS_OFFSET UNITYSDK_OFFSET(0xDCA3D20)
#define RPG_CLIENT_CHENLINGBATTLE_CONDITION_GET_ISMEET_OFFSET UNITYSDK_OFFSET(0xDCA3E40)
#define RPG_CLIENT_CHENLINGBATTLE_CONDITION_GET_CURRENTPROGRESS_OFFSET UNITYSDK_OFFSET(0xDCA3F20)
#define RPG_CLIENT_CHENLINGBATTLE_CONDITION_GET_TARGETPROGRESS_OFFSET UNITYSDK_OFFSET(0xDCA3ED0)
#define RPG_CLIENT_CHENLINGBATTLE_CONDITION_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDCA3F60)
#define RPG_CLIENT_CHENLINGBATTLE_CONDITION_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xDC9FED0)
#define RPG_CLIENT_CHENLINGBATTLE_CONDITION_ISNEEDCARDCONFIG_OFFSET UNITYSDK_OFFSET(0xDCA3FB0)
#define RPG_CLIENT_CHENLINGBATTLE_CONDITION_GETREQUIREDBUILDINGID_OFFSET UNITYSDK_OFFSET(0xDCA4270)
#define RPG_CLIENT_CHENLINGBATTLE_CONDITION_GETREQUIREDBUILDINGLEVEL_OFFSET UNITYSDK_OFFSET(0xDCA43B0)
#define RPG_CLIENT_CHENLINGBATTLE_CONDITION_GETREQUIREDENCHANTID_OFFSET UNITYSDK_OFFSET(0xDCA4340)
#define RPG_CLIENT_CHENLINGBATTLE_CONDITION_GETREQUIREDENCHANTLEVEL_OFFSET UNITYSDK_OFFSET(0xDCA4450)
#define RPG_CLIENT_CHENLINGBATTLE_CONDITION_GETREQUIREDSOLDIERID_OFFSET UNITYSDK_OFFSET(0xDCA42E0)
#define RPG_CLIENT_CHENLINGBATTLE_CONDITION_GETREQUIREDSOLDIERLEVEL_OFFSET UNITYSDK_OFFSET(0xDCA44F0)
#define RPG_CLIENT_CHENLINGBATTLE_CONDITION_GETICONPATH_OFFSET UNITYSDK_OFFSET(0xDCA4570)
#define RPG_CLIENT_CHENLINGBATTLE_CONDITION_GETDESC_OFFSET UNITYSDK_OFFSET(0xDCA4830)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct Condition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79923u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DescConfig = 0x10u;
    static constexpr ::std::size_t kField_m_Config = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentProgress = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCA3CB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDCA3B80u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xDCA3D70u;
    static constexpr ::std::uintptr_t kRva_SetCurrentProgress = 0xDCA3D20u;
    static constexpr ::std::uintptr_t kRva_get_IsMeet = 0xDCA3E40u;
    static constexpr ::std::uintptr_t kRva_get_CurrentProgress = 0xDCA3F20u;
    static constexpr ::std::uintptr_t kRva_get_TargetProgress = 0xDCA3ED0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDCA3F60u;
    static constexpr ::std::uintptr_t kRva_get_ConfigID = 0xDC9FED0u;
    static constexpr ::std::uintptr_t kRva_IsNeedCardConfig = 0xDCA3FB0u;
    static constexpr ::std::uintptr_t kRva_GetRequiredBuildingID = 0xDCA4270u;
    static constexpr ::std::uintptr_t kRva_GetRequiredBuildingLevel = 0xDCA43B0u;
    static constexpr ::std::uintptr_t kRva_GetRequiredEnchantID = 0xDCA4340u;
    static constexpr ::std::uintptr_t kRva_GetRequiredEnchantLevel = 0xDCA4450u;
    static constexpr ::std::uintptr_t kRva_GetRequiredSoldierID = 0xDCA42E0u;
    static constexpr ::std::uintptr_t kRva_GetRequiredSoldierLevel = 0xDCA44F0u;
    static constexpr ::std::uintptr_t kRva_GetIconPath = 0xDCA4570u;
    static constexpr ::std::uintptr_t kRva_GetDesc = 0xDCA4830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Condition_TypeDefinitionIndex = 79923u;
#pragma pack(push, 1)
class Condition : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChenLingConditionDescRow* m_DescConfig; // 0x10
    ::RPG::GameCore::ChenLingConditionRow* m_Config; // 0x18
    ::System::UInt32 m_CurrentProgress; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCA3CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CONDITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CONDITION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingBattle::Condition* (*)(::AFDJNEOHCLB*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDCA3B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingBattle::Condition* Create(::AFDJNEOHCLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CONDITION_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::Condition* (*)(::AFDJNEOHCLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CONDITION_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::ChenLingBattle::Condition* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xDCA3D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::ChenLingBattle::Condition* Create_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CONDITION_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::Condition* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CONDITION_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetCurrentProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetCurrentProgress { static constexpr ::std::uintptr_t rva = 0xDCA3D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentProgress"; using Fn = Fn_SetCurrentProgress; };
    ::System::Void SetCurrentProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CONDITION_SETCURRENTPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CONDITION_SETCURRENTPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMeet = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMeet { static constexpr ::std::uintptr_t rva = 0xDCA3E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMeet"; using Fn = Fn_get_IsMeet; };
    ::System::Boolean get_IsMeet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CONDITION_GET_ISMEET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CONDITION_GET_ISMEET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentProgress { static constexpr ::std::uintptr_t rva = 0xDCA3F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentProgress"; using Fn = Fn_get_CurrentProgress; };
    ::System::UInt32 get_CurrentProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CONDITION_GET_CURRENTPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CONDITION_GET_CURRENTPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetProgress { static constexpr ::std::uintptr_t rva = 0xDCA3ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetProgress"; using Fn = Fn_get_TargetProgress; };
    ::System::UInt32 get_TargetProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CONDITION_GET_TARGETPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CONDITION_GET_TARGETPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::ChenLingConditionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDCA3F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::ChenLingConditionType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CONDITION_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingConditionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CONDITION_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigID { static constexpr ::std::uintptr_t rva = 0xDC9FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigID"; using Fn = Fn_get_ConfigID; };
    ::System::UInt32 get_ConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CONDITION_GET_CONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CONDITION_GET_CONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNeedCardConfig = ::System::Boolean (*)(void*, ::RPG::Client::ChenLingBattle::CardConfig*, const ::MethodInfo*);
    struct Hook_IsNeedCardConfig { static constexpr ::std::uintptr_t rva = 0xDCA3FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNeedCardConfig"; using Fn = Fn_IsNeedCardConfig; };
    ::System::Boolean IsNeedCardConfig(::RPG::Client::ChenLingBattle::CardConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CONDITION_ISNEEDCARDCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChenLingBattle::CardConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CONDITION_ISNEEDCARDCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRequiredBuildingID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRequiredBuildingID { static constexpr ::std::uintptr_t rva = 0xDCA4270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRequiredBuildingID"; using Fn = Fn_GetRequiredBuildingID; };
    ::System::UInt32 GetRequiredBuildingID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CONDITION_GETREQUIREDBUILDINGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CONDITION_GETREQUIREDBUILDINGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRequiredBuildingLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRequiredBuildingLevel { static constexpr ::std::uintptr_t rva = 0xDCA43B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRequiredBuildingLevel"; using Fn = Fn_GetRequiredBuildingLevel; };
    ::System::UInt32 GetRequiredBuildingLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CONDITION_GETREQUIREDBUILDINGLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CONDITION_GETREQUIREDBUILDINGLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRequiredEnchantID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRequiredEnchantID { static constexpr ::std::uintptr_t rva = 0xDCA4340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRequiredEnchantID"; using Fn = Fn_GetRequiredEnchantID; };
    ::System::UInt32 GetRequiredEnchantID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CONDITION_GETREQUIREDENCHANTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CONDITION_GETREQUIREDENCHANTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRequiredEnchantLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRequiredEnchantLevel { static constexpr ::std::uintptr_t rva = 0xDCA4450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRequiredEnchantLevel"; using Fn = Fn_GetRequiredEnchantLevel; };
    ::System::UInt32 GetRequiredEnchantLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CONDITION_GETREQUIREDENCHANTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CONDITION_GETREQUIREDENCHANTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRequiredSoldierID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRequiredSoldierID { static constexpr ::std::uintptr_t rva = 0xDCA42E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRequiredSoldierID"; using Fn = Fn_GetRequiredSoldierID; };
    ::System::UInt32 GetRequiredSoldierID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CONDITION_GETREQUIREDSOLDIERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CONDITION_GETREQUIREDSOLDIERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRequiredSoldierLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRequiredSoldierLevel { static constexpr ::std::uintptr_t rva = 0xDCA44F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRequiredSoldierLevel"; using Fn = Fn_GetRequiredSoldierLevel; };
    ::System::UInt32 GetRequiredSoldierLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CONDITION_GETREQUIREDSOLDIERLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CONDITION_GETREQUIREDSOLDIERLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIconPath = ::RPG::Client::ChenLingBattle::ConditionIconData (*)(void*, const ::MethodInfo*);
    struct Hook_GetIconPath { static constexpr ::std::uintptr_t rva = 0xDCA4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIconPath"; using Fn = Fn_GetIconPath; };
    ::RPG::Client::ChenLingBattle::ConditionIconData GetIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CONDITION_GETICONPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::ConditionIconData (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CONDITION_GETICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDesc { static constexpr ::std::uintptr_t rva = 0xDCA4830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDesc"; using Fn = Fn_GetDesc; };
    ::System::String* GetDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CONDITION_GETDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CONDITION_GETDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Condition) == 0x28, "Condition size mismatch");
static_assert(offsetof(Condition, m_DescConfig) == 0x10, "Condition.m_DescConfig offset mismatch");
static_assert(offsetof(Condition, m_Config) == 0x18, "Condition.m_Config offset mismatch");
static_assert(offsetof(Condition, m_CurrentProgress) == 0x20, "Condition.m_CurrentProgress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
