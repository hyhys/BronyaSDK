#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TREASUREDUNGEONLEVELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF787660)
#define RPG_CLIENT_TREASUREDUNGEONLEVELDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF787810)
#define RPG_CLIENT_TREASUREDUNGEONLEVELDATA_DATAPREPARED_OFFSET UNITYSDK_OFFSET(0xF7879B0)
#define RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xF7846C0)
#define RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_ISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF78E280)
#define RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xF78E310)
#define RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_PREDUNGEONNAME_OFFSET UNITYSDK_OFFSET(0xF78E4C0)
#define RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_ISPREDUNGEONFINISHED_OFFSET UNITYSDK_OFFSET(0xF78E590)
#define RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_ISLOCKFINISHED_OFFSET UNITYSDK_OFFSET(0xF78E6F0)
#define RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_ISOPENED_OFFSET UNITYSDK_OFFSET(0xF7845D0)
#define RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_HASRECORD_OFFSET UNITYSDK_OFFSET(0xF784670)
#define RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_ISDOING_OFFSET UNITYSDK_OFFSET(0xF787B70)
#define RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_HIGHESTFLOORRECORD_OFFSET UNITYSDK_OFFSET(0xF78E7A0)
#define RPG_CLIENT_TREASUREDUNGEONLEVELDATA_SET_HIGHESTFLOORRECORD_OFFSET UNITYSDK_OFFSET(0xF78E7B0)
#define RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_CURFLOOR_OFFSET UNITYSDK_OFFSET(0xF78E7C0)
#define RPG_CLIENT_TREASUREDUNGEONLEVELDATA_SET_CURFLOOR_OFFSET UNITYSDK_OFFSET(0xF78E7D0)
#define RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_MAXFLOOR_OFFSET UNITYSDK_OFFSET(0xF78E7E0)
#define RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_SHOWFLOOR_OFFSET UNITYSDK_OFFSET(0xF78E890)
#define RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_BEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF78E8F0)
#define RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF78E980)
#define RPG_CLIENT_TREASUREDUNGEONLEVELDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xF78E990)

namespace RPG::Client {
namespace offsets {
struct TreasureDungeonLevelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71340u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerGroupData = 0x10u;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_HighestFloorRecord_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CurFloor_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF787660u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF787810u;
    static constexpr ::std::uintptr_t kRva_DataPrepared = 0xF7879B0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF7846C0u;
    static constexpr ::std::uintptr_t kRva_get_IsInSchedule = 0xF78E280u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xF78E310u;
    static constexpr ::std::uintptr_t kRva_get_PreDungeonName = 0xF78E4C0u;
    static constexpr ::std::uintptr_t kRva_get_IsPreDungeonFinished = 0xF78E590u;
    static constexpr ::std::uintptr_t kRva_get_IsLockFinished = 0xF78E6F0u;
    static constexpr ::std::uintptr_t kRva_get_IsOpened = 0xF7845D0u;
    static constexpr ::std::uintptr_t kRva_get_HasRecord = 0xF784670u;
    static constexpr ::std::uintptr_t kRva_get_IsDoing = 0xF787B70u;
    static constexpr ::std::uintptr_t kRva_get_HighestFloorRecord = 0xF78E7A0u;
    static constexpr ::std::uintptr_t kRva_set_HighestFloorRecord = 0xF78E7B0u;
    static constexpr ::std::uintptr_t kRva_get_CurFloor = 0xF78E7C0u;
    static constexpr ::std::uintptr_t kRva_set_CurFloor = 0xF78E7D0u;
    static constexpr ::std::uintptr_t kRva_get_MaxFloor = 0xF78E7E0u;
    static constexpr ::std::uintptr_t kRva_get_ShowFloor = 0xF78E890u;
    static constexpr ::std::uintptr_t kRva_get_BeginTimeStamp = 0xF78E8F0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF78E980u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xF78E990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureDungeonLevelData_TypeDefinitionIndex = 71340u;
#pragma pack(push, 1)
class TreasureDungeonLevelData : public ::Il2CppObject {
public:
    ::RPG::Client::TreasureDungeonGroupData* m_OwnerGroupData; // 0x10
    ::RPG::GameCore::TreasureDungeonConfigRow* m_Row_k_u_BackingField; // 0x18
    ::System::UInt32 m_HighestFloorRecord_k_u_BackingField; // 0x20
    ::System::UInt32 m_CurFloor_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TreasureDungeonGroupData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF787660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::TreasureDungeonGroupData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TreasureDungeonGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVELDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::DCMCLHJINBD*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF787810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::DCMCLHJINBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVELDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DCMCLHJINBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVELDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DataPrepared = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_DataPrepared { static constexpr ::std::uintptr_t rva = 0xF7879B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DataPrepared"; using Fn = Fn_DataPrepared; };
    ::RPG::Client::Promises::IPromise* DataPrepared(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVELDATA_DATAPREPARED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVELDATA_DATAPREPARED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF7846C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInSchedule { static constexpr ::std::uintptr_t rva = 0xF78E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInSchedule"; using Fn = Fn_get_IsInSchedule; };
    ::System::Boolean get_IsInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_ISINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_ISINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xF78E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreDungeonName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreDungeonName { static constexpr ::std::uintptr_t rva = 0xF78E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreDungeonName"; using Fn = Fn_get_PreDungeonName; };
    ::System::String* get_PreDungeonName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_PREDUNGEONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_PREDUNGEONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPreDungeonFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPreDungeonFinished { static constexpr ::std::uintptr_t rva = 0xF78E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPreDungeonFinished"; using Fn = Fn_get_IsPreDungeonFinished; };
    ::System::Boolean get_IsPreDungeonFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_ISPREDUNGEONFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_ISPREDUNGEONFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLockFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLockFinished { static constexpr ::std::uintptr_t rva = 0xF78E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLockFinished"; using Fn = Fn_get_IsLockFinished; };
    ::System::Boolean get_IsLockFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_ISLOCKFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_ISLOCKFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOpened = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOpened { static constexpr ::std::uintptr_t rva = 0xF7845D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOpened"; using Fn = Fn_get_IsOpened; };
    ::System::Boolean get_IsOpened(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_ISOPENED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_ISOPENED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRecord { static constexpr ::std::uintptr_t rva = 0xF784670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRecord"; using Fn = Fn_get_HasRecord; };
    ::System::Boolean get_HasRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_HASRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_HASRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDoing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDoing { static constexpr ::std::uintptr_t rva = 0xF787B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDoing"; using Fn = Fn_get_IsDoing; };
    ::System::Boolean get_IsDoing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_ISDOING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_ISDOING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HighestFloorRecord = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HighestFloorRecord { static constexpr ::std::uintptr_t rva = 0xF78E7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HighestFloorRecord"; using Fn = Fn_get_HighestFloorRecord; };
    ::System::UInt32 get_HighestFloorRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_HIGHESTFLOORRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_HIGHESTFLOORRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HighestFloorRecord = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HighestFloorRecord { static constexpr ::std::uintptr_t rva = 0xF78E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HighestFloorRecord"; using Fn = Fn_set_HighestFloorRecord; };
    ::System::Void set_HighestFloorRecord(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVELDATA_SET_HIGHESTFLOORRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVELDATA_SET_HIGHESTFLOORRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurFloor = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurFloor { static constexpr ::std::uintptr_t rva = 0xF78E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurFloor"; using Fn = Fn_get_CurFloor; };
    ::System::UInt32 get_CurFloor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_CURFLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_CURFLOOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurFloor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurFloor { static constexpr ::std::uintptr_t rva = 0xF78E7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurFloor"; using Fn = Fn_set_CurFloor; };
    ::System::Void set_CurFloor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVELDATA_SET_CURFLOOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVELDATA_SET_CURFLOOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxFloor = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxFloor { static constexpr ::std::uintptr_t rva = 0xF78E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxFloor"; using Fn = Fn_get_MaxFloor; };
    ::System::UInt32 get_MaxFloor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_MAXFLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_MAXFLOOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowFloor = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowFloor { static constexpr ::std::uintptr_t rva = 0xF78E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowFloor"; using Fn = Fn_get_ShowFloor; };
    ::System::UInt32 get_ShowFloor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_SHOWFLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_SHOWFLOOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BeginTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xF78E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginTimeStamp"; using Fn = Fn_get_BeginTimeStamp; };
    ::System::UInt32 get_BeginTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_BEGINTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_BEGINTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::TreasureDungeonConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF78E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::TreasureDungeonConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TreasureDungeonConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVELDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::TreasureDungeonConfigRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xF78E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::TreasureDungeonConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONLEVELDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TreasureDungeonConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONLEVELDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureDungeonLevelData) == 0x28, "TreasureDungeonLevelData size mismatch");
static_assert(offsetof(TreasureDungeonLevelData, m_OwnerGroupData) == 0x10, "TreasureDungeonLevelData.m_OwnerGroupData offset mismatch");
static_assert(offsetof(TreasureDungeonLevelData, m_Row_k_u_BackingField) == 0x18, "TreasureDungeonLevelData.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonLevelData, m_HighestFloorRecord_k_u_BackingField) == 0x20, "TreasureDungeonLevelData.m_HighestFloorRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonLevelData, m_CurFloor_k_u_BackingField) == 0x24, "TreasureDungeonLevelData.m_CurFloor_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
