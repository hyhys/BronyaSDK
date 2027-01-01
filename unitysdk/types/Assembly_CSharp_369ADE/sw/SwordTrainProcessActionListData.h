#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SWORDTRAINPROCESSACTIONLISTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF605BF0)
#define RPG_CLIENT_SWORDTRAINPROCESSACTIONLISTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF6055E0)
#define RPG_CLIENT_SWORDTRAINPROCESSACTIONLISTDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xF6062B0)
#define RPG_CLIENT_SWORDTRAINPROCESSACTIONLISTDATA_UPDATEPHASE_OFFSET UNITYSDK_OFFSET(0xF606A40)
#define RPG_CLIENT_SWORDTRAINPROCESSACTIONLISTDATA_SETPREFABPATH_OFFSET UNITYSDK_OFFSET(0xF605CB0)
#define RPG_CLIENT_SWORDTRAINPROCESSACTIONLISTDATA_FETCHONEPREFABPATH_OFFSET UNITYSDK_OFFSET(0xF606D60)
#define RPG_CLIENT_SWORDTRAINPROCESSACTIONLISTDATA_GETSDKREPORTDATA_OFFSET UNITYSDK_OFFSET(0xF607090)
#define RPG_CLIENT_SWORDTRAINPROCESSACTIONLISTDATA_GET_DOINGACTION_OFFSET UNITYSDK_OFFSET(0xF606B40)
#define RPG_CLIENT_SWORDTRAINPROCESSACTIONLISTDATA_GET_NEXTACTION_OFFSET UNITYSDK_OFFSET(0xF606C50)

namespace RPG::Client {
namespace offsets {
struct SwordTrainProcessActionListData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64560u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DataList = 0x10u;
    static constexpr ::std::size_t kField_m_PrefabPathGetter = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF605BF0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF6055E0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xF6062B0u;
    static constexpr ::std::uintptr_t kRva_UpdatePhase = 0xF606A40u;
    static constexpr ::std::uintptr_t kRva_SetPrefabPath = 0xF605CB0u;
    static constexpr ::std::uintptr_t kRva_m_FetchOnePrefabPath = 0xF606D60u;
    static constexpr ::std::uintptr_t kRva_GetSDKReportData = 0xF607090u;
    static constexpr ::std::uintptr_t kRva_get_DoingAction = 0xF606B40u;
    static constexpr ::std::uintptr_t kRva_get_NextAction = 0xF606C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainProcessActionListData_TypeDefinitionIndex = 64560u;
#pragma pack(push, 1)
class SwordTrainProcessActionListData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::SwordTrainProcessActionDataItem*>* DataList; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* m_PrefabPathGetter; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF605BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINPROCESSACTIONLISTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINPROCESSACTIONLISTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::SwordTrainProcessActionListData* (*)(::CEJHJJNCHCJ*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF6055E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::SwordTrainProcessActionListData* Create(::CEJHJJNCHCJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINPROCESSACTIONLISTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainProcessActionListData* (*)(::CEJHJJNCHCJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINPROCESSACTIONLISTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::SwordTrainProcessActionListData* (*)(::IEALCLFLDMP*, ::HFMLKIIOGBP*, ::GELEHDAJMED*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xF6062B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::SwordTrainProcessActionListData* Create_2(::IEALCLFLDMP* a1, ::HFMLKIIOGBP* a2, ::GELEHDAJMED* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINPROCESSACTIONLISTDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainProcessActionListData* (*)(::IEALCLFLDMP*, ::HFMLKIIOGBP*, ::GELEHDAJMED*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINPROCESSACTIONLISTDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdatePhase = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdatePhase { static constexpr ::std::uintptr_t rva = 0xF606A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePhase"; using Fn = Fn_UpdatePhase; };
    ::System::Void UpdatePhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINPROCESSACTIONLISTDATA_UPDATEPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINPROCESSACTIONLISTDATA_UPDATEPHASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPrefabPath = ::System::Void (*)(void*, ::HFMLKIIOGBP*, const ::MethodInfo*);
    struct Hook_SetPrefabPath { static constexpr ::std::uintptr_t rva = 0xF605CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPrefabPath"; using Fn = Fn_SetPrefabPath; };
    ::System::Void SetPrefabPath(::HFMLKIIOGBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINPROCESSACTIONLISTDATA_SETPREFABPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFMLKIIOGBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINPROCESSACTIONLISTDATA_SETPREFABPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FetchOnePrefabPath = ::System::String* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FetchOnePrefabPath { static constexpr ::std::uintptr_t rva = 0xF606D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FetchOnePrefabPath"; using Fn = Fn_m_FetchOnePrefabPath; };
    ::System::String* m_FetchOnePrefabPath(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINPROCESSACTIONLISTDATA_FETCHONEPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINPROCESSACTIONLISTDATA_FETCHONEPREFABPATH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSDKReportData = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSDKReportData { static constexpr ::std::uintptr_t rva = 0xF607090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSDKReportData"; using Fn = Fn_GetSDKReportData; };
    ::Il2CppList<::System::String*>* GetSDKReportData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINPROCESSACTIONLISTDATA_GETSDKREPORTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINPROCESSACTIONLISTDATA_GETSDKREPORTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DoingAction = ::RPG::Client::SwordTrainProcessActionDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DoingAction { static constexpr ::std::uintptr_t rva = 0xF606B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DoingAction"; using Fn = Fn_get_DoingAction; };
    ::RPG::Client::SwordTrainProcessActionDataItem* get_DoingAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINPROCESSACTIONLISTDATA_GET_DOINGACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainProcessActionDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINPROCESSACTIONLISTDATA_GET_DOINGACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextAction = ::RPG::Client::SwordTrainProcessActionDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextAction { static constexpr ::std::uintptr_t rva = 0xF606C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextAction"; using Fn = Fn_get_NextAction; };
    ::RPG::Client::SwordTrainProcessActionDataItem* get_NextAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINPROCESSACTIONLISTDATA_GET_NEXTACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainProcessActionDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINPROCESSACTIONLISTDATA_GET_NEXTACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainProcessActionListData) == 0x20, "SwordTrainProcessActionListData size mismatch");
static_assert(offsetof(SwordTrainProcessActionListData, DataList) == 0x10, "SwordTrainProcessActionListData.DataList offset mismatch");
static_assert(offsetof(SwordTrainProcessActionListData, m_PrefabPathGetter) == 0x18, "SwordTrainProcessActionListData.m_PrefabPathGetter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
