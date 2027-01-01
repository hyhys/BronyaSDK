#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE76AED0)
#define RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_INIT_OFFSET UNITYSDK_OFFSET(0xE769E00)
#define RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE76A130)
#define RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_SYNCLEVELCONFIGDICT_OFFSET UNITYSDK_OFFSET(0xE769ED0)
#define RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_ISLEVELINCONFIG_OFFSET UNITYSDK_OFFSET(0xE76A1D0)
#define RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GETCURRENTLEVEL_OFFSET UNITYSDK_OFFSET(0xE76A260)
#define RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GETPRIVILEGEPOINTS_OFFSET UNITYSDK_OFFSET(0xE76A2B0)
#define RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GETPRIVILEGEPOINTSBETWEENLEVELS_OFFSET UNITYSDK_OFFSET(0xE76A370)
#define RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_UPDATECURRENTCONQUERLEVEL_OFFSET UNITYSDK_OFFSET(0xE76A470)
#define RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_UPDATECURRENTBYOFFERINGMODULE_OFFSET UNITYSDK_OFFSET(0xE76A570)
#define RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GETOFFEREDNUM_OFFSET UNITYSDK_OFFSET(0xE76A950)
#define RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GETLEVELBYOFFEREDNUM_OFFSET UNITYSDK_OFFSET(0xE76AA30)
#define RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GET_LASTCONQUERLEVEL_OFFSET UNITYSDK_OFFSET(0xE76AE30)
#define RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_SET_LASTCONQUERLEVEL_OFFSET UNITYSDK_OFFSET(0xE76AE40)
#define RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GET_CURRENTCONQUERLEVEL_OFFSET UNITYSDK_OFFSET(0xE76AE50)
#define RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_SET_CURRENTCONQUERLEVEL_OFFSET UNITYSDK_OFFSET(0xE76AE60)
#define RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GET_OFFERINGID_OFFSET UNITYSDK_OFFSET(0xE76A760)
#define RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GET_PRIVILEGEITEMID_OFFSET UNITYSDK_OFFSET(0xE76A870)
#define RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE76AE70)

namespace RPG::Client::Level {
namespace offsets {
struct ChenLingBattleConquerLevelInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79191u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelConfigDict = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentConquerLevel_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LastConquerLevel_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE76AED0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE769E00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE76A130u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_SyncLevelConfigDict = 0xE769ED0u;
    static constexpr ::std::uintptr_t kRva_IsLevelInConfig = 0xE76A1D0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentLevel = 0xE76A260u;
    static constexpr ::std::uintptr_t kRva_GetPrivilegePoints = 0xE76A2B0u;
    static constexpr ::std::uintptr_t kRva_GetPrivilegePointsBetweenLevels = 0xE76A370u;
    static constexpr ::std::uintptr_t kRva_UpdateCurrentConquerLevel = 0xE76A470u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCurrentByOfferingModule = 0xE76A570u;
    static constexpr ::std::uintptr_t kRva_GetOfferedNum = 0xE76A950u;
    static constexpr ::std::uintptr_t kRva_GetLevelByOfferedNum = 0xE76AA30u;
    static constexpr ::std::uintptr_t kRva_get_LastConquerLevel = 0xE76AE30u;
    static constexpr ::std::uintptr_t kRva_set_LastConquerLevel = 0xE76AE40u;
    static constexpr ::std::uintptr_t kRva_get_CurrentConquerLevel = 0xE76AE50u;
    static constexpr ::std::uintptr_t kRva_set_CurrentConquerLevel = 0xE76AE60u;
    static constexpr ::std::uintptr_t kRva_get_u_OfferingID = 0xE76A760u;
    static constexpr ::std::uintptr_t kRva_get_u_PrivilegeItemID = 0xE76A870u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xE76AE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleConquerLevelInfo_TypeDefinitionIndex = 79191u;
#pragma pack(push, 1)
class ChenLingBattleConquerLevelInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::IBNJHINDMIH*>* m_LevelConfigDict; // 0x10
    ::RPG::Client::Level::ChenLingConquerLevel* m_CurrentConquerLevel_k_u_BackingField; // 0x18
    ::RPG::Client::Level::ChenLingConquerLevel* m_LastConquerLevel_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE76AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE769E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE76A130u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_SyncLevelConfigDict = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncLevelConfigDict { static constexpr ::std::uintptr_t rva = 0xE769ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncLevelConfigDict"; using Fn = Fn_m_SyncLevelConfigDict; };
    ::System::Void m_SyncLevelConfigDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_SYNCLEVELCONFIGDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_SYNCLEVELCONFIGDICT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsLevelInConfig = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsLevelInConfig { static constexpr ::std::uintptr_t rva = 0xE76A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLevelInConfig"; using Fn = Fn_IsLevelInConfig; };
    ::System::Boolean IsLevelInConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_ISLEVELINCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_ISLEVELINCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentLevel { static constexpr ::std::uintptr_t rva = 0xE76A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentLevel"; using Fn = Fn_GetCurrentLevel; };
    ::System::UInt32 GetCurrentLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GETCURRENTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GETCURRENTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPrivilegePoints = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPrivilegePoints { static constexpr ::std::uintptr_t rva = 0xE76A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrivilegePoints"; using Fn = Fn_GetPrivilegePoints; };
    ::System::UInt32 GetPrivilegePoints(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GETPRIVILEGEPOINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GETPRIVILEGEPOINTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPrivilegePointsBetweenLevels = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPrivilegePointsBetweenLevels { static constexpr ::std::uintptr_t rva = 0xE76A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrivilegePointsBetweenLevels"; using Fn = Fn_GetPrivilegePointsBetweenLevels; };
    ::System::UInt32 GetPrivilegePointsBetweenLevels(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GETPRIVILEGEPOINTSBETWEENLEVELS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GETPRIVILEGEPOINTSBETWEENLEVELS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateCurrentConquerLevel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCurrentConquerLevel { static constexpr ::std::uintptr_t rva = 0xE76A470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCurrentConquerLevel"; using Fn = Fn_UpdateCurrentConquerLevel; };
    ::System::Void UpdateCurrentConquerLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_UPDATECURRENTCONQUERLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_UPDATECURRENTCONQUERLEVEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateCurrentByOfferingModule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateCurrentByOfferingModule { static constexpr ::std::uintptr_t rva = 0xE76A570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCurrentByOfferingModule"; using Fn = Fn_m_UpdateCurrentByOfferingModule; };
    ::System::Void m_UpdateCurrentByOfferingModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_UPDATECURRENTBYOFFERINGMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_UPDATECURRENTBYOFFERINGMODULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOfferedNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetOfferedNum { static constexpr ::std::uintptr_t rva = 0xE76A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOfferedNum"; using Fn = Fn_GetOfferedNum; };
    ::System::UInt32 GetOfferedNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GETOFFEREDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GETOFFEREDNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLevelByOfferedNum = ::RPG::Client::Level::ChenLingConquerLevel* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLevelByOfferedNum { static constexpr ::std::uintptr_t rva = 0xE76AA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelByOfferedNum"; using Fn = Fn_GetLevelByOfferedNum; };
    ::RPG::Client::Level::ChenLingConquerLevel* GetLevelByOfferedNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GETLEVELBYOFFEREDNUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Level::ChenLingConquerLevel* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GETLEVELBYOFFEREDNUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastConquerLevel = ::RPG::Client::Level::ChenLingConquerLevel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastConquerLevel { static constexpr ::std::uintptr_t rva = 0xE76AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastConquerLevel"; using Fn = Fn_get_LastConquerLevel; };
    ::RPG::Client::Level::ChenLingConquerLevel* get_LastConquerLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GET_LASTCONQUERLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Level::ChenLingConquerLevel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GET_LASTCONQUERLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastConquerLevel = ::System::Void (*)(void*, ::RPG::Client::Level::ChenLingConquerLevel*, const ::MethodInfo*);
    struct Hook_set_LastConquerLevel { static constexpr ::std::uintptr_t rva = 0xE76AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastConquerLevel"; using Fn = Fn_set_LastConquerLevel; };
    ::System::Void set_LastConquerLevel(::RPG::Client::Level::ChenLingConquerLevel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_SET_LASTCONQUERLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Level::ChenLingConquerLevel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_SET_LASTCONQUERLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentConquerLevel = ::RPG::Client::Level::ChenLingConquerLevel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentConquerLevel { static constexpr ::std::uintptr_t rva = 0xE76AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentConquerLevel"; using Fn = Fn_get_CurrentConquerLevel; };
    ::RPG::Client::Level::ChenLingConquerLevel* get_CurrentConquerLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GET_CURRENTCONQUERLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Level::ChenLingConquerLevel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GET_CURRENTCONQUERLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentConquerLevel = ::System::Void (*)(void*, ::RPG::Client::Level::ChenLingConquerLevel*, const ::MethodInfo*);
    struct Hook_set_CurrentConquerLevel { static constexpr ::std::uintptr_t rva = 0xE76AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentConquerLevel"; using Fn = Fn_set_CurrentConquerLevel; };
    ::System::Void set_CurrentConquerLevel(::RPG::Client::Level::ChenLingConquerLevel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_SET_CURRENTCONQUERLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Level::ChenLingConquerLevel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_SET_CURRENTCONQUERLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_OfferingID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OfferingID { static constexpr ::std::uintptr_t rva = 0xE76A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OfferingID"; using Fn = Fn_get_u_OfferingID; };
    ::System::UInt32 get_u_OfferingID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GET_OFFERINGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GET_OFFERINGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_PrivilegeItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PrivilegeItemID { static constexpr ::std::uintptr_t rva = 0xE76A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PrivilegeItemID"; using Fn = Fn_get_u_PrivilegeItemID; };
    ::System::UInt32 get_u_PrivilegeItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GET_PRIVILEGEITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GET_PRIVILEGEITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xE76AE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVEL_CHENLINGBATTLECONQUERLEVELINFO_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleConquerLevelInfo) == 0x28, "ChenLingBattleConquerLevelInfo size mismatch");
static_assert(offsetof(ChenLingBattleConquerLevelInfo, m_LevelConfigDict) == 0x10, "ChenLingBattleConquerLevelInfo.m_LevelConfigDict offset mismatch");
static_assert(offsetof(ChenLingBattleConquerLevelInfo, m_CurrentConquerLevel_k_u_BackingField) == 0x18, "ChenLingBattleConquerLevelInfo.m_CurrentConquerLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleConquerLevelInfo, m_LastConquerLevel_k_u_BackingField) == 0x20, "ChenLingBattleConquerLevelInfo.m_LastConquerLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Level
