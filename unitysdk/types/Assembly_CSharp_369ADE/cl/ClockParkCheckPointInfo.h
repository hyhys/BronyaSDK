#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cl/ClockParkAttributeType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDE20870)
#define RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xDE204E0)
#define RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_REFRESHCHECKPOINTSTATUS_OFFSET UNITYSDK_OFFSET(0xDE20AE0)
#define RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_ONCHECKPOINTIDCHANGED_OFFSET UNITYSDK_OFFSET(0xDE20A70)
#define RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_FILLCHECKPOINTPARAM_OFFSET UNITYSDK_OFFSET(0xDE20B20)
#define RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_GET_HASCHECK_OFFSET UNITYSDK_OFFSET(0xDE20F70)
#define RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_GET_HASMULTICHECKSINGLEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xDE20FF0)
#define RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_GET_CHECKPOINTID_OFFSET UNITYSDK_OFFSET(0xDE211F0)
#define RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_SET_CHECKPOINTID_OFFSET UNITYSDK_OFFSET(0xDE21200)
#define RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xDE21210)
#define RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xDE21220)
#define RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_GET_CHECKPOINTTYPE_OFFSET UNITYSDK_OFFSET(0xDE20F20)
#define RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_GET_CHECKPOINTDESC_OFFSET UNITYSDK_OFFSET(0xDE21230)

namespace RPG::Client {
namespace offsets {
struct ClockParkCheckPointInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64049u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CheckSingleAttributeDict = 0x10u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_CheckSingleAttributeType = 0x20u;
    static constexpr ::std::size_t kField_m_CheckPointID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_CheckBuffID = 0x28u;
    static constexpr ::std::size_t kField_CheckTotalAttributeValue = 0x2Cu;
    static constexpr ::std::size_t kField_CheckSingleAttributeValue = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE20870u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDE204E0u;
    static constexpr ::std::uintptr_t kRva_RefreshCheckPointStatus = 0xDE20AE0u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckPointIDChanged = 0xDE20A70u;
    static constexpr ::std::uintptr_t kRva_m_FillCheckPointParam = 0xDE20B20u;
    static constexpr ::std::uintptr_t kRva_get_HasCheck = 0xDE20F70u;
    static constexpr ::std::uintptr_t kRva_get_HasMultiCheckSingleAttribute = 0xDE20FF0u;
    static constexpr ::std::uintptr_t kRva_get_CheckPointID = 0xDE211F0u;
    static constexpr ::std::uintptr_t kRva_set_CheckPointID = 0xDE21200u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xDE21210u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xDE21220u;
    static constexpr ::std::uintptr_t kRva_get_CheckPointType = 0xDE20F20u;
    static constexpr ::std::uintptr_t kRva_get_CheckPointDesc = 0xDE21230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkCheckPointInfo_TypeDefinitionIndex = 64049u;
#pragma pack(push, 1)
class ClockParkCheckPointInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::ClockParkAttributeType, ::System::UInt32>* CheckSingleAttributeDict; // 0x10
    ::RPG::GameCore::ClockParkCheckPointRow* m_Config_k_u_BackingField; // 0x18
    ::RPG::Client::ClockParkAttributeType CheckSingleAttributeType; // 0x20
    ::System::UInt32 m_CheckPointID_k_u_BackingField; // 0x24
    ::System::UInt32 CheckBuffID; // 0x28
    ::System::UInt32 CheckTotalAttributeValue; // 0x2C
    ::System::UInt32 CheckSingleAttributeValue; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE20870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDE204E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshCheckPointStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshCheckPointStatus { static constexpr ::std::uintptr_t rva = 0xDE20AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCheckPointStatus"; using Fn = Fn_RefreshCheckPointStatus; };
    ::System::Void RefreshCheckPointStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_REFRESHCHECKPOINTSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_REFRESHCHECKPOINTSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckPointIDChanged = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnCheckPointIDChanged { static constexpr ::std::uintptr_t rva = 0xDE20A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCheckPointIDChanged"; using Fn = Fn_m_OnCheckPointIDChanged; };
    ::System::Void m_OnCheckPointIDChanged(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_ONCHECKPOINTIDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_ONCHECKPOINTIDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FillCheckPointParam = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FillCheckPointParam { static constexpr ::std::uintptr_t rva = 0xDE20B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillCheckPointParam"; using Fn = Fn_m_FillCheckPointParam; };
    ::System::Void m_FillCheckPointParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_FILLCHECKPOINTPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_FILLCHECKPOINTPARAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasCheck = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasCheck { static constexpr ::std::uintptr_t rva = 0xDE20F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasCheck"; using Fn = Fn_get_HasCheck; };
    ::System::Boolean get_HasCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_GET_HASCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_GET_HASCHECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasMultiCheckSingleAttribute = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasMultiCheckSingleAttribute { static constexpr ::std::uintptr_t rva = 0xDE20FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasMultiCheckSingleAttribute"; using Fn = Fn_get_HasMultiCheckSingleAttribute; };
    ::System::Boolean get_HasMultiCheckSingleAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_GET_HASMULTICHECKSINGLEATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_GET_HASMULTICHECKSINGLEATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CheckPointID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CheckPointID { static constexpr ::std::uintptr_t rva = 0xDE211F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CheckPointID"; using Fn = Fn_get_CheckPointID; };
    ::System::UInt32 get_CheckPointID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_GET_CHECKPOINTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_GET_CHECKPOINTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CheckPointID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CheckPointID { static constexpr ::std::uintptr_t rva = 0xDE21200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CheckPointID"; using Fn = Fn_set_CheckPointID; };
    ::System::Void set_CheckPointID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_SET_CHECKPOINTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_SET_CHECKPOINTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::ClockParkCheckPointRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xDE21210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::ClockParkCheckPointRow* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ClockParkCheckPointRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::GameCore::ClockParkCheckPointRow*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xDE21220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::GameCore::ClockParkCheckPointRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ClockParkCheckPointRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CheckPointType = ::RPG::GameCore::ClockParkCheckPointType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CheckPointType { static constexpr ::std::uintptr_t rva = 0xDE20F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CheckPointType"; using Fn = Fn_get_CheckPointType; };
    ::RPG::GameCore::ClockParkCheckPointType get_CheckPointType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_GET_CHECKPOINTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ClockParkCheckPointType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_GET_CHECKPOINTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CheckPointDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CheckPointDesc { static constexpr ::std::uintptr_t rva = 0xDE21230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CheckPointDesc"; using Fn = Fn_get_CheckPointDesc; };
    ::RPG::Client::TextID get_CheckPointDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_GET_CHECKPOINTDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHECKPOINTINFO_GET_CHECKPOINTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkCheckPointInfo) == 0x38, "ClockParkCheckPointInfo size mismatch");
static_assert(offsetof(ClockParkCheckPointInfo, CheckSingleAttributeDict) == 0x10, "ClockParkCheckPointInfo.CheckSingleAttributeDict offset mismatch");
static_assert(offsetof(ClockParkCheckPointInfo, m_Config_k_u_BackingField) == 0x18, "ClockParkCheckPointInfo.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkCheckPointInfo, CheckSingleAttributeType) == 0x20, "ClockParkCheckPointInfo.CheckSingleAttributeType offset mismatch");
static_assert(offsetof(ClockParkCheckPointInfo, m_CheckPointID_k_u_BackingField) == 0x24, "ClockParkCheckPointInfo.m_CheckPointID_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkCheckPointInfo, CheckBuffID) == 0x28, "ClockParkCheckPointInfo.CheckBuffID offset mismatch");
static_assert(offsetof(ClockParkCheckPointInfo, CheckTotalAttributeValue) == 0x2C, "ClockParkCheckPointInfo.CheckTotalAttributeValue offset mismatch");
static_assert(offsetof(ClockParkCheckPointInfo, CheckSingleAttributeValue) == 0x30, "ClockParkCheckPointInfo.CheckSingleAttributeValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
