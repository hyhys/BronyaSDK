#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTARCHIVEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE3E9380)
#define RPG_CLIENT_GRIDFIGHTARCHIVEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE3E92C0)
#define RPG_CLIENT_GRIDFIGHTARCHIVEDATA_COMPARETO_OFFSET UNITYSDK_OFFSET(0xE3E9390)
#define RPG_CLIENT_GRIDFIGHTARCHIVEDATA_GET_ARCHIVEID_OFFSET UNITYSDK_OFFSET(0xE3E9400)
#define RPG_CLIENT_GRIDFIGHTARCHIVEDATA_SET_ARCHIVEID_OFFSET UNITYSDK_OFFSET(0xE3E9410)
#define RPG_CLIENT_GRIDFIGHTARCHIVEDATA_GET_ARCHIVETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xE3E9420)
#define RPG_CLIENT_GRIDFIGHTARCHIVEDATA_SET_ARCHIVETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xE3E9430)
#define RPG_CLIENT_GRIDFIGHTARCHIVEDATA_GET_SETTLERECORD_OFFSET UNITYSDK_OFFSET(0xE3E9440)
#define RPG_CLIENT_GRIDFIGHTARCHIVEDATA_SET_SETTLERECORD_OFFSET UNITYSDK_OFFSET(0xE3E9450)
#define RPG_CLIENT_GRIDFIGHTARCHIVEDATA_GET_SEASONUID_OFFSET UNITYSDK_OFFSET(0xE3E9460)
#define RPG_CLIENT_GRIDFIGHTARCHIVEDATA_SET_SEASONUID_OFFSET UNITYSDK_OFFSET(0xE3E9470)
#define RPG_CLIENT_GRIDFIGHTARCHIVEDATA_GET_VERSIONNUMBER_OFFSET UNITYSDK_OFFSET(0xE3E9480)
#define RPG_CLIENT_GRIDFIGHTARCHIVEDATA_SET_VERSIONNUMBER_OFFSET UNITYSDK_OFFSET(0xE3E9490)
#define RPG_CLIENT_GRIDFIGHTARCHIVEDATA_GET_VERSIONSTR_OFFSET UNITYSDK_OFFSET(0xE3E94A0)
#define RPG_CLIENT_GRIDFIGHTARCHIVEDATA_GET_ISCURVERSION_OFFSET UNITYSDK_OFFSET(0xE3E95A0)
#define RPG_CLIENT_GRIDFIGHTARCHIVEDATA_GET_ISCURSEASON_OFFSET UNITYSDK_OFFSET(0xE3E9630)

namespace RPG::Client {
namespace offsets {
struct GridFightArchiveData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66997u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SettleRecord_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_VersionNumber_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SeasonUID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_ArchiveTimeStamp_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ArchiveID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3E9380u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE3E92C0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xE3E9390u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_get_ArchiveID = 0xE3E9400u;
    static constexpr ::std::uintptr_t kRva_set_ArchiveID = 0xE3E9410u;
    static constexpr ::std::uintptr_t kRva_get_ArchiveTimeStamp = 0xE3E9420u;
    static constexpr ::std::uintptr_t kRva_set_ArchiveTimeStamp = 0xE3E9430u;
    static constexpr ::std::uintptr_t kRva_get_SettleRecord = 0xE3E9440u;
    static constexpr ::std::uintptr_t kRva_set_SettleRecord = 0xE3E9450u;
    static constexpr ::std::uintptr_t kRva_get_SeasonUID = 0xE3E9460u;
    static constexpr ::std::uintptr_t kRva_set_SeasonUID = 0xE3E9470u;
    static constexpr ::std::uintptr_t kRva_get_VersionNumber = 0xE3E9480u;
    static constexpr ::std::uintptr_t kRva_set_VersionNumber = 0xE3E9490u;
    static constexpr ::std::uintptr_t kRva_get_VersionStr = 0xE3E94A0u;
    static constexpr ::std::uintptr_t kRva_get_IsCurVersion = 0xE3E95A0u;
    static constexpr ::std::uintptr_t kRva_get_IsCurSeason = 0xE3E9630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightArchiveData_TypeDefinitionIndex = 66997u;
#pragma pack(push, 1)
class GridFightArchiveData : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightSettleRecord* m_SettleRecord_k_u_BackingField; // 0x10
    ::System::UInt32 m_VersionNumber_k_u_BackingField; // 0x18
    ::System::UInt32 m_SeasonUID_k_u_BackingField; // 0x1C
    ::System::UInt64 m_ArchiveTimeStamp_k_u_BackingField; // 0x20
    ::System::UInt32 m_ArchiveID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3E9380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTARCHIVEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTARCHIVEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::GridFightArchiveData* (*)(::FAIHLAKPABN*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE3E92C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::GridFightArchiveData* Create(::FAIHLAKPABN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTARCHIVEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightArchiveData* (*)(::FAIHLAKPABN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTARCHIVEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::GridFightArchiveData*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xE3E9390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::GridFightArchiveData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTARCHIVEDATA_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightArchiveData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTARCHIVEDATA_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::GridFightArchiveData* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_ArchiveID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArchiveID { static constexpr ::std::uintptr_t rva = 0xE3E9400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ArchiveID"; using Fn = Fn_get_ArchiveID; };
    ::System::UInt32 get_ArchiveID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTARCHIVEDATA_GET_ARCHIVEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTARCHIVEDATA_GET_ARCHIVEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ArchiveID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ArchiveID { static constexpr ::std::uintptr_t rva = 0xE3E9410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ArchiveID"; using Fn = Fn_set_ArchiveID; };
    ::System::Void set_ArchiveID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTARCHIVEDATA_SET_ARCHIVEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTARCHIVEDATA_SET_ARCHIVEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ArchiveTimeStamp = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArchiveTimeStamp { static constexpr ::std::uintptr_t rva = 0xE3E9420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ArchiveTimeStamp"; using Fn = Fn_get_ArchiveTimeStamp; };
    ::System::UInt64 get_ArchiveTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTARCHIVEDATA_GET_ARCHIVETIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTARCHIVEDATA_GET_ARCHIVETIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ArchiveTimeStamp = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_ArchiveTimeStamp { static constexpr ::std::uintptr_t rva = 0xE3E9430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ArchiveTimeStamp"; using Fn = Fn_set_ArchiveTimeStamp; };
    ::System::Void set_ArchiveTimeStamp(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTARCHIVEDATA_SET_ARCHIVETIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTARCHIVEDATA_SET_ARCHIVETIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SettleRecord = ::RPG::Client::GridFightSettleRecord* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SettleRecord { static constexpr ::std::uintptr_t rva = 0xE3E9440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SettleRecord"; using Fn = Fn_get_SettleRecord; };
    ::RPG::Client::GridFightSettleRecord* get_SettleRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTARCHIVEDATA_GET_SETTLERECORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSettleRecord* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTARCHIVEDATA_GET_SETTLERECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SettleRecord = ::System::Void (*)(void*, ::RPG::Client::GridFightSettleRecord*, const ::MethodInfo*);
    struct Hook_set_SettleRecord { static constexpr ::std::uintptr_t rva = 0xE3E9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SettleRecord"; using Fn = Fn_set_SettleRecord; };
    ::System::Void set_SettleRecord(::RPG::Client::GridFightSettleRecord* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTARCHIVEDATA_SET_SETTLERECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightSettleRecord*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTARCHIVEDATA_SET_SETTLERECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SeasonUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeasonUID { static constexpr ::std::uintptr_t rva = 0xE3E9460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeasonUID"; using Fn = Fn_get_SeasonUID; };
    ::System::UInt32 get_SeasonUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTARCHIVEDATA_GET_SEASONUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTARCHIVEDATA_GET_SEASONUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SeasonUID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SeasonUID { static constexpr ::std::uintptr_t rva = 0xE3E9470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SeasonUID"; using Fn = Fn_set_SeasonUID; };
    ::System::Void set_SeasonUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTARCHIVEDATA_SET_SEASONUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTARCHIVEDATA_SET_SEASONUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VersionNumber = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VersionNumber { static constexpr ::std::uintptr_t rva = 0xE3E9480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VersionNumber"; using Fn = Fn_get_VersionNumber; };
    ::System::UInt32 get_VersionNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTARCHIVEDATA_GET_VERSIONNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTARCHIVEDATA_GET_VERSIONNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VersionNumber = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_VersionNumber { static constexpr ::std::uintptr_t rva = 0xE3E9490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VersionNumber"; using Fn = Fn_set_VersionNumber; };
    ::System::Void set_VersionNumber(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTARCHIVEDATA_SET_VERSIONNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTARCHIVEDATA_SET_VERSIONNUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VersionStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VersionStr { static constexpr ::std::uintptr_t rva = 0xE3E94A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VersionStr"; using Fn = Fn_get_VersionStr; };
    ::System::String* get_VersionStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTARCHIVEDATA_GET_VERSIONSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTARCHIVEDATA_GET_VERSIONSTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCurVersion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurVersion { static constexpr ::std::uintptr_t rva = 0xE3E95A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCurVersion"; using Fn = Fn_get_IsCurVersion; };
    ::System::Boolean get_IsCurVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTARCHIVEDATA_GET_ISCURVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTARCHIVEDATA_GET_ISCURVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCurSeason = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurSeason { static constexpr ::std::uintptr_t rva = 0xE3E9630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCurSeason"; using Fn = Fn_get_IsCurSeason; };
    ::System::Boolean get_IsCurSeason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTARCHIVEDATA_GET_ISCURSEASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTARCHIVEDATA_GET_ISCURSEASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightArchiveData) == 0x30, "GridFightArchiveData size mismatch");
static_assert(offsetof(GridFightArchiveData, m_SettleRecord_k_u_BackingField) == 0x10, "GridFightArchiveData.m_SettleRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightArchiveData, m_VersionNumber_k_u_BackingField) == 0x18, "GridFightArchiveData.m_VersionNumber_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightArchiveData, m_SeasonUID_k_u_BackingField) == 0x1C, "GridFightArchiveData.m_SeasonUID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightArchiveData, m_ArchiveTimeStamp_k_u_BackingField) == 0x20, "GridFightArchiveData.m_ArchiveTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightArchiveData, m_ArchiveID_k_u_BackingField) == 0x28, "GridFightArchiveData.m_ArchiveID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
