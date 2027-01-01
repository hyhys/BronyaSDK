#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_CTOR_OFFSET UNITYSDK_OFFSET(0xD6437E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_INIT_OFFSET UNITYSDK_OFFSET(0xD641F70)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD642000)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_RESET_OFFSET UNITYSDK_OFFSET(0xD642050)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_CHECKADDWORKDATAACTIONPOINTENOUGH_OFFSET UNITYSDK_OFFSET(0xD642180)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_CHECKADDWORKDATAENERGYENOUGH_OFFSET UNITYSDK_OFFSET(0xD6423C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_GETROUTINEWORKLIST_OFFSET UNITYSDK_OFFSET(0xD642A30)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_ADDWORKDATA_OFFSET UNITYSDK_OFFSET(0xD642D30)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_SETFIXEDWORKDATA_OFFSET UNITYSDK_OFFSET(0xD643020)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_REMOVEWORKDATA_OFFSET UNITYSDK_OFFSET(0xD643070)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_REMOVELASTWORKDATA_OFFSET UNITYSDK_OFFSET(0xD6431B0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_CLEARARRANGEDWORKDATA_OFFSET UNITYSDK_OFFSET(0xD643310)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_CHECKWORKDATASELECTED_OFFSET UNITYSDK_OFFSET(0xD643460)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_CHECKWORKDATAFINISH_OFFSET UNITYSDK_OFFSET(0xD643600)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_GETAVAILABLEACTIONPOINTNUM_OFFSET UNITYSDK_OFFSET(0xD6421F0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_GET_ARRANGEDWORKLIST_OFFSET UNITYSDK_OFFSET(0xD6437A0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_SET_ARRANGEDWORKLIST_OFFSET UNITYSDK_OFFSET(0xD6437B0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_GET_FIXEDWORK_OFFSET UNITYSDK_OFFSET(0xD6437C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_SET_FIXEDWORK_OFFSET UNITYSDK_OFFSET(0xD6437D0)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenRoutine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79174u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameCycleData = 0x10u;
    static constexpr ::std::size_t kField_m_FixedWork_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ArrangedWorkList_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6437E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD641F70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD642000u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xD642050u;
    static constexpr ::std::uintptr_t kRva_CheckAddWorkDataActionPointEnough = 0xD642180u;
    static constexpr ::std::uintptr_t kRva_CheckAddWorkDataEnergyEnough = 0xD6423C0u;
    static constexpr ::std::uintptr_t kRva_GetRoutineWorkList = 0xD642A30u;
    static constexpr ::std::uintptr_t kRva_AddWorkData = 0xD642D30u;
    static constexpr ::std::uintptr_t kRva_SetFixedWorkData = 0xD643020u;
    static constexpr ::std::uintptr_t kRva_RemoveWorkData = 0xD643070u;
    static constexpr ::std::uintptr_t kRva_RemoveLastWorkData = 0xD6431B0u;
    static constexpr ::std::uintptr_t kRva_ClearArrangedWorkData = 0xD643310u;
    static constexpr ::std::uintptr_t kRva_CheckWorkDataSelected = 0xD643460u;
    static constexpr ::std::uintptr_t kRva_CheckWorkDataFinish = 0xD643600u;
    static constexpr ::std::uintptr_t kRva_GetAvailableActionPointNum = 0xD6421F0u;
    static constexpr ::std::uintptr_t kRva_get_ArrangedWorkList = 0xD6437A0u;
    static constexpr ::std::uintptr_t kRva_set_ArrangedWorkList = 0xD6437B0u;
    static constexpr ::std::uintptr_t kRva_get_FixedWork = 0xD6437C0u;
    static constexpr ::std::uintptr_t kRva_set_FixedWork = 0xD6437D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenRoutine_TypeDefinitionIndex = 79174u;
#pragma pack(push, 1)
class ActivityHipplenRoutine : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::ActivityHipplen::ActivityHipplenRoutine__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::ActivityHipplen::ActivityHipplenRoutine__u_u_c_u_DisplayClass12_0;
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameCycleData* m_GameCycleData; // 0x10
    ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* m_FixedWork_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>* m_ArrangedWorkList_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6437E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD641F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD642000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xD642050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckAddWorkDataActionPointEnough = ::System::Boolean (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*);
    struct Hook_CheckAddWorkDataActionPointEnough { static constexpr ::std::uintptr_t rva = 0xD642180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAddWorkDataActionPointEnough"; using Fn = Fn_CheckAddWorkDataActionPointEnough; };
    ::System::Boolean CheckAddWorkDataActionPointEnough(::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_CHECKADDWORKDATAACTIONPOINTENOUGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_CHECKADDWORKDATAACTIONPOINTENOUGH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckAddWorkDataEnergyEnough = ::System::Boolean (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*);
    struct Hook_CheckAddWorkDataEnergyEnough { static constexpr ::std::uintptr_t rva = 0xD6423C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAddWorkDataEnergyEnough"; using Fn = Fn_CheckAddWorkDataEnergyEnough; };
    ::System::Boolean CheckAddWorkDataEnergyEnough(::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_CHECKADDWORKDATAENERGYENOUGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_CHECKADDWORKDATAENERGYENOUGH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRoutineWorkList = ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetRoutineWorkList { static constexpr ::std::uintptr_t rva = 0xD642A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoutineWorkList"; using Fn = Fn_GetRoutineWorkList; };
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>* GetRoutineWorkList(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_GETROUTINEWORKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_GETROUTINEWORKLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddWorkData = ::System::Boolean (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*);
    struct Hook_AddWorkData { static constexpr ::std::uintptr_t rva = 0xD642D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddWorkData"; using Fn = Fn_AddWorkData; };
    ::System::Boolean AddWorkData(::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_ADDWORKDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_ADDWORKDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFixedWorkData = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*);
    struct Hook_SetFixedWorkData { static constexpr ::std::uintptr_t rva = 0xD643020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFixedWorkData"; using Fn = Fn_SetFixedWorkData; };
    ::System::Void SetFixedWorkData(::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_SETFIXEDWORKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_SETFIXEDWORKDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveWorkData = ::System::Boolean (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*);
    struct Hook_RemoveWorkData { static constexpr ::std::uintptr_t rva = 0xD643070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveWorkData"; using Fn = Fn_RemoveWorkData; };
    ::System::Boolean RemoveWorkData(::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_REMOVEWORKDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_REMOVEWORKDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveLastWorkData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveLastWorkData { static constexpr ::std::uintptr_t rva = 0xD6431B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveLastWorkData"; using Fn = Fn_RemoveLastWorkData; };
    ::System::Boolean RemoveLastWorkData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_REMOVELASTWORKDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_REMOVELASTWORKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearArrangedWorkData = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClearArrangedWorkData { static constexpr ::std::uintptr_t rva = 0xD643310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearArrangedWorkData"; using Fn = Fn_ClearArrangedWorkData; };
    ::System::Boolean ClearArrangedWorkData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_CLEARARRANGEDWORKDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_CLEARARRANGEDWORKDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckWorkDataSelected = ::System::Boolean (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*);
    struct Hook_CheckWorkDataSelected { static constexpr ::std::uintptr_t rva = 0xD643460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckWorkDataSelected"; using Fn = Fn_CheckWorkDataSelected; };
    ::System::Boolean CheckWorkDataSelected(::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_CHECKWORKDATASELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_CHECKWORKDATASELECTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckWorkDataFinish = ::System::Boolean (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*);
    struct Hook_CheckWorkDataFinish { static constexpr ::std::uintptr_t rva = 0xD643600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckWorkDataFinish"; using Fn = Fn_CheckWorkDataFinish; };
    ::System::Boolean CheckWorkDataFinish(::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_CHECKWORKDATAFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_CHECKWORKDATAFINISH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvailableActionPointNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvailableActionPointNum { static constexpr ::std::uintptr_t rva = 0xD6421F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailableActionPointNum"; using Fn = Fn_GetAvailableActionPointNum; };
    ::System::Int32 GetAvailableActionPointNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_GETAVAILABLEACTIONPOINTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_GETAVAILABLEACTIONPOINTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ArrangedWorkList = ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArrangedWorkList { static constexpr ::std::uintptr_t rva = 0xD6437A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ArrangedWorkList"; using Fn = Fn_get_ArrangedWorkList; };
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>* get_ArrangedWorkList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_GET_ARRANGEDWORKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_GET_ARRANGEDWORKLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ArrangedWorkList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>*, const ::MethodInfo*);
    struct Hook_set_ArrangedWorkList { static constexpr ::std::uintptr_t rva = 0xD6437B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ArrangedWorkList"; using Fn = Fn_set_ArrangedWorkList; };
    ::System::Void set_ArrangedWorkList(::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_SET_ARRANGEDWORKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_SET_ARRANGEDWORKLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FixedWork = ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FixedWork { static constexpr ::std::uintptr_t rva = 0xD6437C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FixedWork"; using Fn = Fn_get_FixedWork; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* get_FixedWork(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_GET_FIXEDWORK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_GET_FIXEDWORK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FixedWork = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*);
    struct Hook_set_FixedWork { static constexpr ::std::uintptr_t rva = 0xD6437D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FixedWork"; using Fn = Fn_set_FixedWork; };
    ::System::Void set_FixedWork(::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_SET_FIXEDWORK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_SET_FIXEDWORK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenRoutine) == 0x28, "ActivityHipplenRoutine size mismatch");
static_assert(offsetof(ActivityHipplenRoutine, m_GameCycleData) == 0x10, "ActivityHipplenRoutine.m_GameCycleData offset mismatch");
static_assert(offsetof(ActivityHipplenRoutine, m_FixedWork_k_u_BackingField) == 0x18, "ActivityHipplenRoutine.m_FixedWork_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenRoutine, m_ArrangedWorkList_k_u_BackingField) == 0x20, "ActivityHipplenRoutine.m_ArrangedWorkList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
