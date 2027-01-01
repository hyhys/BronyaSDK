#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE7D3780)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE7D35C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_GETWORKRECORDDATA_OFFSET UNITYSDK_OFFSET(0xE7D3790)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_GET_WORKRESULTID_OFFSET UNITYSDK_OFFSET(0xE7D3900)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_SET_WORKRESULTID_OFFSET UNITYSDK_OFFSET(0xE7D3910)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_GET_WORKRESULTEVENTPATH_OFFSET UNITYSDK_OFFSET(0xE7D3920)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_SET_WORKRESULTEVENTPATH_OFFSET UNITYSDK_OFFSET(0xE7D3930)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_GET_WORKRESULTMESSAGE_OFFSET UNITYSDK_OFFSET(0xE7D3940)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_SET_WORKRESULTMESSAGE_OFFSET UNITYSDK_OFFSET(0xE7D3950)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_GET_RECORDDATALIST_OFFSET UNITYSDK_OFFSET(0xE7D3960)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_SET_RECORDDATALIST_OFFSET UNITYSDK_OFFSET(0xE7D3970)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsWorkResultData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84994u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WorkResultEventPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RecordDataList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_WorkResultMessage_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_WorkResultID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7D3780u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE7D35C0u;
    static constexpr ::std::uintptr_t kRva_GetWorkRecordData = 0xE7D3790u;
    static constexpr ::std::uintptr_t kRva_get_WorkResultID = 0xE7D3900u;
    static constexpr ::std::uintptr_t kRva_set_WorkResultID = 0xE7D3910u;
    static constexpr ::std::uintptr_t kRva_get_WorkResultEventPath = 0xE7D3920u;
    static constexpr ::std::uintptr_t kRva_set_WorkResultEventPath = 0xE7D3930u;
    static constexpr ::std::uintptr_t kRva_get_WorkResultMessage = 0xE7D3940u;
    static constexpr ::std::uintptr_t kRva_set_WorkResultMessage = 0xE7D3950u;
    static constexpr ::std::uintptr_t kRva_get_RecordDataList = 0xE7D3960u;
    static constexpr ::std::uintptr_t kRva_set_RecordDataList = 0xE7D3970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsWorkResultData_TypeDefinitionIndex = 84994u;
#pragma pack(push, 1)
class LimaoNewsWorkResultData : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::LimaoNews::LimaoNewsWorkResultData__u_u_c_u_DisplayClass1_0;
    ::System::String* m_WorkResultEventPath_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkRecordData*>* m_RecordDataList_k_u_BackingField; // 0x18
    ::System::UInt32 m_WorkResultMessage_k_u_BackingField; // 0x20
    ::System::UInt32 m_WorkResultID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7D3780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsWorkResultData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE7D35C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsWorkResultData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWorkResultData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetWorkRecordData = ::RPG::Client::LimaoNews::LimaoNewsWorkRecordData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetWorkRecordData { static constexpr ::std::uintptr_t rva = 0xE7D3790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorkRecordData"; using Fn = Fn_GetWorkRecordData; };
    ::RPG::Client::LimaoNews::LimaoNewsWorkRecordData* GetWorkRecordData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_GETWORKRECORDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWorkRecordData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_GETWORKRECORDDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorkResultID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkResultID { static constexpr ::std::uintptr_t rva = 0xE7D3900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkResultID"; using Fn = Fn_get_WorkResultID; };
    ::System::UInt32 get_WorkResultID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_GET_WORKRESULTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_GET_WORKRESULTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkResultID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WorkResultID { static constexpr ::std::uintptr_t rva = 0xE7D3910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkResultID"; using Fn = Fn_set_WorkResultID; };
    ::System::Void set_WorkResultID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_SET_WORKRESULTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_SET_WORKRESULTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorkResultEventPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkResultEventPath { static constexpr ::std::uintptr_t rva = 0xE7D3920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkResultEventPath"; using Fn = Fn_get_WorkResultEventPath; };
    ::System::String* get_WorkResultEventPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_GET_WORKRESULTEVENTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_GET_WORKRESULTEVENTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkResultEventPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_WorkResultEventPath { static constexpr ::std::uintptr_t rva = 0xE7D3930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkResultEventPath"; using Fn = Fn_set_WorkResultEventPath; };
    ::System::Void set_WorkResultEventPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_SET_WORKRESULTEVENTPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_SET_WORKRESULTEVENTPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorkResultMessage = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkResultMessage { static constexpr ::std::uintptr_t rva = 0xE7D3940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkResultMessage"; using Fn = Fn_get_WorkResultMessage; };
    ::System::UInt32 get_WorkResultMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_GET_WORKRESULTMESSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_GET_WORKRESULTMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkResultMessage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WorkResultMessage { static constexpr ::std::uintptr_t rva = 0xE7D3950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkResultMessage"; using Fn = Fn_set_WorkResultMessage; };
    ::System::Void set_WorkResultMessage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_SET_WORKRESULTMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_SET_WORKRESULTMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecordDataList = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkRecordData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordDataList { static constexpr ::std::uintptr_t rva = 0xE7D3960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordDataList"; using Fn = Fn_get_RecordDataList; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkRecordData*>* get_RecordDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_GET_RECORDDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkRecordData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_GET_RECORDDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecordDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkRecordData*>*, const ::MethodInfo*);
    struct Hook_set_RecordDataList { static constexpr ::std::uintptr_t rva = 0xE7D3970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecordDataList"; using Fn = Fn_set_RecordDataList; };
    ::System::Void set_RecordDataList(::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkRecordData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_SET_RECORDDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkRecordData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRESULTDATA_SET_RECORDDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsWorkResultData) == 0x28, "LimaoNewsWorkResultData size mismatch");
static_assert(offsetof(LimaoNewsWorkResultData, m_WorkResultEventPath_k_u_BackingField) == 0x10, "LimaoNewsWorkResultData.m_WorkResultEventPath_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkResultData, m_RecordDataList_k_u_BackingField) == 0x18, "LimaoNewsWorkResultData.m_RecordDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkResultData, m_WorkResultMessage_k_u_BackingField) == 0x20, "LimaoNewsWorkResultData.m_WorkResultMessage_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkResultData, m_WorkResultID_k_u_BackingField) == 0x24, "LimaoNewsWorkResultData.m_WorkResultID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
