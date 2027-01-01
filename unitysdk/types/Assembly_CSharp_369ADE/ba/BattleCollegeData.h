#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleCollegeData__BattleCollegeStatus.h"

#define RPG_CLIENT_BATTLECOLLEGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA186B0)
#define RPG_CLIENT_BATTLECOLLEGEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDA186C0)
#define RPG_CLIENT_BATTLECOLLEGEDATA_UPDATESTATUS_OFFSET UNITYSDK_OFFSET(0xDA18750)
#define RPG_CLIENT_BATTLECOLLEGEDATA_GETAIMDATA_OFFSET UNITYSDK_OFFSET(0xDA189B0)
#define RPG_CLIENT_BATTLECOLLEGEDATA_GETFIRSTUNFINISHEDAIMDATA_OFFSET UNITYSDK_OFFSET(0xDA18C40)
#define RPG_CLIENT_BATTLECOLLEGEDATA_INDEXOFAIMDATA_OFFSET UNITYSDK_OFFSET(0xDA18DA0)
#define RPG_CLIENT_BATTLECOLLEGEDATA_UPDATEAIMDATA_OFFSET UNITYSDK_OFFSET(0xDA18ED0)
#define RPG_CLIENT_BATTLECOLLEGEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xDA18F80)
#define RPG_CLIENT_BATTLECOLLEGEDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xDA18FD0)
#define RPG_CLIENT_BATTLECOLLEGEDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xDA18FE0)
#define RPG_CLIENT_BATTLECOLLEGEDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xDA18FF0)
#define RPG_CLIENT_BATTLECOLLEGEDATA_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xDA19000)
#define RPG_CLIENT_BATTLECOLLEGEDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDA19010)
#define RPG_CLIENT_BATTLECOLLEGEDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xDA19020)
#define RPG_CLIENT_BATTLECOLLEGEDATA_GET_STAGEINTRODESCLIST_OFFSET UNITYSDK_OFFSET(0xDA19030)
#define RPG_CLIENT_BATTLECOLLEGEDATA_GET_AIMDATALIST_OFFSET UNITYSDK_OFFSET(0xDA18AB0)
#define RPG_CLIENT_BATTLECOLLEGEDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xDA19190)
#define RPG_CLIENT_BATTLECOLLEGEDATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xDA191A0)
#define RPG_CLIENT_BATTLECOLLEGEDATA_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xDA191B0)
#define RPG_CLIENT_BATTLECOLLEGEDATA_GET_ISCLICKED_OFFSET UNITYSDK_OFFSET(0xDA187C0)
#define RPG_CLIENT_BATTLECOLLEGEDATA_SET_ISCLICKED_OFFSET UNITYSDK_OFFSET(0xDA18890)

namespace RPG::Client {
namespace offsets {
struct BattleCollegeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65490u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StageIntroDescList = 0x10u;
    static constexpr ::std::size_t kField_m_AimDataList = 0x18u;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA186B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA186C0u;
    static constexpr ::std::uintptr_t kRva_UpdateStatus = 0xDA18750u;
    static constexpr ::std::uintptr_t kRva_GetAimData = 0xDA189B0u;
    static constexpr ::std::uintptr_t kRva_GetFirstUnfinishedAimData = 0xDA18C40u;
    static constexpr ::std::uintptr_t kRva_IndexOfAimData = 0xDA18DA0u;
    static constexpr ::std::uintptr_t kRva_UpdateAimData = 0xDA18ED0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDA18F80u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDA18FD0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xDA18FE0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xDA18FF0u;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0xDA19000u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xDA19010u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xDA19020u;
    static constexpr ::std::uintptr_t kRva_get_StageIntroDescList = 0xDA19030u;
    static constexpr ::std::uintptr_t kRva_get_AimDataList = 0xDA18AB0u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xDA19190u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xDA191A0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xDA191B0u;
    static constexpr ::std::uintptr_t kRva_get_IsClicked = 0xDA187C0u;
    static constexpr ::std::uintptr_t kRva_set_IsClicked = 0xDA18890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleCollegeData_TypeDefinitionIndex = 65490u;
#pragma pack(push, 1)
class BattleCollegeData : public ::Il2CppObject {
public:
    using BattleCollegeStatus = ::RPG::Client::BattleCollegeData__BattleCollegeStatus;
    using u_u_c = ::RPG::Client::BattleCollegeData__u_u_c;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::BattleCollegeData__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::BattleCollegeData__u_u_c_u_DisplayClass5_0;
    ::Il2CppList<::RPG::Client::TextID>* m_StageIntroDescList; // 0x10
    ::Il2CppList<::RPG::Client::BattleCollegeAimData*>* m_AimDataList; // 0x18
    ::RPG::GameCore::BattleCollegeConfigRow* m_Row_k_u_BackingField; // 0x20
    ::System::UInt32 m_ID_k_u_BackingField; // 0x28
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x2C
    ::RPG::Client::BattleCollegeData__BattleCollegeStatus m_Status_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA186B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BattleCollegeData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA186C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BattleCollegeData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleCollegeData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateStatus = ::System::Void (*)(void*, ::RPG::Client::BattleCollegeData__BattleCollegeStatus, const ::MethodInfo*);
    struct Hook_UpdateStatus { static constexpr ::std::uintptr_t rva = 0xDA18750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStatus"; using Fn = Fn_UpdateStatus; };
    ::System::Void UpdateStatus(::RPG::Client::BattleCollegeData__BattleCollegeStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEDATA_UPDATESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleCollegeData__BattleCollegeStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEDATA_UPDATESTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAimData = ::RPG::Client::BattleCollegeAimData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAimData { static constexpr ::std::uintptr_t rva = 0xDA189B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAimData"; using Fn = Fn_GetAimData; };
    ::RPG::Client::BattleCollegeAimData* GetAimData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEDATA_GETAIMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleCollegeAimData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEDATA_GETAIMDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFirstUnfinishedAimData = ::RPG::Client::BattleCollegeAimData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstUnfinishedAimData { static constexpr ::std::uintptr_t rva = 0xDA18C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstUnfinishedAimData"; using Fn = Fn_GetFirstUnfinishedAimData; };
    ::RPG::Client::BattleCollegeAimData* GetFirstUnfinishedAimData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEDATA_GETFIRSTUNFINISHEDAIMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleCollegeAimData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEDATA_GETFIRSTUNFINISHEDAIMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IndexOfAimData = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IndexOfAimData { static constexpr ::std::uintptr_t rva = 0xDA18DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOfAimData"; using Fn = Fn_IndexOfAimData; };
    ::System::Int32 IndexOfAimData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEDATA_INDEXOFAIMDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEDATA_INDEXOFAIMDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateAimData = ::System::Void (*)(void*, ::FIIFBBCPKAL*, const ::MethodInfo*);
    struct Hook_UpdateAimData { static constexpr ::std::uintptr_t rva = 0xDA18ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAimData"; using Fn = Fn_UpdateAimData; };
    ::System::Void UpdateAimData(::FIIFBBCPKAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEDATA_UPDATEAIMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FIIFBBCPKAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEDATA_UPDATEAIMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDA18F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEDATA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEDATA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDA18FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xDA18FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xDA18FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0xDA19000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEDATA_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEDATA_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::BattleCollegeConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xDA19010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::BattleCollegeConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleCollegeConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::BattleCollegeConfigRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xDA19020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::BattleCollegeConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleCollegeConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageIntroDescList = ::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageIntroDescList { static constexpr ::std::uintptr_t rva = 0xDA19030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageIntroDescList"; using Fn = Fn_get_StageIntroDescList; };
    ::Il2CppList<::RPG::Client::TextID>* get_StageIntroDescList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEDATA_GET_STAGEINTRODESCLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEDATA_GET_STAGEINTRODESCLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AimDataList = ::Il2CppList<::RPG::Client::BattleCollegeAimData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AimDataList { static constexpr ::std::uintptr_t rva = 0xDA18AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AimDataList"; using Fn = Fn_get_AimDataList; };
    ::Il2CppList<::RPG::Client::BattleCollegeAimData*>* get_AimDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEDATA_GET_AIMDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BattleCollegeAimData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEDATA_GET_AIMDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Status = ::RPG::Client::BattleCollegeData__BattleCollegeStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xDA19190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::Client::BattleCollegeData__BattleCollegeStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleCollegeData__BattleCollegeStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::RPG::Client::BattleCollegeData__BattleCollegeStatus, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xDA191A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::RPG::Client::BattleCollegeData__BattleCollegeStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEDATA_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleCollegeData__BattleCollegeStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEDATA_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xDA191B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEDATA_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEDATA_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsClicked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsClicked { static constexpr ::std::uintptr_t rva = 0xDA187C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsClicked"; using Fn = Fn_get_IsClicked; };
    ::System::Boolean get_IsClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEDATA_GET_ISCLICKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEDATA_GET_ISCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsClicked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsClicked { static constexpr ::std::uintptr_t rva = 0xDA18890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsClicked"; using Fn = Fn_set_IsClicked; };
    ::System::Void set_IsClicked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEDATA_SET_ISCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEDATA_SET_ISCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleCollegeData) == 0x38, "BattleCollegeData size mismatch");
static_assert(offsetof(BattleCollegeData, m_StageIntroDescList) == 0x10, "BattleCollegeData.m_StageIntroDescList offset mismatch");
static_assert(offsetof(BattleCollegeData, m_AimDataList) == 0x18, "BattleCollegeData.m_AimDataList offset mismatch");
static_assert(offsetof(BattleCollegeData, m_Row_k_u_BackingField) == 0x20, "BattleCollegeData.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleCollegeData, m_ID_k_u_BackingField) == 0x28, "BattleCollegeData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleCollegeData, m_GroupID_k_u_BackingField) == 0x2C, "BattleCollegeData.m_GroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleCollegeData, m_Status_k_u_BackingField) == 0x30, "BattleCollegeData.m_Status_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
