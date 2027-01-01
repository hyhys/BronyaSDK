#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StatusViewData.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTRESULTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD629520)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTRESULTDATA_RESET_OFFSET UNITYSDK_OFFSET(0xD6288A0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTRESULTDATA_ADD_OFFSET UNITYSDK_OFFSET(0xD62ABE0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTRESULTDATA_CEILTOINT_OFFSET UNITYSDK_OFFSET(0xD6289A0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTRESULTDATA_CLONE_OFFSET UNITYSDK_OFFSET(0xD628F10)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTRESULTDATA_GETVIEWDATA_OFFSET UNITYSDK_OFFSET(0xD62B920)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTRESULTDATA_GETVIEWDATABYTYPE_OFFSET UNITYSDK_OFFSET(0xD62B7B0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTRESULTDATA_GETHIPPLENSTATTYPEORDER_OFFSET UNITYSDK_OFFSET(0xD62BE00)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTRESULTDATA_GETVIEWDATA_B_5_0_OFFSET UNITYSDK_OFFSET(0xD62BE60)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenEffectResultData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79060u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StatusChange = 0x10u;
    static constexpr ::std::size_t kField_TempStatusChange = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD629520u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xD6288A0u;
    static constexpr ::std::uintptr_t kRva_Add = 0xD62ABE0u;
    static constexpr ::std::uintptr_t kRva_CeilToInt = 0xD6289A0u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xD628F10u;
    static constexpr ::std::uintptr_t kRva_GetViewData = 0xD62B920u;
    static constexpr ::std::uintptr_t kRva_GetViewDataByType = 0xD62B7B0u;
    static constexpr ::std::uintptr_t kRva_m_GetHipplenStatTypeOrder = 0xD62BE00u;
    static constexpr ::std::uintptr_t kRva_m_GetViewData_b_u_5_0 = 0xD62BE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenEffectResultData_TypeDefinitionIndex = 79060u;
#pragma pack(push, 1)
class ActivityHipplenEffectResultData : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* StatusChange; // 0x10
    ::Il2CppArray<::System::Single>* TempStatusChange; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD629520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTRESULTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTRESULTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xD6288A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTRESULTDATA_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTRESULTDATA_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0xD62ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTRESULTDATA_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTRESULTDATA_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CeilToInt = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CeilToInt { static constexpr ::std::uintptr_t rva = 0xD6289A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CeilToInt"; using Fn = Fn_CeilToInt; };
    ::System::Void CeilToInt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTRESULTDATA_CEILTOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTRESULTDATA_CEILTOINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clone = ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xD628F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTRESULTDATA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTRESULTDATA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetViewData = ::Il2CppList<::RPG::Client::ActivityHipplen::StatusViewData>* (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetViewData { static constexpr ::std::uintptr_t rva = 0xD62B920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetViewData"; using Fn = Fn_GetViewData; };
    ::Il2CppList<::RPG::Client::ActivityHipplen::StatusViewData>* GetViewData(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTRESULTDATA_GETVIEWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityHipplen::StatusViewData>* (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTRESULTDATA_GETVIEWDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetViewDataByType = ::System::Int32 (*)(void*, ::RPG::GameCore::HipplenStatType, const ::MethodInfo*);
    struct Hook_GetViewDataByType { static constexpr ::std::uintptr_t rva = 0xD62B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetViewDataByType"; using Fn = Fn_GetViewDataByType; };
    ::System::Int32 GetViewDataByType(::RPG::GameCore::HipplenStatType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTRESULTDATA_GETVIEWDATABYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::HipplenStatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTRESULTDATA_GETVIEWDATABYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetHipplenStatTypeOrder = ::System::Int32 (*)(void*, ::RPG::GameCore::HipplenStatType, const ::MethodInfo*);
    struct Hook_m_GetHipplenStatTypeOrder { static constexpr ::std::uintptr_t rva = 0xD62BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetHipplenStatTypeOrder"; using Fn = Fn_m_GetHipplenStatTypeOrder; };
    ::System::Int32 m_GetHipplenStatTypeOrder(::RPG::GameCore::HipplenStatType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTRESULTDATA_GETHIPPLENSTATTYPEORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::HipplenStatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTRESULTDATA_GETHIPPLENSTATTYPEORDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetViewData_b_u_5_0 = ::System::Int32 (*)(void*, ::RPG::Client::ActivityHipplen::StatusViewData, ::RPG::Client::ActivityHipplen::StatusViewData, const ::MethodInfo*);
    struct Hook_m_GetViewData_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xD62BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetViewData>b__5_0"; using Fn = Fn_m_GetViewData_b_u_5_0; };
    ::System::Int32 m_GetViewData_b_u_5_0(::RPG::Client::ActivityHipplen::StatusViewData a1, ::RPG::Client::ActivityHipplen::StatusViewData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTRESULTDATA_GETVIEWDATA_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ActivityHipplen::StatusViewData, ::RPG::Client::ActivityHipplen::StatusViewData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENEFFECTRESULTDATA_GETVIEWDATA_B_5_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenEffectResultData) == 0x20, "ActivityHipplenEffectResultData size mismatch");
static_assert(offsetof(ActivityHipplenEffectResultData, StatusChange) == 0x10, "ActivityHipplenEffectResultData.StatusChange offset mismatch");
static_assert(offsetof(ActivityHipplenEffectResultData, TempStatusChange) == 0x18, "ActivityHipplenEffectResultData.TempStatusChange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
