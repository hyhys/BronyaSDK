#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TREASUREDUNGEONGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF787570)
#define RPG_CLIENT_TREASUREDUNGEONGROUPDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF7876A0)
#define RPG_CLIENT_TREASUREDUNGEONGROUPDATA_DATAPREPARED_OFFSET UNITYSDK_OFFSET(0xF7878C0)
#define RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_SIMPLELEVELDATA_OFFSET UNITYSDK_OFFSET(0xF787AC0)
#define RPG_CLIENT_TREASUREDUNGEONGROUPDATA_SET_SIMPLELEVELDATA_OFFSET UNITYSDK_OFFSET(0xF787AD0)
#define RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_HARDLEVELDATA_OFFSET UNITYSDK_OFFSET(0xF787AE0)
#define RPG_CLIENT_TREASUREDUNGEONGROUPDATA_SET_HARDLEVELDATA_OFFSET UNITYSDK_OFFSET(0xF787AF0)
#define RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_ISDOING_OFFSET UNITYSDK_OFFSET(0xF787B00)
#define RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_SCHEDULE_OFFSET UNITYSDK_OFFSET(0xF787CA0)
#define RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_ISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF787D80)
#define RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_ISOPENED_OFFSET UNITYSDK_OFFSET(0xF787DE0)
#define RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_HASRECORD_OFFSET UNITYSDK_OFFSET(0xF787E50)
#define RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_PROGRESSDESC_OFFSET UNITYSDK_OFFSET(0xF787F10)
#define RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_BASEATTACKADD_OFFSET UNITYSDK_OFFSET(0xF7880A0)
#define RPG_CLIENT_TREASUREDUNGEONGROUPDATA_SET_BASEATTACKADD_OFFSET UNITYSDK_OFFSET(0xF7880B0)
#define RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_BASEDEFENCEADD_OFFSET UNITYSDK_OFFSET(0xF7880C0)
#define RPG_CLIENT_TREASUREDUNGEONGROUPDATA_SET_BASEDEFENCEADD_OFFSET UNITYSDK_OFFSET(0xF7880D0)
#define RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_BASEATTACKEX_OFFSET UNITYSDK_OFFSET(0xF7880E0)
#define RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xF788140)
#define RPG_CLIENT_TREASUREDUNGEONGROUPDATA_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xF788150)

namespace RPG::Client {
namespace offsets {
struct TreasureDungeonGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71339u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HardLevelData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SimpleLevelData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_Row = 0x20u;
    static constexpr ::std::size_t kField_m_BaseDefenceAdd_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_BaseAttackAdd_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF787570u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF7876A0u;
    static constexpr ::std::uintptr_t kRva_DataPrepared = 0xF7878C0u;
    static constexpr ::std::uintptr_t kRva_get_SimpleLevelData = 0xF787AC0u;
    static constexpr ::std::uintptr_t kRva_set_SimpleLevelData = 0xF787AD0u;
    static constexpr ::std::uintptr_t kRva_get_HardLevelData = 0xF787AE0u;
    static constexpr ::std::uintptr_t kRva_set_HardLevelData = 0xF787AF0u;
    static constexpr ::std::uintptr_t kRva_get_IsDoing = 0xF787B00u;
    static constexpr ::std::uintptr_t kRva_get_Schedule = 0xF787CA0u;
    static constexpr ::std::uintptr_t kRva_get_IsInSchedule = 0xF787D80u;
    static constexpr ::std::uintptr_t kRva_get_IsOpened = 0xF787DE0u;
    static constexpr ::std::uintptr_t kRva_get_HasRecord = 0xF787E50u;
    static constexpr ::std::uintptr_t kRva_get_ProgressDesc = 0xF787F10u;
    static constexpr ::std::uintptr_t kRva_get_BaseAttackAdd = 0xF7880A0u;
    static constexpr ::std::uintptr_t kRva_set_BaseAttackAdd = 0xF7880B0u;
    static constexpr ::std::uintptr_t kRva_get_BaseDefenceAdd = 0xF7880C0u;
    static constexpr ::std::uintptr_t kRva_set_BaseDefenceAdd = 0xF7880D0u;
    static constexpr ::std::uintptr_t kRva_get_BaseAttackEx = 0xF7880E0u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xF788140u;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xF788150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureDungeonGroupData_TypeDefinitionIndex = 71339u;
#pragma pack(push, 1)
class TreasureDungeonGroupData : public ::Il2CppObject {
public:
    ::RPG::Client::TreasureDungeonLevelData* m_HardLevelData_k_u_BackingField; // 0x10
    ::RPG::Client::TreasureDungeonLevelData* m_SimpleLevelData_k_u_BackingField; // 0x18
    ::RPG::GameCore::TreasureDungeonGroupConfigRow* Row; // 0x20
    ::System::UInt32 m_BaseDefenceAdd_k_u_BackingField; // 0x28
    ::System::UInt32 m_BaseAttackAdd_k_u_BackingField; // 0x2C
    ::System::UInt32 m_Index_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TreasureDungeonGroupConfigRow*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF787570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TreasureDungeonGroupConfigRow* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TreasureDungeonGroupConfigRow*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::DCMCLHJINBD*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF7876A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::DCMCLHJINBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONGROUPDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DCMCLHJINBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONGROUPDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DataPrepared = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_DataPrepared { static constexpr ::std::uintptr_t rva = 0xF7878C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DataPrepared"; using Fn = Fn_DataPrepared; };
    ::RPG::Client::Promises::IPromise* DataPrepared(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONGROUPDATA_DATAPREPARED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONGROUPDATA_DATAPREPARED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SimpleLevelData = ::RPG::Client::TreasureDungeonLevelData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleLevelData { static constexpr ::std::uintptr_t rva = 0xF787AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleLevelData"; using Fn = Fn_get_SimpleLevelData; };
    ::RPG::Client::TreasureDungeonLevelData* get_SimpleLevelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_SIMPLELEVELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TreasureDungeonLevelData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_SIMPLELEVELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SimpleLevelData = ::System::Void (*)(void*, ::RPG::Client::TreasureDungeonLevelData*, const ::MethodInfo*);
    struct Hook_set_SimpleLevelData { static constexpr ::std::uintptr_t rva = 0xF787AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SimpleLevelData"; using Fn = Fn_set_SimpleLevelData; };
    ::System::Void set_SimpleLevelData(::RPG::Client::TreasureDungeonLevelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONGROUPDATA_SET_SIMPLELEVELDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TreasureDungeonLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONGROUPDATA_SET_SIMPLELEVELDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HardLevelData = ::RPG::Client::TreasureDungeonLevelData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HardLevelData { static constexpr ::std::uintptr_t rva = 0xF787AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HardLevelData"; using Fn = Fn_get_HardLevelData; };
    ::RPG::Client::TreasureDungeonLevelData* get_HardLevelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_HARDLEVELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TreasureDungeonLevelData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_HARDLEVELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HardLevelData = ::System::Void (*)(void*, ::RPG::Client::TreasureDungeonLevelData*, const ::MethodInfo*);
    struct Hook_set_HardLevelData { static constexpr ::std::uintptr_t rva = 0xF787AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HardLevelData"; using Fn = Fn_set_HardLevelData; };
    ::System::Void set_HardLevelData(::RPG::Client::TreasureDungeonLevelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONGROUPDATA_SET_HARDLEVELDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TreasureDungeonLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONGROUPDATA_SET_HARDLEVELDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDoing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDoing { static constexpr ::std::uintptr_t rva = 0xF787B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDoing"; using Fn = Fn_get_IsDoing; };
    ::System::Boolean get_IsDoing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_ISDOING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_ISDOING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Schedule = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Schedule { static constexpr ::std::uintptr_t rva = 0xF787CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Schedule"; using Fn = Fn_get_Schedule; };
    ::RPG::Client::ScheduleData* get_Schedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_SCHEDULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_SCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInSchedule { static constexpr ::std::uintptr_t rva = 0xF787D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInSchedule"; using Fn = Fn_get_IsInSchedule; };
    ::System::Boolean get_IsInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_ISINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_ISINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOpened = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOpened { static constexpr ::std::uintptr_t rva = 0xF787DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOpened"; using Fn = Fn_get_IsOpened; };
    ::System::Boolean get_IsOpened(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_ISOPENED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_ISOPENED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRecord { static constexpr ::std::uintptr_t rva = 0xF787E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRecord"; using Fn = Fn_get_HasRecord; };
    ::System::Boolean get_HasRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_HASRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_HASRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProgressDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressDesc { static constexpr ::std::uintptr_t rva = 0xF787F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressDesc"; using Fn = Fn_get_ProgressDesc; };
    ::System::String* get_ProgressDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_PROGRESSDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_PROGRESSDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseAttackAdd = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseAttackAdd { static constexpr ::std::uintptr_t rva = 0xF7880A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseAttackAdd"; using Fn = Fn_get_BaseAttackAdd; };
    ::System::UInt32 get_BaseAttackAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_BASEATTACKADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_BASEATTACKADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseAttackAdd = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BaseAttackAdd { static constexpr ::std::uintptr_t rva = 0xF7880B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseAttackAdd"; using Fn = Fn_set_BaseAttackAdd; };
    ::System::Void set_BaseAttackAdd(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONGROUPDATA_SET_BASEATTACKADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONGROUPDATA_SET_BASEATTACKADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BaseDefenceAdd = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseDefenceAdd { static constexpr ::std::uintptr_t rva = 0xF7880C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseDefenceAdd"; using Fn = Fn_get_BaseDefenceAdd; };
    ::System::UInt32 get_BaseDefenceAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_BASEDEFENCEADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_BASEDEFENCEADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseDefenceAdd = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BaseDefenceAdd { static constexpr ::std::uintptr_t rva = 0xF7880D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseDefenceAdd"; using Fn = Fn_set_BaseDefenceAdd; };
    ::System::Void set_BaseDefenceAdd(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONGROUPDATA_SET_BASEDEFENCEADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONGROUPDATA_SET_BASEDEFENCEADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BaseAttackEx = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseAttackEx { static constexpr ::std::uintptr_t rva = 0xF7880E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseAttackEx"; using Fn = Fn_get_BaseAttackEx; };
    ::System::UInt32 get_BaseAttackEx(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_BASEATTACKEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_BASEATTACKEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Index = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xF788140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::UInt32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONGROUPDATA_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xF788150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONGROUPDATA_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONGROUPDATA_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureDungeonGroupData) == 0x38, "TreasureDungeonGroupData size mismatch");
static_assert(offsetof(TreasureDungeonGroupData, m_HardLevelData_k_u_BackingField) == 0x10, "TreasureDungeonGroupData.m_HardLevelData_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonGroupData, m_SimpleLevelData_k_u_BackingField) == 0x18, "TreasureDungeonGroupData.m_SimpleLevelData_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonGroupData, Row) == 0x20, "TreasureDungeonGroupData.Row offset mismatch");
static_assert(offsetof(TreasureDungeonGroupData, m_BaseDefenceAdd_k_u_BackingField) == 0x28, "TreasureDungeonGroupData.m_BaseDefenceAdd_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonGroupData, m_BaseAttackAdd_k_u_BackingField) == 0x2C, "TreasureDungeonGroupData.m_BaseAttackAdd_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonGroupData, m_Index_k_u_BackingField) == 0x30, "TreasureDungeonGroupData.m_Index_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
