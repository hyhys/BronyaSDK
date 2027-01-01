#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNSEASONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF4661B0)
#define RPG_CLIENT_ROGUETOURNSEASONDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF4661C0)
#define RPG_CLIENT_ROGUETOURNSEASONDATA_ISNEEDSHOWNEWTOURNDIALOG_OFFSET UNITYSDK_OFFSET(0xF466240)
#define RPG_CLIENT_ROGUETOURNSEASONDATA_SETNEWTOURNDIALOGSEENCURTOURN_OFFSET UNITYSDK_OFFSET(0xF466390)
#define RPG_CLIENT_ROGUETOURNSEASONDATA_GET_CURMAINTOURNID_OFFSET UNITYSDK_OFFSET(0xF4664E0)
#define RPG_CLIENT_ROGUETOURNSEASONDATA_SET_CURMAINTOURNID_OFFSET UNITYSDK_OFFSET(0xF4664F0)
#define RPG_CLIENT_ROGUETOURNSEASONDATA_GET_CURSUBTOURNID_OFFSET UNITYSDK_OFFSET(0xF466500)
#define RPG_CLIENT_ROGUETOURNSEASONDATA_SET_CURSUBTOURNID_OFFSET UNITYSDK_OFFSET(0xF466510)
#define RPG_CLIENT_ROGUETOURNSEASONDATA_GET_CURTOURNMODE_OFFSET UNITYSDK_OFFSET(0xF466520)
#define RPG_CLIENT_ROGUETOURNSEASONDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF466560)
#define RPG_CLIENT_ROGUETOURNSEASONDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xF466570)
#define RPG_CLIENT_ROGUETOURNSEASONDATA_GET_CURSUBTOURNACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xF466580)
#define RPG_CLIENT_ROGUETOURNSEASONDATA_GET_CURSUBTOURNSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF4665D0)

namespace RPG::Client {
namespace offsets {
struct RogueTournSeasonData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70969u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurMainTournID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurSubTournID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4661B0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF4661C0u;
    static constexpr ::std::uintptr_t kRva_IsNeedShowNewTournDialog = 0xF466240u;
    static constexpr ::std::uintptr_t kRva_SetNewTournDialogSeenCurTourn = 0xF466390u;
    static constexpr ::std::uintptr_t kRva_get_CurMainTournID = 0xF4664E0u;
    static constexpr ::std::uintptr_t kRva_set_CurMainTournID = 0xF4664F0u;
    static constexpr ::std::uintptr_t kRva_get_CurSubTournID = 0xF466500u;
    static constexpr ::std::uintptr_t kRva_set_CurSubTournID = 0xF466510u;
    static constexpr ::std::uintptr_t kRva_get_CurTournMode = 0xF466520u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF466560u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xF466570u;
    static constexpr ::std::uintptr_t kRva_get_CurSubTournActivityModuleID = 0xF466580u;
    static constexpr ::std::uintptr_t kRva_get_CurSubTournSchedule = 0xF4665D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournSeasonData_TypeDefinitionIndex = 70969u;
#pragma pack(push, 1)
class RogueTournSeasonData : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueTournModuleRow* m_Row_k_u_BackingField; // 0x10
    ::System::UInt32 m_CurMainTournID_k_u_BackingField; // 0x18
    ::System::UInt32 m_CurSubTournID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4661B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSEASONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSEASONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::HMGGOEHMIJO*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF4661C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::HMGGOEHMIJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSEASONDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HMGGOEHMIJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSEASONDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNeedShowNewTournDialog = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNeedShowNewTournDialog { static constexpr ::std::uintptr_t rva = 0xF466240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNeedShowNewTournDialog"; using Fn = Fn_IsNeedShowNewTournDialog; };
    ::System::Boolean IsNeedShowNewTournDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSEASONDATA_ISNEEDSHOWNEWTOURNDIALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSEASONDATA_ISNEEDSHOWNEWTOURNDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNewTournDialogSeenCurTourn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetNewTournDialogSeenCurTourn { static constexpr ::std::uintptr_t rva = 0xF466390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNewTournDialogSeenCurTourn"; using Fn = Fn_SetNewTournDialogSeenCurTourn; };
    ::System::Void SetNewTournDialogSeenCurTourn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSEASONDATA_SETNEWTOURNDIALOGSEENCURTOURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSEASONDATA_SETNEWTOURNDIALOGSEENCURTOURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurMainTournID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurMainTournID { static constexpr ::std::uintptr_t rva = 0xF4664E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurMainTournID"; using Fn = Fn_get_CurMainTournID; };
    ::System::UInt32 get_CurMainTournID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSEASONDATA_GET_CURMAINTOURNID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSEASONDATA_GET_CURMAINTOURNID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurMainTournID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurMainTournID { static constexpr ::std::uintptr_t rva = 0xF4664F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurMainTournID"; using Fn = Fn_set_CurMainTournID; };
    ::System::Void set_CurMainTournID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSEASONDATA_SET_CURMAINTOURNID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSEASONDATA_SET_CURMAINTOURNID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurSubTournID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurSubTournID { static constexpr ::std::uintptr_t rva = 0xF466500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurSubTournID"; using Fn = Fn_get_CurSubTournID; };
    ::System::UInt32 get_CurSubTournID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSEASONDATA_GET_CURSUBTOURNID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSEASONDATA_GET_CURSUBTOURNID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurSubTournID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurSubTournID { static constexpr ::std::uintptr_t rva = 0xF466510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurSubTournID"; using Fn = Fn_set_CurSubTournID; };
    ::System::Void set_CurSubTournID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSEASONDATA_SET_CURSUBTOURNID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSEASONDATA_SET_CURSUBTOURNID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurTournMode = ::RPG::GameCore::RogueTournMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurTournMode { static constexpr ::std::uintptr_t rva = 0xF466520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurTournMode"; using Fn = Fn_get_CurTournMode; };
    ::RPG::GameCore::RogueTournMode get_CurTournMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSEASONDATA_GET_CURTOURNMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSEASONDATA_GET_CURTOURNMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::RogueTournModuleRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF466560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::RogueTournModuleRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSEASONDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournModuleRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSEASONDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::RogueTournModuleRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xF466570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::RogueTournModuleRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSEASONDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTournModuleRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSEASONDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurSubTournActivityModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurSubTournActivityModuleID { static constexpr ::std::uintptr_t rva = 0xF466580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurSubTournActivityModuleID"; using Fn = Fn_get_CurSubTournActivityModuleID; };
    ::System::UInt32 get_CurSubTournActivityModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSEASONDATA_GET_CURSUBTOURNACTIVITYMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSEASONDATA_GET_CURSUBTOURNACTIVITYMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurSubTournSchedule = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurSubTournSchedule { static constexpr ::std::uintptr_t rva = 0xF4665D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurSubTournSchedule"; using Fn = Fn_get_CurSubTournSchedule; };
    ::RPG::Client::ScheduleData* get_CurSubTournSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSEASONDATA_GET_CURSUBTOURNSCHEDULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSEASONDATA_GET_CURSUBTOURNSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournSeasonData) == 0x20, "RogueTournSeasonData size mismatch");
static_assert(offsetof(RogueTournSeasonData, m_Row_k_u_BackingField) == 0x10, "RogueTournSeasonData.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournSeasonData, m_CurMainTournID_k_u_BackingField) == 0x18, "RogueTournSeasonData.m_CurMainTournID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournSeasonData, m_CurSubTournID_k_u_BackingField) == 0x1C, "RogueTournSeasonData.m_CurSubTournID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
