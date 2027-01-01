#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SWORDTRAININGENDINGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF60FF40)
#define RPG_CLIENT_SWORDTRAININGENDINGINFO_INIT_OFFSET UNITYSDK_OFFSET(0xF60F450)
#define RPG_CLIENT_SWORDTRAININGENDINGINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF60F6D0)
#define RPG_CLIENT_SWORDTRAININGENDINGINFO_SYNCFINISHSTORY_OFFSET UNITYSDK_OFFSET(0xF60F760)
#define RPG_CLIENT_SWORDTRAININGENDINGINFO_SYNCFINISHEDENDING_OFFSET UNITYSDK_OFFSET(0xF60F920)
#define RPG_CLIENT_SWORDTRAININGENDINGINFO_GETDATABYSTORYID_OFFSET UNITYSDK_OFFSET(0xF60F7F0)
#define RPG_CLIENT_SWORDTRAININGENDINGINFO_GETDATABYENDINGID_OFFSET UNITYSDK_OFFSET(0xF60F9B0)
#define RPG_CLIENT_SWORDTRAININGENDINGINFO_ISALLFINISHED_OFFSET UNITYSDK_OFFSET(0xF60FAB0)
#define RPG_CLIENT_SWORDTRAININGENDINGINFO_ISANYENDINGFINISHED_OFFSET UNITYSDK_OFFSET(0xF60FC30)
#define RPG_CLIENT_SWORDTRAININGENDINGINFO_GETENDINGFINISHEDCOUNT_OFFSET UNITYSDK_OFFSET(0xF60FDB0)
#define RPG_CLIENT_SWORDTRAININGENDINGINFO_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0xF60FF20)
#define RPG_CLIENT_SWORDTRAININGENDINGINFO_SET_DATALIST_OFFSET UNITYSDK_OFFSET(0xF60FF30)

namespace RPG::Client {
namespace offsets {
struct SwordTrainingEndingInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64527u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DataList_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF60FF40u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF60F450u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF60F6D0u;
    static constexpr ::std::uintptr_t kRva_SyncFinishStory = 0xF60F760u;
    static constexpr ::std::uintptr_t kRva_SyncFinishedEnding = 0xF60F920u;
    static constexpr ::std::uintptr_t kRva_GetDataByStoryID = 0xF60F7F0u;
    static constexpr ::std::uintptr_t kRva_GetDataByEndingID = 0xF60F9B0u;
    static constexpr ::std::uintptr_t kRva_IsAllFinished = 0xF60FAB0u;
    static constexpr ::std::uintptr_t kRva_IsAnyEndingFinished = 0xF60FC30u;
    static constexpr ::std::uintptr_t kRva_GetEndingFinishedCount = 0xF60FDB0u;
    static constexpr ::std::uintptr_t kRva_get_DataList = 0xF60FF20u;
    static constexpr ::std::uintptr_t kRva_set_DataList = 0xF60FF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingEndingInfo_TypeDefinitionIndex = 64527u;
#pragma pack(push, 1)
class SwordTrainingEndingInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::SwordTrainingEndingInfo__u_u_c;
    ::Il2CppList<::RPG::Client::SwordTrainingEndingDataItem*>* m_DataList_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF60FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF60F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF60F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncFinishStory = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncFinishStory { static constexpr ::std::uintptr_t rva = 0xF60F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFinishStory"; using Fn = Fn_SyncFinishStory; };
    ::System::Void SyncFinishStory(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGINFO_SYNCFINISHSTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGINFO_SYNCFINISHSTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncFinishedEnding = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncFinishedEnding { static constexpr ::std::uintptr_t rva = 0xF60F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFinishedEnding"; using Fn = Fn_SyncFinishedEnding; };
    ::System::Void SyncFinishedEnding(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGINFO_SYNCFINISHEDENDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGINFO_SYNCFINISHEDENDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDataByStoryID = ::RPG::Client::SwordTrainingEndingDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDataByStoryID { static constexpr ::std::uintptr_t rva = 0xF60F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDataByStoryID"; using Fn = Fn_GetDataByStoryID; };
    ::RPG::Client::SwordTrainingEndingDataItem* GetDataByStoryID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGINFO_GETDATABYSTORYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainingEndingDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGINFO_GETDATABYSTORYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDataByEndingID = ::RPG::Client::SwordTrainingEndingDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDataByEndingID { static constexpr ::std::uintptr_t rva = 0xF60F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDataByEndingID"; using Fn = Fn_GetDataByEndingID; };
    ::RPG::Client::SwordTrainingEndingDataItem* GetDataByEndingID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGINFO_GETDATABYENDINGID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainingEndingDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGINFO_GETDATABYENDINGID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAllFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllFinished { static constexpr ::std::uintptr_t rva = 0xF60FAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllFinished"; using Fn = Fn_IsAllFinished; };
    ::System::Boolean IsAllFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGINFO_ISALLFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGINFO_ISALLFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAnyEndingFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAnyEndingFinished { static constexpr ::std::uintptr_t rva = 0xF60FC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAnyEndingFinished"; using Fn = Fn_IsAnyEndingFinished; };
    ::System::Boolean IsAnyEndingFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGINFO_ISANYENDINGFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGINFO_ISANYENDINGFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEndingFinishedCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetEndingFinishedCount { static constexpr ::std::uintptr_t rva = 0xF60FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEndingFinishedCount"; using Fn = Fn_GetEndingFinishedCount; };
    ::System::Int32 GetEndingFinishedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGINFO_GETENDINGFINISHEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGINFO_GETENDINGFINISHEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DataList = ::Il2CppList<::RPG::Client::SwordTrainingEndingDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataList { static constexpr ::std::uintptr_t rva = 0xF60FF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataList"; using Fn = Fn_get_DataList; };
    ::Il2CppList<::RPG::Client::SwordTrainingEndingDataItem*>* get_DataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGINFO_GET_DATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SwordTrainingEndingDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGINFO_GET_DATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::SwordTrainingEndingDataItem*>*, const ::MethodInfo*);
    struct Hook_set_DataList { static constexpr ::std::uintptr_t rva = 0xF60FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DataList"; using Fn = Fn_set_DataList; };
    ::System::Void set_DataList(::Il2CppList<::RPG::Client::SwordTrainingEndingDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGINFO_SET_DATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::SwordTrainingEndingDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGINFO_SET_DATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingEndingInfo) == 0x18, "SwordTrainingEndingInfo size mismatch");
static_assert(offsetof(SwordTrainingEndingInfo, m_DataList_k_u_BackingField) == 0x10, "SwordTrainingEndingInfo.m_DataList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
