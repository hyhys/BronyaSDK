#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HANDBOOKGUIDEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE6CB6D0)
#define RPG_CLIENT_HANDBOOKGUIDEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE6CB5E0)
#define RPG_CLIENT_HANDBOOKGUIDEDATA_ISOPENDAY_OFFSET UNITYSDK_OFFSET(0xE6CB730)
#define RPG_CLIENT_HANDBOOKGUIDEDATA_CANTELEPORT_OFFSET UNITYSDK_OFFSET(0xE6CB970)
#define RPG_CLIENT_HANDBOOKGUIDEDATA_GETMAPPINGINFOROW_OFFSET UNITYSDK_OFFSET(0xE6CBB60)
#define RPG_CLIENT_HANDBOOKGUIDEDATA_GETWORLDID_OFFSET UNITYSDK_OFFSET(0xE6CBCD0)
#define RPG_CLIENT_HANDBOOKGUIDEDATA_CANQUICKGO_OFFSET UNITYSDK_OFFSET(0xE6CBD90)
#define RPG_CLIENT_HANDBOOKGUIDEDATA_GETQUICKGOENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xE6CBFB0)
#define RPG_CLIENT_HANDBOOKGUIDEDATA_GETQUICKGONEXTBEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xE6CC060)
#define RPG_CLIENT_HANDBOOKGUIDEDATA_GETLOCKREASON_OFFSET UNITYSDK_OFFSET(0xE6CC110)
#define RPG_CLIENT_HANDBOOKGUIDEDATA_ISLOCKEDBYMISSION_OFFSET UNITYSDK_OFFSET(0xE6CC220)
#define RPG_CLIENT_HANDBOOKGUIDEDATA_ISLOCKEDBYENTRANCE_OFFSET UNITYSDK_OFFSET(0xE6CC410)
#define RPG_CLIENT_HANDBOOKGUIDEDATA_ISLOCKEDBYTELEPORT_OFFSET UNITYSDK_OFFSET(0xE6CC580)
#define RPG_CLIENT_HANDBOOKGUIDEDATA_ISLOCKEDBYROGUETOURN_OFFSET UNITYSDK_OFFSET(0xE6CC6D0)
#define RPG_CLIENT_HANDBOOKGUIDEDATA_ISQUICKGOTOUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE6CBF10)
#define RPG_CLIENT_HANDBOOKGUIDEDATA_ISLOCKEDBYSCHEDULE_OFFSET UNITYSDK_OFFSET(0xE6CC7B0)
#define RPG_CLIENT_HANDBOOKGUIDEDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE6CC890)
#define RPG_CLIENT_HANDBOOKGUIDEDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xE6CC8A0)
#define RPG_CLIENT_HANDBOOKGUIDEDATA_GET_TYPEID_OFFSET UNITYSDK_OFFSET(0xE6CB6E0)
#define RPG_CLIENT_HANDBOOKGUIDEDATA_GET_ORDER_OFFSET UNITYSDK_OFFSET(0xE6CC8B0)
#define RPG_CLIENT_HANDBOOKGUIDEDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE6CC900)
#define RPG_CLIENT_HANDBOOKGUIDEDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xE6CC910)
#define RPG_CLIENT_HANDBOOKGUIDEDATA_GET_TYPEROW_OFFSET UNITYSDK_OFFSET(0xE6CC920)
#define RPG_CLIENT_HANDBOOKGUIDEDATA_SET_TYPEROW_OFFSET UNITYSDK_OFFSET(0xE6CC930)
#define RPG_CLIENT_HANDBOOKGUIDEDATA_GET_GUIDETYPE_OFFSET UNITYSDK_OFFSET(0xE6CB920)
#define RPG_CLIENT_HANDBOOKGUIDEDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE6CC940)
#define RPG_CLIENT_HANDBOOKGUIDEDATA_GET_ISQUICKGOUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE6CC9C0)
#define RPG_CLIENT_HANDBOOKGUIDEDATA_GET_ISENTRANCEUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE6CCA80)
#define RPG_CLIENT_HANDBOOKGUIDEDATA_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xE6CCAD0)

namespace RPG::Client {
namespace offsets {
struct HandbookGuideData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68741u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MissionLockChecker = 0x10u;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TypeRow_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6CB6D0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE6CB5E0u;
    static constexpr ::std::uintptr_t kRva_IsOpenDay = 0xE6CB730u;
    static constexpr ::std::uintptr_t kRva_CanTeleport = 0xE6CB970u;
    static constexpr ::std::uintptr_t kRva_GetMappingInfoRow = 0xE6CBB60u;
    static constexpr ::std::uintptr_t kRva_GetWorldID = 0xE6CBCD0u;
    static constexpr ::std::uintptr_t kRva_CanQuickGo = 0xE6CBD90u;
    static constexpr ::std::uintptr_t kRva_GetQuickGoEndTimeStamp = 0xE6CBFB0u;
    static constexpr ::std::uintptr_t kRva_GetQuickGoNextBeginTimeStamp = 0xE6CC060u;
    static constexpr ::std::uintptr_t kRva_GetLockReason = 0xE6CC110u;
    static constexpr ::std::uintptr_t kRva_m_IsLockedByMission = 0xE6CC220u;
    static constexpr ::std::uintptr_t kRva_m_IsLockedByEntrance = 0xE6CC410u;
    static constexpr ::std::uintptr_t kRva_m_IsLockedByTeleport = 0xE6CC580u;
    static constexpr ::std::uintptr_t kRva_m_IsLockedByRogueTourn = 0xE6CC6D0u;
    static constexpr ::std::uintptr_t kRva_m_IsQuickGotoUnlocked = 0xE6CBF10u;
    static constexpr ::std::uintptr_t kRva_m_IsLockedBySchedule = 0xE6CC7B0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE6CC890u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE6CC8A0u;
    static constexpr ::std::uintptr_t kRva_get_TypeID = 0xE6CB6E0u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0xE6CC8B0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xE6CC900u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xE6CC910u;
    static constexpr ::std::uintptr_t kRva_get_TypeRow = 0xE6CC920u;
    static constexpr ::std::uintptr_t kRva_set_TypeRow = 0xE6CC930u;
    static constexpr ::std::uintptr_t kRva_get_GuideType = 0xE6CB920u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xE6CC940u;
    static constexpr ::std::uintptr_t kRva_get_IsQuickGoUnlocked = 0xE6CC9C0u;
    static constexpr ::std::uintptr_t kRva_get_IsEntranceUnlocked = 0xE6CCA80u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xE6CCAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandbookGuideData_TypeDefinitionIndex = 68741u;
#pragma pack(push, 1)
class HandbookGuideData : public ::Il2CppObject {
public:
    ::RPG::Client::ConditionChecker* m_MissionLockChecker; // 0x10
    ::RPG::GameCore::GameplayGuideDataConfigRow* m_Row_k_u_BackingField; // 0x18
    ::RPG::GameCore::GameplayGuideTabConfigRow* m_TypeRow_k_u_BackingField; // 0x20
    ::System::UInt32 m_ID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6CB6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::HandbookGuideData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE6CB5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::HandbookGuideData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HandbookGuideData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsOpenDay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsOpenDay { static constexpr ::std::uintptr_t rva = 0xE6CB730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOpenDay"; using Fn = Fn_IsOpenDay; };
    ::System::Boolean IsOpenDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_ISOPENDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_ISOPENDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanTeleport = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanTeleport { static constexpr ::std::uintptr_t rva = 0xE6CB970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanTeleport"; using Fn = Fn_CanTeleport; };
    ::System::Boolean CanTeleport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_CANTELEPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_CANTELEPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMappingInfoRow = ::RPG::GameCore::MappingInfoRow* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMappingInfoRow { static constexpr ::std::uintptr_t rva = 0xE6CBB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMappingInfoRow"; using Fn = Fn_GetMappingInfoRow; };
    ::RPG::GameCore::MappingInfoRow* GetMappingInfoRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_GETMAPPINGINFOROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MappingInfoRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_GETMAPPINGINFOROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWorldID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetWorldID { static constexpr ::std::uintptr_t rva = 0xE6CBCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldID"; using Fn = Fn_GetWorldID; };
    ::System::UInt32 GetWorldID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_GETWORLDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_GETWORLDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanQuickGo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanQuickGo { static constexpr ::std::uintptr_t rva = 0xE6CBD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanQuickGo"; using Fn = Fn_CanQuickGo; };
    ::System::Boolean CanQuickGo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_CANQUICKGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_CANQUICKGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetQuickGoEndTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetQuickGoEndTimeStamp { static constexpr ::std::uintptr_t rva = 0xE6CBFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuickGoEndTimeStamp"; using Fn = Fn_GetQuickGoEndTimeStamp; };
    ::System::UInt32 GetQuickGoEndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_GETQUICKGOENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_GETQUICKGOENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetQuickGoNextBeginTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetQuickGoNextBeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xE6CC060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuickGoNextBeginTimeStamp"; using Fn = Fn_GetQuickGoNextBeginTimeStamp; };
    ::System::UInt32 GetQuickGoNextBeginTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_GETQUICKGONEXTBEGINTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_GETQUICKGONEXTBEGINTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLockReason = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLockReason { static constexpr ::std::uintptr_t rva = 0xE6CC110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLockReason"; using Fn = Fn_GetLockReason; };
    ::System::String* GetLockReason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_GETLOCKREASON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_GETLOCKREASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsLockedByMission = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsLockedByMission { static constexpr ::std::uintptr_t rva = 0xE6CC220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsLockedByMission"; using Fn = Fn_m_IsLockedByMission; };
    ::System::Boolean m_IsLockedByMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_ISLOCKEDBYMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_ISLOCKEDBYMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsLockedByEntrance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsLockedByEntrance { static constexpr ::std::uintptr_t rva = 0xE6CC410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsLockedByEntrance"; using Fn = Fn_m_IsLockedByEntrance; };
    ::System::Boolean m_IsLockedByEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_ISLOCKEDBYENTRANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_ISLOCKEDBYENTRANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsLockedByTeleport = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsLockedByTeleport { static constexpr ::std::uintptr_t rva = 0xE6CC580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsLockedByTeleport"; using Fn = Fn_m_IsLockedByTeleport; };
    ::System::Boolean m_IsLockedByTeleport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_ISLOCKEDBYTELEPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_ISLOCKEDBYTELEPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsLockedByRogueTourn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsLockedByRogueTourn { static constexpr ::std::uintptr_t rva = 0xE6CC6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsLockedByRogueTourn"; using Fn = Fn_m_IsLockedByRogueTourn; };
    ::System::Boolean m_IsLockedByRogueTourn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_ISLOCKEDBYROGUETOURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_ISLOCKEDBYROGUETOURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsQuickGotoUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsQuickGotoUnlocked { static constexpr ::std::uintptr_t rva = 0xE6CBF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsQuickGotoUnlocked"; using Fn = Fn_m_IsQuickGotoUnlocked; };
    ::System::Boolean m_IsQuickGotoUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_ISQUICKGOTOUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_ISQUICKGOTOUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsLockedBySchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsLockedBySchedule { static constexpr ::std::uintptr_t rva = 0xE6CC7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsLockedBySchedule"; using Fn = Fn_m_IsLockedBySchedule; };
    ::System::Boolean m_IsLockedBySchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_ISLOCKEDBYSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_ISLOCKEDBYSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE6CC890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE6CC8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TypeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeID { static constexpr ::std::uintptr_t rva = 0xE6CB6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeID"; using Fn = Fn_get_TypeID; };
    ::System::UInt32 get_TypeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_GET_TYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_GET_TYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Order = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0xE6CC8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::UInt32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::GameplayGuideDataConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xE6CC900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::GameplayGuideDataConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameplayGuideDataConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::GameplayGuideDataConfigRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xE6CC910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::GameplayGuideDataConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameplayGuideDataConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TypeRow = ::RPG::GameCore::GameplayGuideTabConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeRow { static constexpr ::std::uintptr_t rva = 0xE6CC920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeRow"; using Fn = Fn_get_TypeRow; };
    ::RPG::GameCore::GameplayGuideTabConfigRow* get_TypeRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_GET_TYPEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameplayGuideTabConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_GET_TYPEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TypeRow = ::System::Void (*)(void*, ::RPG::GameCore::GameplayGuideTabConfigRow*, const ::MethodInfo*);
    struct Hook_set_TypeRow { static constexpr ::std::uintptr_t rva = 0xE6CC930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TypeRow"; using Fn = Fn_set_TypeRow; };
    ::System::Void set_TypeRow(::RPG::GameCore::GameplayGuideTabConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_SET_TYPEROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameplayGuideTabConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_SET_TYPEROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GuideType = ::RPG::GameCore::GuideType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuideType { static constexpr ::std::uintptr_t rva = 0xE6CB920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuideType"; using Fn = Fn_get_GuideType; };
    ::RPG::GameCore::GuideType get_GuideType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_GET_GUIDETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GuideType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_GET_GUIDETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xE6CC940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsQuickGoUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsQuickGoUnlocked { static constexpr ::std::uintptr_t rva = 0xE6CC9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsQuickGoUnlocked"; using Fn = Fn_get_IsQuickGoUnlocked; };
    ::System::Boolean get_IsQuickGoUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_GET_ISQUICKGOUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_GET_ISQUICKGOUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEntranceUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEntranceUnlocked { static constexpr ::std::uintptr_t rva = 0xE6CCA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEntranceUnlocked"; using Fn = Fn_get_IsEntranceUnlocked; };
    ::System::Boolean get_IsEntranceUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_GET_ISENTRANCEUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_GET_ISENTRANCEUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xE6CCAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEDATA_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEDATA_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandbookGuideData) == 0x30, "HandbookGuideData size mismatch");
static_assert(offsetof(HandbookGuideData, m_MissionLockChecker) == 0x10, "HandbookGuideData.m_MissionLockChecker offset mismatch");
static_assert(offsetof(HandbookGuideData, m_Row_k_u_BackingField) == 0x18, "HandbookGuideData.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(HandbookGuideData, m_TypeRow_k_u_BackingField) == 0x20, "HandbookGuideData.m_TypeRow_k_u_BackingField offset mismatch");
static_assert(offsetof(HandbookGuideData, m_ID_k_u_BackingField) == 0x28, "HandbookGuideData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
