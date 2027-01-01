#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MapEntityDef.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CampType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LLADGGNOJPG_CTOR_OFFSET UNITYSDK_OFFSET(0xC760660)
#define LLADGGNOJPG_GET_SUMMONUNITID_OFFSET UNITYSDK_OFFSET(0xC760360)
#define LLADGGNOJPG_SET_SUMMONUNITID_OFFSET UNITYSDK_OFFSET(0xC760370)
#define LLADGGNOJPG_GET_SUMMONERSERVERENTITYID_OFFSET UNITYSDK_OFFSET(0xC760380)
#define LLADGGNOJPG_SET_SUMMONERSERVERENTITYID_OFFSET UNITYSDK_OFFSET(0xC760390)
#define LLADGGNOJPG_GET_ATTACHENTITYSERVERENTITYID_OFFSET UNITYSDK_OFFSET(0xC7603A0)
#define LLADGGNOJPG_SET_ATTACHENTITYSERVERENTITYID_OFFSET UNITYSDK_OFFSET(0xC7603B0)
#define LLADGGNOJPG_GET_ROWDATA_OFFSET UNITYSDK_OFFSET(0xC7603C0)
#define LLADGGNOJPG_SET_ROWDATA_OFFSET UNITYSDK_OFFSET(0xC7603D0)
#define LLADGGNOJPG_GET_CONFIGDATA_OFFSET UNITYSDK_OFFSET(0xC7603E0)
#define LLADGGNOJPG_SET_CONFIGDATA_OFFSET UNITYSDK_OFFSET(0xC7603F0)
#define LLADGGNOJPG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC760400)
#define LLADGGNOJPG_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC760410)
#define LLADGGNOJPG_GET_CAMPID_OFFSET UNITYSDK_OFFSET(0xC760420)
#define LLADGGNOJPG_SET_CAMPID_OFFSET UNITYSDK_OFFSET(0xC760430)
#define LLADGGNOJPG_GET_LIFETIME_OFFSET UNITYSDK_OFFSET(0xC760440)
#define LLADGGNOJPG_SET_LIFETIME_OFFSET UNITYSDK_OFFSET(0xC760450)
#define LLADGGNOJPG_GET_CREATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xC760460)
#define LLADGGNOJPG_SET_CREATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xC760470)
#define LLADGGNOJPG_MJJNLOKEPAC_OFFSET UNITYSDK_OFFSET(0xC760480)
#define LLADGGNOJPG_GET_TRIGGERNAMELIST_OFFSET UNITYSDK_OFFSET(0xC760640)
#define LLADGGNOJPG_SET_TRIGGERNAMELIST_OFFSET UNITYSDK_OFFSET(0xC760650)
#define LLADGGNOJPG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC7607F0)
#define LLADGGNOJPG_LJGBKFPHOBH_OFFSET UNITYSDK_OFFSET(0xC7604F0)

namespace offsets {
struct LLADGGNOJPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64727u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RowData_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_ConfigData_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_TriggerNameList_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_CampID_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_CreateTimeStamp_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_SummonUnitID_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_AttachEntityServerEntityID_k_u_BackingField = 0x8Cu;
    static constexpr ::std::size_t kField_m_LifeTime_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_SummonerServerEntityID_k_u_BackingField = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC760660u;
    static constexpr ::std::uintptr_t kRva_get_SummonUnitID = 0xC760360u;
    static constexpr ::std::uintptr_t kRva_set_SummonUnitID = 0xC760370u;
    static constexpr ::std::uintptr_t kRva_get_SummonerServerEntityID = 0xC760380u;
    static constexpr ::std::uintptr_t kRva_set_SummonerServerEntityID = 0xC760390u;
    static constexpr ::std::uintptr_t kRva_get_AttachEntityServerEntityID = 0xC7603A0u;
    static constexpr ::std::uintptr_t kRva_set_AttachEntityServerEntityID = 0xC7603B0u;
    static constexpr ::std::uintptr_t kRva_get_RowData = 0xC7603C0u;
    static constexpr ::std::uintptr_t kRva_set_RowData = 0xC7603D0u;
    static constexpr ::std::uintptr_t kRva_get_ConfigData = 0xC7603E0u;
    static constexpr ::std::uintptr_t kRva_set_ConfigData = 0xC7603F0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xC760400u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xC760410u;
    static constexpr ::std::uintptr_t kRva_get_CampID = 0xC760420u;
    static constexpr ::std::uintptr_t kRva_set_CampID = 0xC760430u;
    static constexpr ::std::uintptr_t kRva_get_LifeTime = 0xC760440u;
    static constexpr ::std::uintptr_t kRva_set_LifeTime = 0xC760450u;
    static constexpr ::std::uintptr_t kRva_get_CreateTimeStamp = 0xC760460u;
    static constexpr ::std::uintptr_t kRva_set_CreateTimeStamp = 0xC760470u;
    static constexpr ::std::uintptr_t kRva_MJJNLOKEPAC = 0xC760480u;
    static constexpr ::std::uintptr_t kRva_get_TriggerNameList = 0xC760640u;
    static constexpr ::std::uintptr_t kRva_set_TriggerNameList = 0xC760650u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC7607F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_LJGBKFPHOBH = 0xC7604F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLADGGNOJPG_TypeDefinitionIndex = 64727u;
#pragma pack(push, 1)
class LLADGGNOJPG : public ::RPG::Client::MapEntityDef {
public:
    ::RPG::GameCore::SummonUnitDataRow* m_RowData_k_u_BackingField; // 0x58
    ::System::String* m_Name_k_u_BackingField; // 0x60
    ::RPG::GameCore::SummonUnitConfig* m_ConfigData_k_u_BackingField; // 0x68
    ::Il2CppList<::System::String*>* m_TriggerNameList_k_u_BackingField; // 0x70
    ::RPG::GameCore::CampType m_CampID_k_u_BackingField; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::System::UInt64 m_CreateTimeStamp_k_u_BackingField; // 0x80
    ::System::UInt32 m_SummonUnitID_k_u_BackingField; // 0x88
    ::System::UInt32 m_AttachEntityServerEntityID_k_u_BackingField; // 0x8C
    ::System::Single m_LifeTime_k_u_BackingField; // 0x90
    ::System::UInt32 m_SummonerServerEntityID_k_u_BackingField; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::JMKCMFMGBJO*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC760660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::JMKCMFMGBJO* a3, ::System::String* a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Quaternion a6, ::UnityEngine::Vector3 a7, ::System::UInt32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLADGGNOJPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::JMKCMFMGBJO*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLADGGNOJPG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_get_SummonUnitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SummonUnitID { static constexpr ::std::uintptr_t rva = 0xC760360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SummonUnitID"; using Fn = Fn_get_SummonUnitID; };
    ::System::UInt32 get_SummonUnitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLADGGNOJPG_GET_SUMMONUNITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLADGGNOJPG_GET_SUMMONUNITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SummonUnitID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SummonUnitID { static constexpr ::std::uintptr_t rva = 0xC760370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SummonUnitID"; using Fn = Fn_set_SummonUnitID; };
    ::System::Void set_SummonUnitID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLADGGNOJPG_SET_SUMMONUNITID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLADGGNOJPG_SET_SUMMONUNITID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SummonerServerEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SummonerServerEntityID { static constexpr ::std::uintptr_t rva = 0xC760380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SummonerServerEntityID"; using Fn = Fn_get_SummonerServerEntityID; };
    ::System::UInt32 get_SummonerServerEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLADGGNOJPG_GET_SUMMONERSERVERENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLADGGNOJPG_GET_SUMMONERSERVERENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SummonerServerEntityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SummonerServerEntityID { static constexpr ::std::uintptr_t rva = 0xC760390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SummonerServerEntityID"; using Fn = Fn_set_SummonerServerEntityID; };
    ::System::Void set_SummonerServerEntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLADGGNOJPG_SET_SUMMONERSERVERENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLADGGNOJPG_SET_SUMMONERSERVERENTITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttachEntityServerEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttachEntityServerEntityID { static constexpr ::std::uintptr_t rva = 0xC7603A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttachEntityServerEntityID"; using Fn = Fn_get_AttachEntityServerEntityID; };
    ::System::UInt32 get_AttachEntityServerEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLADGGNOJPG_GET_ATTACHENTITYSERVERENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLADGGNOJPG_GET_ATTACHENTITYSERVERENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttachEntityServerEntityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AttachEntityServerEntityID { static constexpr ::std::uintptr_t rva = 0xC7603B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttachEntityServerEntityID"; using Fn = Fn_set_AttachEntityServerEntityID; };
    ::System::Void set_AttachEntityServerEntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLADGGNOJPG_SET_ATTACHENTITYSERVERENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLADGGNOJPG_SET_ATTACHENTITYSERVERENTITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RowData = ::RPG::GameCore::SummonUnitDataRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RowData { static constexpr ::std::uintptr_t rva = 0xC7603C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RowData"; using Fn = Fn_get_RowData; };
    ::RPG::GameCore::SummonUnitDataRow* get_RowData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLADGGNOJPG_GET_ROWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SummonUnitDataRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLADGGNOJPG_GET_ROWDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RowData = ::System::Void (*)(void*, ::RPG::GameCore::SummonUnitDataRow*, const ::MethodInfo*);
    struct Hook_set_RowData { static constexpr ::std::uintptr_t rva = 0xC7603D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RowData"; using Fn = Fn_set_RowData; };
    ::System::Void set_RowData(::RPG::GameCore::SummonUnitDataRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLADGGNOJPG_SET_ROWDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SummonUnitDataRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLADGGNOJPG_SET_ROWDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConfigData = ::RPG::GameCore::SummonUnitConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigData { static constexpr ::std::uintptr_t rva = 0xC7603E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigData"; using Fn = Fn_get_ConfigData; };
    ::RPG::GameCore::SummonUnitConfig* get_ConfigData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLADGGNOJPG_GET_CONFIGDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SummonUnitConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLADGGNOJPG_GET_CONFIGDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConfigData = ::System::Void (*)(void*, ::RPG::GameCore::SummonUnitConfig*, const ::MethodInfo*);
    struct Hook_set_ConfigData { static constexpr ::std::uintptr_t rva = 0xC7603F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConfigData"; using Fn = Fn_set_ConfigData; };
    ::System::Void set_ConfigData(::RPG::GameCore::SummonUnitConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLADGGNOJPG_SET_CONFIGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SummonUnitConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLADGGNOJPG_SET_CONFIGDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xC760400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLADGGNOJPG_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLADGGNOJPG_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xC760410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLADGGNOJPG_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLADGGNOJPG_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CampID = ::RPG::GameCore::CampType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CampID { static constexpr ::std::uintptr_t rva = 0xC760420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CampID"; using Fn = Fn_get_CampID; };
    ::RPG::GameCore::CampType get_CampID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLADGGNOJPG_GET_CAMPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CampType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLADGGNOJPG_GET_CAMPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CampID = ::System::Void (*)(void*, ::RPG::GameCore::CampType, const ::MethodInfo*);
    struct Hook_set_CampID { static constexpr ::std::uintptr_t rva = 0xC760430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CampID"; using Fn = Fn_set_CampID; };
    ::System::Void set_CampID(::RPG::GameCore::CampType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLADGGNOJPG_SET_CAMPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CampType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLADGGNOJPG_SET_CAMPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LifeTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LifeTime { static constexpr ::std::uintptr_t rva = 0xC760440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LifeTime"; using Fn = Fn_get_LifeTime; };
    ::System::Single get_LifeTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLADGGNOJPG_GET_LIFETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLADGGNOJPG_GET_LIFETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LifeTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LifeTime { static constexpr ::std::uintptr_t rva = 0xC760450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LifeTime"; using Fn = Fn_set_LifeTime; };
    ::System::Void set_LifeTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLADGGNOJPG_SET_LIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLADGGNOJPG_SET_LIFETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CreateTimeStamp = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CreateTimeStamp { static constexpr ::std::uintptr_t rva = 0xC760460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CreateTimeStamp"; using Fn = Fn_get_CreateTimeStamp; };
    ::System::UInt64 get_CreateTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLADGGNOJPG_GET_CREATETIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLADGGNOJPG_GET_CREATETIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CreateTimeStamp = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_CreateTimeStamp { static constexpr ::std::uintptr_t rva = 0xC760470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CreateTimeStamp"; using Fn = Fn_set_CreateTimeStamp; };
    ::System::Void set_CreateTimeStamp(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLADGGNOJPG_SET_CREATETIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLADGGNOJPG_SET_CREATETIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJJNLOKEPAC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MJJNLOKEPAC { static constexpr ::std::uintptr_t rva = 0xC760480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJJNLOKEPAC"; using Fn = Fn_MJJNLOKEPAC; };
    ::System::Single MJJNLOKEPAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLADGGNOJPG_MJJNLOKEPAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLADGGNOJPG_MJJNLOKEPAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TriggerNameList = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerNameList { static constexpr ::std::uintptr_t rva = 0xC760640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerNameList"; using Fn = Fn_get_TriggerNameList; };
    ::Il2CppList<::System::String*>* get_TriggerNameList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLADGGNOJPG_GET_TRIGGERNAMELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLADGGNOJPG_GET_TRIGGERNAMELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TriggerNameList = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_TriggerNameList { static constexpr ::std::uintptr_t rva = 0xC760650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TriggerNameList"; using Fn = Fn_set_TriggerNameList; };
    ::System::Void set_TriggerNameList(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLADGGNOJPG_SET_TRIGGERNAMELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLADGGNOJPG_SET_TRIGGERNAMELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC7607F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLADGGNOJPG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLADGGNOJPG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_LJGBKFPHOBH = ::System::Single (*)(::System::Single, ::System::UInt64, const ::MethodInfo*);
    struct Hook_LJGBKFPHOBH { static constexpr ::std::uintptr_t rva = 0xC7604F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJGBKFPHOBH"; using Fn = Fn_LJGBKFPHOBH; };
    static ::System::Single LJGBKFPHOBH(::System::Single a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLADGGNOJPG_LJGBKFPHOBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLADGGNOJPG_LJGBKFPHOBH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLADGGNOJPG) == 0x98, "LLADGGNOJPG size mismatch");
static_assert(offsetof(LLADGGNOJPG, m_RowData_k_u_BackingField) == 0x58, "LLADGGNOJPG.m_RowData_k_u_BackingField offset mismatch");
static_assert(offsetof(LLADGGNOJPG, m_Name_k_u_BackingField) == 0x60, "LLADGGNOJPG.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(LLADGGNOJPG, m_ConfigData_k_u_BackingField) == 0x68, "LLADGGNOJPG.m_ConfigData_k_u_BackingField offset mismatch");
static_assert(offsetof(LLADGGNOJPG, m_TriggerNameList_k_u_BackingField) == 0x70, "LLADGGNOJPG.m_TriggerNameList_k_u_BackingField offset mismatch");
static_assert(offsetof(LLADGGNOJPG, m_CampID_k_u_BackingField) == 0x78, "LLADGGNOJPG.m_CampID_k_u_BackingField offset mismatch");
static_assert(offsetof(LLADGGNOJPG, m_CreateTimeStamp_k_u_BackingField) == 0x80, "LLADGGNOJPG.m_CreateTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(LLADGGNOJPG, m_SummonUnitID_k_u_BackingField) == 0x88, "LLADGGNOJPG.m_SummonUnitID_k_u_BackingField offset mismatch");
static_assert(offsetof(LLADGGNOJPG, m_AttachEntityServerEntityID_k_u_BackingField) == 0x8C, "LLADGGNOJPG.m_AttachEntityServerEntityID_k_u_BackingField offset mismatch");
static_assert(offsetof(LLADGGNOJPG, m_LifeTime_k_u_BackingField) == 0x90, "LLADGGNOJPG.m_LifeTime_k_u_BackingField offset mismatch");
static_assert(offsetof(LLADGGNOJPG, m_SummonerServerEntityID_k_u_BackingField) == 0x94, "LLADGGNOJPG.m_SummonerServerEntityID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
