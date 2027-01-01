#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/hn/HNPHKCCICPM.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/no/NOGKOJCAFAE.h"

#define RPG_CLIENT_ROGUEAREADATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF35D670)
#define RPG_CLIENT_ROGUEAREADATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF35D5B0)
#define RPG_CLIENT_ROGUEAREADATA_REFRESHSTATUS_OFFSET UNITYSDK_OFFSET(0xF35D680)
#define RPG_CLIENT_ROGUEAREADATA_SETUNLOCKSTATUS_OFFSET UNITYSDK_OFFSET(0xF35D700)
#define RPG_CLIENT_ROGUEAREADATA_SETTAKENREWARD_OFFSET UNITYSDK_OFFSET(0xF35D750)
#define RPG_CLIENT_ROGUEAREADATA_GETMAXSCORE_OFFSET UNITYSDK_OFFSET(0xF35D7A0)
#define RPG_CLIENT_ROGUEAREADATA_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xF35D950)
#define RPG_CLIENT_ROGUEAREADATA_SET_AREAID_OFFSET UNITYSDK_OFFSET(0xF35D960)
#define RPG_CLIENT_ROGUEAREADATA_GET_ROGUEAREASTATUS_OFFSET UNITYSDK_OFFSET(0xF35D970)
#define RPG_CLIENT_ROGUEAREADATA_SET_ROGUEAREASTATUS_OFFSET UNITYSDK_OFFSET(0xF35D980)
#define RPG_CLIENT_ROGUEAREADATA_GET_ROGUESTATUS_OFFSET UNITYSDK_OFFSET(0xF35D990)
#define RPG_CLIENT_ROGUEAREADATA_SET_ROGUESTATUS_OFFSET UNITYSDK_OFFSET(0xF35D9A0)
#define RPG_CLIENT_ROGUEAREADATA_GET_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xF35D9B0)
#define RPG_CLIENT_ROGUEAREADATA_SET_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xF35D9C0)
#define RPG_CLIENT_ROGUEAREADATA_GET_MAPID_OFFSET UNITYSDK_OFFSET(0xF35D9D0)
#define RPG_CLIENT_ROGUEAREADATA_SET_MAPID_OFFSET UNITYSDK_OFFSET(0xF35D9E0)
#define RPG_CLIENT_ROGUEAREADATA_GET_CURREACHROOMNUM_OFFSET UNITYSDK_OFFSET(0xF35D9F0)
#define RPG_CLIENT_ROGUEAREADATA_SET_CURREACHROOMNUM_OFFSET UNITYSDK_OFFSET(0xF35DA00)
#define RPG_CLIENT_ROGUEAREADATA_GET_ISDOING_OFFSET UNITYSDK_OFFSET(0xF35DA10)
#define RPG_CLIENT_ROGUEAREADATA_GET_ROGUEAREAROW_OFFSET UNITYSDK_OFFSET(0xF35D8E0)
#define RPG_CLIENT_ROGUEAREADATA_GET_AREAPROGRESSID_OFFSET UNITYSDK_OFFSET(0xF35DA60)
#define RPG_CLIENT_ROGUEAREADATA_GET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0xF35DB90)
#define RPG_CLIENT_ROGUEAREADATA_GET_ISACTIVITY_OFFSET UNITYSDK_OFFSET(0xF35DCC0)

namespace RPG::Client {
namespace offsets {
struct RogueAreaData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70608u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RogueAreaRow = 0x10u;
    static constexpr ::std::size_t kField_m_IsRewardTaken_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RogueStatus_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_CurReachRoomNum_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RogueAreaStatus_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_AreaID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MapID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF35D670u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF35D5B0u;
    static constexpr ::std::uintptr_t kRva_RefreshStatus = 0xF35D680u;
    static constexpr ::std::uintptr_t kRva_SetUnlockStatus = 0xF35D700u;
    static constexpr ::std::uintptr_t kRva_SetTakenReward = 0xF35D750u;
    static constexpr ::std::uintptr_t kRva_GetMaxScore = 0xF35D7A0u;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xF35D950u;
    static constexpr ::std::uintptr_t kRva_set_AreaID = 0xF35D960u;
    static constexpr ::std::uintptr_t kRva_get_RogueAreaStatus = 0xF35D970u;
    static constexpr ::std::uintptr_t kRva_set_RogueAreaStatus = 0xF35D980u;
    static constexpr ::std::uintptr_t kRva_get_RogueStatus = 0xF35D990u;
    static constexpr ::std::uintptr_t kRva_set_RogueStatus = 0xF35D9A0u;
    static constexpr ::std::uintptr_t kRva_get_IsRewardTaken = 0xF35D9B0u;
    static constexpr ::std::uintptr_t kRva_set_IsRewardTaken = 0xF35D9C0u;
    static constexpr ::std::uintptr_t kRva_get_MapID = 0xF35D9D0u;
    static constexpr ::std::uintptr_t kRva_set_MapID = 0xF35D9E0u;
    static constexpr ::std::uintptr_t kRva_get_CurReachRoomNum = 0xF35D9F0u;
    static constexpr ::std::uintptr_t kRva_set_CurReachRoomNum = 0xF35DA00u;
    static constexpr ::std::uintptr_t kRva_get_IsDoing = 0xF35DA10u;
    static constexpr ::std::uintptr_t kRva_get_RogueAreaRow = 0xF35D8E0u;
    static constexpr ::std::uintptr_t kRva_get_AreaProgressID = 0xF35DA60u;
    static constexpr ::std::uintptr_t kRva_get_Difficulty = 0xF35DB90u;
    static constexpr ::std::uintptr_t kRva_get_IsActivity = 0xF35DCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueAreaData_TypeDefinitionIndex = 70608u;
#pragma pack(push, 1)
class RogueAreaData : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueAreaConfigRow* m_RogueAreaRow; // 0x10
    ::System::Boolean m_IsRewardTaken_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::NOGKOJCAFAE m_RogueStatus_k_u_BackingField; // 0x1C
    ::System::UInt32 m_CurReachRoomNum_k_u_BackingField; // 0x20
    ::HNPHKCCICPM m_RogueAreaStatus_k_u_BackingField; // 0x24
    ::System::UInt32 m_AreaID_k_u_BackingField; // 0x28
    ::System::UInt32 m_MapID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF35D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAREADATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAREADATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueAreaData* (*)(::CAJEBOPPMCJ*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF35D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueAreaData* Create(::CAJEBOPPMCJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAREADATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueAreaData* (*)(::CAJEBOPPMCJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAREADATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RefreshStatus = ::System::Void (*)(void*, ::CAJEBOPPMCJ*, const ::MethodInfo*);
    struct Hook_RefreshStatus { static constexpr ::std::uintptr_t rva = 0xF35D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshStatus"; using Fn = Fn_RefreshStatus; };
    ::System::Void RefreshStatus(::CAJEBOPPMCJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAREADATA_REFRESHSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAJEBOPPMCJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAREADATA_REFRESHSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetUnlockStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetUnlockStatus { static constexpr ::std::uintptr_t rva = 0xF35D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUnlockStatus"; using Fn = Fn_SetUnlockStatus; };
    ::System::Void SetUnlockStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAREADATA_SETUNLOCKSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAREADATA_SETUNLOCKSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTakenReward = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTakenReward { static constexpr ::std::uintptr_t rva = 0xF35D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTakenReward"; using Fn = Fn_SetTakenReward; };
    ::System::Void SetTakenReward(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAREADATA_SETTAKENREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAREADATA_SETTAKENREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMaxScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxScore { static constexpr ::std::uintptr_t rva = 0xF35D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxScore"; using Fn = Fn_GetMaxScore; };
    ::System::UInt32 GetMaxScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAREADATA_GETMAXSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAREADATA_GETMAXSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xF35D950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::UInt32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAREADATA_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAREADATA_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AreaID { static constexpr ::std::uintptr_t rva = 0xF35D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaID"; using Fn = Fn_set_AreaID; };
    ::System::Void set_AreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAREADATA_SET_AREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAREADATA_SET_AREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RogueAreaStatus = ::HNPHKCCICPM (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueAreaStatus { static constexpr ::std::uintptr_t rva = 0xF35D970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueAreaStatus"; using Fn = Fn_get_RogueAreaStatus; };
    ::HNPHKCCICPM get_RogueAreaStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAREADATA_GET_ROGUEAREASTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HNPHKCCICPM (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAREADATA_GET_ROGUEAREASTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueAreaStatus = ::System::Void (*)(void*, ::HNPHKCCICPM, const ::MethodInfo*);
    struct Hook_set_RogueAreaStatus { static constexpr ::std::uintptr_t rva = 0xF35D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueAreaStatus"; using Fn = Fn_set_RogueAreaStatus; };
    ::System::Void set_RogueAreaStatus(::HNPHKCCICPM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAREADATA_SET_ROGUEAREASTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNPHKCCICPM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAREADATA_SET_ROGUEAREASTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RogueStatus = ::NOGKOJCAFAE (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueStatus { static constexpr ::std::uintptr_t rva = 0xF35D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueStatus"; using Fn = Fn_get_RogueStatus; };
    ::NOGKOJCAFAE get_RogueStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAREADATA_GET_ROGUESTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NOGKOJCAFAE (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAREADATA_GET_ROGUESTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueStatus = ::System::Void (*)(void*, ::NOGKOJCAFAE, const ::MethodInfo*);
    struct Hook_set_RogueStatus { static constexpr ::std::uintptr_t rva = 0xF35D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueStatus"; using Fn = Fn_set_RogueStatus; };
    ::System::Void set_RogueStatus(::NOGKOJCAFAE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAREADATA_SET_ROGUESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NOGKOJCAFAE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAREADATA_SET_ROGUESTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRewardTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRewardTaken { static constexpr ::std::uintptr_t rva = 0xF35D9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRewardTaken"; using Fn = Fn_get_IsRewardTaken; };
    ::System::Boolean get_IsRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAREADATA_GET_ISREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAREADATA_GET_ISREWARDTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRewardTaken = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRewardTaken { static constexpr ::std::uintptr_t rva = 0xF35D9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRewardTaken"; using Fn = Fn_set_IsRewardTaken; };
    ::System::Void set_IsRewardTaken(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAREADATA_SET_ISREWARDTAKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAREADATA_SET_ISREWARDTAKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapID { static constexpr ::std::uintptr_t rva = 0xF35D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapID"; using Fn = Fn_get_MapID; };
    ::System::UInt32 get_MapID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAREADATA_GET_MAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAREADATA_GET_MAPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MapID { static constexpr ::std::uintptr_t rva = 0xF35D9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapID"; using Fn = Fn_set_MapID; };
    ::System::Void set_MapID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAREADATA_SET_MAPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAREADATA_SET_MAPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurReachRoomNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurReachRoomNum { static constexpr ::std::uintptr_t rva = 0xF35D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurReachRoomNum"; using Fn = Fn_get_CurReachRoomNum; };
    ::System::UInt32 get_CurReachRoomNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAREADATA_GET_CURREACHROOMNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAREADATA_GET_CURREACHROOMNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurReachRoomNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurReachRoomNum { static constexpr ::std::uintptr_t rva = 0xF35DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurReachRoomNum"; using Fn = Fn_set_CurReachRoomNum; };
    ::System::Void set_CurReachRoomNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAREADATA_SET_CURREACHROOMNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAREADATA_SET_CURREACHROOMNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDoing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDoing { static constexpr ::std::uintptr_t rva = 0xF35DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDoing"; using Fn = Fn_get_IsDoing; };
    ::System::Boolean get_IsDoing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAREADATA_GET_ISDOING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAREADATA_GET_ISDOING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RogueAreaRow = ::RPG::GameCore::RogueAreaConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueAreaRow { static constexpr ::std::uintptr_t rva = 0xF35D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueAreaRow"; using Fn = Fn_get_RogueAreaRow; };
    ::RPG::GameCore::RogueAreaConfigRow* get_RogueAreaRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAREADATA_GET_ROGUEAREAROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueAreaConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAREADATA_GET_ROGUEAREAROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaProgressID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaProgressID { static constexpr ::std::uintptr_t rva = 0xF35DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaProgressID"; using Fn = Fn_get_AreaProgressID; };
    ::System::UInt32 get_AreaProgressID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAREADATA_GET_AREAPROGRESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAREADATA_GET_AREAPROGRESSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Difficulty = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Difficulty { static constexpr ::std::uintptr_t rva = 0xF35DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Difficulty"; using Fn = Fn_get_Difficulty; };
    ::System::UInt32 get_Difficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAREADATA_GET_DIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAREADATA_GET_DIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActivity = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActivity { static constexpr ::std::uintptr_t rva = 0xF35DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActivity"; using Fn = Fn_get_IsActivity; };
    ::System::Boolean get_IsActivity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAREADATA_GET_ISACTIVITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAREADATA_GET_ISACTIVITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueAreaData) == 0x30, "RogueAreaData size mismatch");
static_assert(offsetof(RogueAreaData, m_RogueAreaRow) == 0x10, "RogueAreaData.m_RogueAreaRow offset mismatch");
static_assert(offsetof(RogueAreaData, m_IsRewardTaken_k_u_BackingField) == 0x18, "RogueAreaData.m_IsRewardTaken_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueAreaData, m_RogueStatus_k_u_BackingField) == 0x1C, "RogueAreaData.m_RogueStatus_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueAreaData, m_CurReachRoomNum_k_u_BackingField) == 0x20, "RogueAreaData.m_CurReachRoomNum_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueAreaData, m_RogueAreaStatus_k_u_BackingField) == 0x24, "RogueAreaData.m_RogueAreaStatus_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueAreaData, m_AreaID_k_u_BackingField) == 0x28, "RogueAreaData.m_AreaID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueAreaData, m_MapID_k_u_BackingField) == 0x2C, "RogueAreaData.m_MapID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
