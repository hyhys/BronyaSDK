#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimaoNewsEmployeeStateType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE77FDB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE77FB50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE77FDC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_REFRESH_OFFSET UNITYSDK_OFFSET(0xE77FE50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_HASSELECTEDOPTION_OFFSET UNITYSDK_OFFSET(0xE780380)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_EMPLOYEEID_OFFSET UNITYSDK_OFFSET(0xE7803E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_EMPLOYEEID_OFFSET UNITYSDK_OFFSET(0xE7803F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_LIMAOIDLIST_OFFSET UNITYSDK_OFFSET(0xE780400)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_LIMAOIDLIST_OFFSET UNITYSDK_OFFSET(0xE780410)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE780420)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_NAME_OFFSET UNITYSDK_OFFSET(0xE780430)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_SORTID_OFFSET UNITYSDK_OFFSET(0xE780440)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_SORTID_OFFSET UNITYSDK_OFFSET(0xE780450)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_TALKJSONPATH_OFFSET UNITYSDK_OFFSET(0xE780460)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_TALKJSONPATH_OFFSET UNITYSDK_OFFSET(0xE780470)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE780480)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE780490)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_DAILYCHECKCOUNT_OFFSET UNITYSDK_OFFSET(0xE7804A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_DAILYCHECKCOUNT_OFFSET UNITYSDK_OFFSET(0xE7804B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_CANCHECK_OFFSET UNITYSDK_OFFSET(0xE7804C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_HASCHECKCOUNT_OFFSET UNITYSDK_OFFSET(0xE7805F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_SELECTEDOPTIONIDS_OFFSET UNITYSDK_OFFSET(0xE780640)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_STATE_OFFSET UNITYSDK_OFFSET(0xE780680)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_STATE_OFFSET UNITYSDK_OFFSET(0xE780690)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_STATEID_OFFSET UNITYSDK_OFFSET(0xE7806A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_STATEID_OFFSET UNITYSDK_OFFSET(0xE7806B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE780540)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_DUTYSTATUSDESC_OFFSET UNITYSDK_OFFSET(0xE7806C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_HIRELEVEL_OFFSET UNITYSDK_OFFSET(0xE780770)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_HIRELEVEL_OFFSET UNITYSDK_OFFSET(0xE780780)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_HIREEVENTID_OFFSET UNITYSDK_OFFSET(0xE780790)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_HIREEVENTID_OFFSET UNITYSDK_OFFSET(0xE7807A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_CANRECRUIT_OFFSET UNITYSDK_OFFSET(0xE7807B0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsEmployeeCheckData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84968u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TalkJsonPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LimaoIDList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SelectedOptionIDs = 0x20u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_HireEventID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SortID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_EmployeeID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_DailyCheckLimit = 0x4Cu;
    static constexpr ::std::size_t kField_m_DailyCheckCount_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_HireLevel_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_StateID_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE77FDB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE77FB50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE77FDC0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xE77FE50u;
    static constexpr ::std::uintptr_t kRva_HasSelectedOption = 0xE780380u;
    static constexpr ::std::uintptr_t kRva_get_EmployeeID = 0xE7803E0u;
    static constexpr ::std::uintptr_t kRva_set_EmployeeID = 0xE7803F0u;
    static constexpr ::std::uintptr_t kRva_get_LimaoIDList = 0xE780400u;
    static constexpr ::std::uintptr_t kRva_set_LimaoIDList = 0xE780410u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE780420u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xE780430u;
    static constexpr ::std::uintptr_t kRva_get_SortID = 0xE780440u;
    static constexpr ::std::uintptr_t kRva_set_SortID = 0xE780450u;
    static constexpr ::std::uintptr_t kRva_get_TalkJsonPath = 0xE780460u;
    static constexpr ::std::uintptr_t kRva_set_TalkJsonPath = 0xE780470u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE780480u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xE780490u;
    static constexpr ::std::uintptr_t kRva_get_DailyCheckCount = 0xE7804A0u;
    static constexpr ::std::uintptr_t kRva_set_DailyCheckCount = 0xE7804B0u;
    static constexpr ::std::uintptr_t kRva_get_CanCheck = 0xE7804C0u;
    static constexpr ::std::uintptr_t kRva_get_HasCheckCount = 0xE7805F0u;
    static constexpr ::std::uintptr_t kRva_get_SelectedOptionIDs = 0xE780640u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xE780680u;
    static constexpr ::std::uintptr_t kRva_set_State = 0xE780690u;
    static constexpr ::std::uintptr_t kRva_get_StateID = 0xE7806A0u;
    static constexpr ::std::uintptr_t kRva_set_StateID = 0xE7806B0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xE780540u;
    static constexpr ::std::uintptr_t kRva_get_DutyStatusDesc = 0xE7806C0u;
    static constexpr ::std::uintptr_t kRva_get_HireLevel = 0xE780770u;
    static constexpr ::std::uintptr_t kRva_set_HireLevel = 0xE780780u;
    static constexpr ::std::uintptr_t kRva_get_HireEventID = 0xE780790u;
    static constexpr ::std::uintptr_t kRva_set_HireEventID = 0xE7807A0u;
    static constexpr ::std::uintptr_t kRva_get_CanRecruit = 0xE7807B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsEmployeeCheckData_TypeDefinitionIndex = 84968u;
#pragma pack(push, 1)
class LimaoNewsEmployeeCheckData : public ::Il2CppObject {
public:
    ::System::String* m_TalkJsonPath_k_u_BackingField; // 0x10
    ::Il2CppArray<::System::UInt32>* m_LimaoIDList_k_u_BackingField; // 0x18
    ::Il2CppObject* m_SelectedOptionIDs; // 0x20
    ::System::String* m_IconPath_k_u_BackingField; // 0x28
    ::System::UInt32 m_HireEventID_k_u_BackingField; // 0x30
    ::System::UInt32 m_SortID_k_u_BackingField; // 0x34
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x38
    ::System::UInt32 m_EmployeeID_k_u_BackingField; // 0x48
    ::System::UInt32 m_DailyCheckLimit; // 0x4C
    ::System::UInt32 m_DailyCheckCount_k_u_BackingField; // 0x50
    ::System::UInt32 m_HireLevel_k_u_BackingField; // 0x54
    ::System::UInt32 m_StateID_k_u_BackingField; // 0x58
    ::RPG::GameCore::LimaoNewsEmployeeStateType m_State_k_u_BackingField; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE77FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE77FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE77FDC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xE77FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_REFRESH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasSelectedOption = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasSelectedOption { static constexpr ::std::uintptr_t rva = 0xE780380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSelectedOption"; using Fn = Fn_HasSelectedOption; };
    ::System::Boolean HasSelectedOption(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_HASSELECTEDOPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_HASSELECTEDOPTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EmployeeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmployeeID { static constexpr ::std::uintptr_t rva = 0xE7803E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmployeeID"; using Fn = Fn_get_EmployeeID; };
    ::System::UInt32 get_EmployeeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_EMPLOYEEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_EMPLOYEEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EmployeeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EmployeeID { static constexpr ::std::uintptr_t rva = 0xE7803F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EmployeeID"; using Fn = Fn_set_EmployeeID; };
    ::System::Void set_EmployeeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_EMPLOYEEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_EMPLOYEEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LimaoIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LimaoIDList { static constexpr ::std::uintptr_t rva = 0xE780400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LimaoIDList"; using Fn = Fn_get_LimaoIDList; };
    ::Il2CppArray<::System::UInt32>* get_LimaoIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_LIMAOIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_LIMAOIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LimaoIDList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_LimaoIDList { static constexpr ::std::uintptr_t rva = 0xE780410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LimaoIDList"; using Fn = Fn_set_LimaoIDList; };
    ::System::Void set_LimaoIDList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_LIMAOIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_LIMAOIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE780420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xE780430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SortID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortID { static constexpr ::std::uintptr_t rva = 0xE780440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortID"; using Fn = Fn_get_SortID; };
    ::System::UInt32 get_SortID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_SORTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_SORTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SortID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SortID { static constexpr ::std::uintptr_t rva = 0xE780450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SortID"; using Fn = Fn_set_SortID; };
    ::System::Void set_SortID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_SORTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_SORTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalkJsonPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkJsonPath { static constexpr ::std::uintptr_t rva = 0xE780460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkJsonPath"; using Fn = Fn_get_TalkJsonPath; };
    ::System::String* get_TalkJsonPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_TALKJSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_TALKJSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalkJsonPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TalkJsonPath { static constexpr ::std::uintptr_t rva = 0xE780470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalkJsonPath"; using Fn = Fn_set_TalkJsonPath; };
    ::System::Void set_TalkJsonPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_TALKJSONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_TALKJSONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE780480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xE780490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DailyCheckCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DailyCheckCount { static constexpr ::std::uintptr_t rva = 0xE7804A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DailyCheckCount"; using Fn = Fn_get_DailyCheckCount; };
    ::System::UInt32 get_DailyCheckCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_DAILYCHECKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_DAILYCHECKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DailyCheckCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DailyCheckCount { static constexpr ::std::uintptr_t rva = 0xE7804B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DailyCheckCount"; using Fn = Fn_set_DailyCheckCount; };
    ::System::Void set_DailyCheckCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_DAILYCHECKCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_DAILYCHECKCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanCheck = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanCheck { static constexpr ::std::uintptr_t rva = 0xE7804C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanCheck"; using Fn = Fn_get_CanCheck; };
    ::System::Boolean get_CanCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_CANCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_CANCHECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasCheckCount = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasCheckCount { static constexpr ::std::uintptr_t rva = 0xE7805F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasCheckCount"; using Fn = Fn_get_HasCheckCount; };
    ::System::Boolean get_HasCheckCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_HASCHECKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_HASCHECKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectedOptionIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedOptionIDs { static constexpr ::std::uintptr_t rva = 0xE780640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedOptionIDs"; using Fn = Fn_get_SelectedOptionIDs; };
    ::Il2CppObject* get_SelectedOptionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_SELECTEDOPTIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_SELECTEDOPTIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::RPG::GameCore::LimaoNewsEmployeeStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xE780680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::GameCore::LimaoNewsEmployeeStateType get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LimaoNewsEmployeeStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::GameCore::LimaoNewsEmployeeStateType, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xE780690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::GameCore::LimaoNewsEmployeeStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LimaoNewsEmployeeStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StateID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateID { static constexpr ::std::uintptr_t rva = 0xE7806A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateID"; using Fn = Fn_get_StateID; };
    ::System::UInt32 get_StateID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_STATEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_STATEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StateID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StateID { static constexpr ::std::uintptr_t rva = 0xE7806B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StateID"; using Fn = Fn_set_StateID; };
    ::System::Void set_StateID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_STATEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_STATEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xE780540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DutyStatusDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DutyStatusDesc { static constexpr ::std::uintptr_t rva = 0xE7806C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DutyStatusDesc"; using Fn = Fn_get_DutyStatusDesc; };
    ::RPG::Client::TextID get_DutyStatusDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_DUTYSTATUSDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_DUTYSTATUSDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HireLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HireLevel { static constexpr ::std::uintptr_t rva = 0xE780770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HireLevel"; using Fn = Fn_get_HireLevel; };
    ::System::UInt32 get_HireLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_HIRELEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_HIRELEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HireLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HireLevel { static constexpr ::std::uintptr_t rva = 0xE780780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HireLevel"; using Fn = Fn_set_HireLevel; };
    ::System::Void set_HireLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_HIRELEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_HIRELEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HireEventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HireEventID { static constexpr ::std::uintptr_t rva = 0xE780790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HireEventID"; using Fn = Fn_get_HireEventID; };
    ::System::UInt32 get_HireEventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_HIREEVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_HIREEVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HireEventID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HireEventID { static constexpr ::std::uintptr_t rva = 0xE7807A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HireEventID"; using Fn = Fn_set_HireEventID; };
    ::System::Void set_HireEventID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_HIREEVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_SET_HIREEVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanRecruit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRecruit { static constexpr ::std::uintptr_t rva = 0xE7807B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanRecruit"; using Fn = Fn_get_CanRecruit; };
    ::System::Boolean get_CanRecruit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_CANRECRUIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKDATA_GET_CANRECRUIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsEmployeeCheckData) == 0x60, "LimaoNewsEmployeeCheckData size mismatch");
static_assert(offsetof(LimaoNewsEmployeeCheckData, m_TalkJsonPath_k_u_BackingField) == 0x10, "LimaoNewsEmployeeCheckData.m_TalkJsonPath_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsEmployeeCheckData, m_LimaoIDList_k_u_BackingField) == 0x18, "LimaoNewsEmployeeCheckData.m_LimaoIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsEmployeeCheckData, m_SelectedOptionIDs) == 0x20, "LimaoNewsEmployeeCheckData.m_SelectedOptionIDs offset mismatch");
static_assert(offsetof(LimaoNewsEmployeeCheckData, m_IconPath_k_u_BackingField) == 0x28, "LimaoNewsEmployeeCheckData.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsEmployeeCheckData, m_HireEventID_k_u_BackingField) == 0x30, "LimaoNewsEmployeeCheckData.m_HireEventID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsEmployeeCheckData, m_SortID_k_u_BackingField) == 0x34, "LimaoNewsEmployeeCheckData.m_SortID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsEmployeeCheckData, m_Name_k_u_BackingField) == 0x38, "LimaoNewsEmployeeCheckData.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsEmployeeCheckData, m_EmployeeID_k_u_BackingField) == 0x48, "LimaoNewsEmployeeCheckData.m_EmployeeID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsEmployeeCheckData, m_DailyCheckLimit) == 0x4C, "LimaoNewsEmployeeCheckData.m_DailyCheckLimit offset mismatch");
static_assert(offsetof(LimaoNewsEmployeeCheckData, m_DailyCheckCount_k_u_BackingField) == 0x50, "LimaoNewsEmployeeCheckData.m_DailyCheckCount_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsEmployeeCheckData, m_HireLevel_k_u_BackingField) == 0x54, "LimaoNewsEmployeeCheckData.m_HireLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsEmployeeCheckData, m_StateID_k_u_BackingField) == 0x58, "LimaoNewsEmployeeCheckData.m_StateID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsEmployeeCheckData, m_State_k_u_BackingField) == 0x5C, "LimaoNewsEmployeeCheckData.m_State_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
