#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEEA4160)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEEA4100)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEEA4170)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xEEA4210)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_GETSUBPATHDATA_OFFSET UNITYSDK_OFFSET(0xEEA37A0)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_REFRESHEARLYACCESSINFO_OFFSET UNITYSDK_OFFSET(0xEEA4250)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_REQUESTMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xEEA4870)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_GETDEPENDANTMAINMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xEEA4B10)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_GETDEPENDANTSUBMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xEEA4D30)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_GET_ISMISSIONDATAREADY_OFFSET UNITYSDK_OFFSET(0xEEA5260)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_SET_ISMISSIONDATAREADY_OFFSET UNITYSDK_OFFSET(0xEEA5270)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_REQUESTMISSIONDATA_B_5_0_OFFSET UNITYSDK_OFFSET(0xEEA5280)

namespace RPG::Client {
namespace offsets {
struct PenaconyEndmostChronicleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69226u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SubPathDict = 0x10u;
    static constexpr ::std::size_t kField_m_IsMissionDataReady_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEA4160u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEEA4100u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEEA4170u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xEEA4210u;
    static constexpr ::std::uintptr_t kRva_GetSubPathData = 0xEEA37A0u;
    static constexpr ::std::uintptr_t kRva_RefreshEarlyAccessInfo = 0xEEA4250u;
    static constexpr ::std::uintptr_t kRva_RequestMissionData = 0xEEA4870u;
    static constexpr ::std::uintptr_t kRva_m_GetDependantMainMissionIDs = 0xEEA4B10u;
    static constexpr ::std::uintptr_t kRva_m_GetDependantSubMissionIDs = 0xEEA4D30u;
    static constexpr ::std::uintptr_t kRva_get_IsMissionDataReady = 0xEEA5260u;
    static constexpr ::std::uintptr_t kRva_set_IsMissionDataReady = 0xEEA5270u;
    static constexpr ::std::uintptr_t kRva_m_RequestMissionData_b_u_5_0 = 0xEEA5280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PenaconyEndmostChronicleData_TypeDefinitionIndex = 69226u;
#pragma pack(push, 1)
class PenaconyEndmostChronicleData : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PenaconyEndmostChroniclePathData*>* m_SubPathDict; // 0x10
    ::System::Boolean m_IsMissionDataReady_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEA4160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PenaconyEndmostChronicleData* (*)(::Il2CppDictionary<::System::UInt32, ::RPG::Client::PenaconyEndmostChroniclePathData*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEEA4100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PenaconyEndmostChronicleData* Create(::Il2CppDictionary<::System::UInt32, ::RPG::Client::PenaconyEndmostChroniclePathData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PenaconyEndmostChronicleData* (*)(::Il2CppDictionary<::System::UInt32, ::RPG::Client::PenaconyEndmostChroniclePathData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEEA4170u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xEEA4210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSubPathData = ::RPG::Client::PenaconyEndmostChroniclePathData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSubPathData { static constexpr ::std::uintptr_t rva = 0xEEA37A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubPathData"; using Fn = Fn_GetSubPathData; };
    ::RPG::Client::PenaconyEndmostChroniclePathData* GetSubPathData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_GETSUBPATHDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PenaconyEndmostChroniclePathData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_GETSUBPATHDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshEarlyAccessInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshEarlyAccessInfo { static constexpr ::std::uintptr_t rva = 0xEEA4250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshEarlyAccessInfo"; using Fn = Fn_RefreshEarlyAccessInfo; };
    ::System::Void RefreshEarlyAccessInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_REFRESHEARLYACCESSINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_REFRESHEARLYACCESSINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestMissionData = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_RequestMissionData { static constexpr ::std::uintptr_t rva = 0xEEA4870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestMissionData"; using Fn = Fn_RequestMissionData; };
    ::RPG::Client::Promises::IPromise* RequestMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_REQUESTMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_REQUESTMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDependantMainMissionIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDependantMainMissionIDs { static constexpr ::std::uintptr_t rva = 0xEEA4B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDependantMainMissionIDs"; using Fn = Fn_m_GetDependantMainMissionIDs; };
    ::Il2CppList<::System::UInt32>* m_GetDependantMainMissionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_GETDEPENDANTMAINMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_GETDEPENDANTMAINMISSIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDependantSubMissionIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDependantSubMissionIDs { static constexpr ::std::uintptr_t rva = 0xEEA4D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDependantSubMissionIDs"; using Fn = Fn_m_GetDependantSubMissionIDs; };
    ::Il2CppList<::System::UInt32>* m_GetDependantSubMissionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_GETDEPENDANTSUBMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_GETDEPENDANTSUBMISSIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMissionDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMissionDataReady { static constexpr ::std::uintptr_t rva = 0xEEA5260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMissionDataReady"; using Fn = Fn_get_IsMissionDataReady; };
    ::System::Boolean get_IsMissionDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_GET_ISMISSIONDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_GET_ISMISSIONDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMissionDataReady = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMissionDataReady { static constexpr ::std::uintptr_t rva = 0xEEA5270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMissionDataReady"; using Fn = Fn_set_IsMissionDataReady; };
    ::System::Void set_IsMissionDataReady(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_SET_ISMISSIONDATAREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_SET_ISMISSIONDATAREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestMissionData_b_u_5_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestMissionData_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xEEA5280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestMissionData>b__5_0"; using Fn = Fn_m_RequestMissionData_b_u_5_0; };
    ::System::Void m_RequestMissionData_b_u_5_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_REQUESTMISSIONDATA_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLEDATA_REQUESTMISSIONDATA_B_5_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PenaconyEndmostChronicleData) == 0x20, "PenaconyEndmostChronicleData size mismatch");
static_assert(offsetof(PenaconyEndmostChronicleData, m_SubPathDict) == 0x10, "PenaconyEndmostChronicleData.m_SubPathDict offset mismatch");
static_assert(offsetof(PenaconyEndmostChronicleData, m_IsMissionDataReady_k_u_BackingField) == 0x18, "PenaconyEndmostChronicleData.m_IsMissionDataReady_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
