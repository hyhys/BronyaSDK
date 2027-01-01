#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimaoNewsWorkRecordType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE7D3510)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE7D3440)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_GET_RECORDID_OFFSET UNITYSDK_OFFSET(0xE7D3520)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_SET_RECORDID_OFFSET UNITYSDK_OFFSET(0xE7D3530)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_GET_RECORDTYPE_OFFSET UNITYSDK_OFFSET(0xE7D3540)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_SET_RECORDTYPE_OFFSET UNITYSDK_OFFSET(0xE7D3550)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_GET_RECORDPARAM_OFFSET UNITYSDK_OFFSET(0xE7D3560)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_SET_RECORDPARAM_OFFSET UNITYSDK_OFFSET(0xE7D3570)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_GET_RECORDTITLE_OFFSET UNITYSDK_OFFSET(0xE7D3580)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_SET_RECORDTITLE_OFFSET UNITYSDK_OFFSET(0xE7D3590)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_GET_SHOWCONDITION_OFFSET UNITYSDK_OFFSET(0xE7D35A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_SET_SHOWCONDITION_OFFSET UNITYSDK_OFFSET(0xE7D35B0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsWorkRecordData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84993u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RecordTitle_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RecordType_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RecordID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_ShowCondition_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RecordParam_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7D3510u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE7D3440u;
    static constexpr ::std::uintptr_t kRva_get_RecordID = 0xE7D3520u;
    static constexpr ::std::uintptr_t kRva_set_RecordID = 0xE7D3530u;
    static constexpr ::std::uintptr_t kRva_get_RecordType = 0xE7D3540u;
    static constexpr ::std::uintptr_t kRva_set_RecordType = 0xE7D3550u;
    static constexpr ::std::uintptr_t kRva_get_RecordParam = 0xE7D3560u;
    static constexpr ::std::uintptr_t kRva_set_RecordParam = 0xE7D3570u;
    static constexpr ::std::uintptr_t kRva_get_RecordTitle = 0xE7D3580u;
    static constexpr ::std::uintptr_t kRva_set_RecordTitle = 0xE7D3590u;
    static constexpr ::std::uintptr_t kRva_get_ShowCondition = 0xE7D35A0u;
    static constexpr ::std::uintptr_t kRva_set_ShowCondition = 0xE7D35B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsWorkRecordData_TypeDefinitionIndex = 84993u;
#pragma pack(push, 1)
class LimaoNewsWorkRecordData : public ::Il2CppObject {
public:
    ::RPG::Client::TextID m_RecordTitle_k_u_BackingField; // 0x10
    ::RPG::GameCore::LimaoNewsWorkRecordType m_RecordType_k_u_BackingField; // 0x20
    ::System::UInt32 m_RecordID_k_u_BackingField; // 0x24
    ::System::UInt32 m_ShowCondition_k_u_BackingField; // 0x28
    ::System::UInt32 m_RecordParam_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7D3510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsWorkRecordData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE7D3440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsWorkRecordData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWorkRecordData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_RecordID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordID { static constexpr ::std::uintptr_t rva = 0xE7D3520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordID"; using Fn = Fn_get_RecordID; };
    ::System::UInt32 get_RecordID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_GET_RECORDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_GET_RECORDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecordID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RecordID { static constexpr ::std::uintptr_t rva = 0xE7D3530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecordID"; using Fn = Fn_set_RecordID; };
    ::System::Void set_RecordID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_SET_RECORDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_SET_RECORDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecordType = ::RPG::GameCore::LimaoNewsWorkRecordType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordType { static constexpr ::std::uintptr_t rva = 0xE7D3540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordType"; using Fn = Fn_get_RecordType; };
    ::RPG::GameCore::LimaoNewsWorkRecordType get_RecordType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_GET_RECORDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LimaoNewsWorkRecordType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_GET_RECORDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecordType = ::System::Void (*)(void*, ::RPG::GameCore::LimaoNewsWorkRecordType, const ::MethodInfo*);
    struct Hook_set_RecordType { static constexpr ::std::uintptr_t rva = 0xE7D3550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecordType"; using Fn = Fn_set_RecordType; };
    ::System::Void set_RecordType(::RPG::GameCore::LimaoNewsWorkRecordType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_SET_RECORDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LimaoNewsWorkRecordType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_SET_RECORDTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecordParam = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordParam { static constexpr ::std::uintptr_t rva = 0xE7D3560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordParam"; using Fn = Fn_get_RecordParam; };
    ::System::UInt32 get_RecordParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_GET_RECORDPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_GET_RECORDPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecordParam = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RecordParam { static constexpr ::std::uintptr_t rva = 0xE7D3570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecordParam"; using Fn = Fn_set_RecordParam; };
    ::System::Void set_RecordParam(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_SET_RECORDPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_SET_RECORDPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecordTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordTitle { static constexpr ::std::uintptr_t rva = 0xE7D3580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordTitle"; using Fn = Fn_get_RecordTitle; };
    ::RPG::Client::TextID get_RecordTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_GET_RECORDTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_GET_RECORDTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecordTitle = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_RecordTitle { static constexpr ::std::uintptr_t rva = 0xE7D3590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecordTitle"; using Fn = Fn_set_RecordTitle; };
    ::System::Void set_RecordTitle(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_SET_RECORDTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_SET_RECORDTITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowCondition = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowCondition { static constexpr ::std::uintptr_t rva = 0xE7D35A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowCondition"; using Fn = Fn_get_ShowCondition; };
    ::System::UInt32 get_ShowCondition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_GET_SHOWCONDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_GET_SHOWCONDITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowCondition = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ShowCondition { static constexpr ::std::uintptr_t rva = 0xE7D35B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowCondition"; using Fn = Fn_set_ShowCondition; };
    ::System::Void set_ShowCondition(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_SET_SHOWCONDITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKRECORDDATA_SET_SHOWCONDITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsWorkRecordData) == 0x30, "LimaoNewsWorkRecordData size mismatch");
static_assert(offsetof(LimaoNewsWorkRecordData, m_RecordTitle_k_u_BackingField) == 0x10, "LimaoNewsWorkRecordData.m_RecordTitle_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkRecordData, m_RecordType_k_u_BackingField) == 0x20, "LimaoNewsWorkRecordData.m_RecordType_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkRecordData, m_RecordID_k_u_BackingField) == 0x24, "LimaoNewsWorkRecordData.m_RecordID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkRecordData, m_ShowCondition_k_u_BackingField) == 0x28, "LimaoNewsWorkRecordData.m_ShowCondition_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkRecordData, m_RecordParam_k_u_BackingField) == 0x2C, "LimaoNewsWorkRecordData.m_RecordParam_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
