#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_EXPEDITIONHARVESTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE1B4C80)
#define RPG_CLIENT_EXPEDITIONHARVESTDATA_COMPARETO_OFFSET UNITYSDK_OFFSET(0xE1B4E80)
#define RPG_CLIENT_EXPEDITIONHARVESTDATA_PREPAREDATA_OFFSET UNITYSDK_OFFSET(0xE1B51A0)
#define RPG_CLIENT_EXPEDITIONHARVESTDATA_REGISTERUNLOCK_OFFSET UNITYSDK_OFFSET(0xE1B51F0)
#define RPG_CLIENT_EXPEDITIONHARVESTDATA_ISREQUIREBYGROWTHTARGET_OFFSET UNITYSDK_OFFSET(0xE1B5100)
#define RPG_CLIENT_EXPEDITIONHARVESTDATA_GETGROWTHTARGETICONPATH_OFFSET UNITYSDK_OFFSET(0xE1B5440)
#define RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_EXPEDITIONID_OFFSET UNITYSDK_OFFSET(0xE1B5570)
#define RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xE1B5580)
#define RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_REWARDLIST_OFFSET UNITYSDK_OFFSET(0xE1B5590)
#define RPG_CLIENT_EXPEDITIONHARVESTDATA_SET_REWARDLIST_OFFSET UNITYSDK_OFFSET(0xE1B55A0)
#define RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xE1B55B0)
#define RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_ISINPROGRESS_OFFSET UNITYSDK_OFFSET(0xE1B4F80)
#define RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xE1B5030)
#define RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE1B5600)
#define RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE1B5610)
#define RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_GROUP_OFFSET UNITYSDK_OFFSET(0xE1B5620)
#define RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_ORDER_OFFSET UNITYSDK_OFFSET(0xE1B5630)

namespace RPG::Client {
namespace offsets {
struct ExpeditionHarvestData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66590u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockConditionChecker = 0x10u;
    static constexpr ::std::size_t kField_m_UnlockConditionCheckerHandle = 0x18u;
    static constexpr ::std::size_t kField_m_RewardList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ExpeditionID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_RewardID_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_Order_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Group_k_u_BackingField = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1B4C80u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xE1B4E80u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_PrepareData = 0xE1B51A0u;
    static constexpr ::std::uintptr_t kRva_RegisterUnlock = 0xE1B51F0u;
    static constexpr ::std::uintptr_t kRva_IsRequireByGrowthTarget = 0xE1B5100u;
    static constexpr ::std::uintptr_t kRva_GetGrowthTargetIconPath = 0xE1B5440u;
    static constexpr ::std::uintptr_t kRva_get_ExpeditionID = 0xE1B5570u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xE1B5580u;
    static constexpr ::std::uintptr_t kRva_get_RewardList = 0xE1B5590u;
    static constexpr ::std::uintptr_t kRva_set_RewardList = 0xE1B55A0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xE1B55B0u;
    static constexpr ::std::uintptr_t kRva_get_IsInProgress = 0xE1B4F80u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xE1B5030u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE1B5600u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE1B5610u;
    static constexpr ::std::uintptr_t kRva_get_Group = 0xE1B5620u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0xE1B5630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionHarvestData_TypeDefinitionIndex = 66590u;
#pragma pack(push, 1)
class ExpeditionHarvestData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ExpeditionHarvestData__u_u_c;
    ::RPG::Client::ConditionChecker* m_UnlockConditionChecker; // 0x10
    ::RPG::Client::ConditionCheckerHandle* m_UnlockConditionCheckerHandle; // 0x18
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_RewardList_k_u_BackingField; // 0x20
    ::System::String* m_IconPath_k_u_BackingField; // 0x28
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x30
    ::System::UInt32 m_ExpeditionID_k_u_BackingField; // 0x40
    ::System::UInt32 m_RewardID_k_u_BackingField; // 0x44
    ::System::UInt32 m_Order_k_u_BackingField; // 0x48
    ::System::UInt32 m_Group_k_u_BackingField; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1B4C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONHARVESTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONHARVESTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::ExpeditionHarvestData*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xE1B4E80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::ExpeditionHarvestData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONHARVESTDATA_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ExpeditionHarvestData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONHARVESTDATA_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::ExpeditionHarvestData* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PrepareData = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareData { static constexpr ::std::uintptr_t rva = 0xE1B51A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareData"; using Fn = Fn_PrepareData; };
    ::RPG::Client::Promises::IPromise* PrepareData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONHARVESTDATA_PREPAREDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONHARVESTDATA_PREPAREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterUnlock = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterUnlock { static constexpr ::std::uintptr_t rva = 0xE1B51F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterUnlock"; using Fn = Fn_RegisterUnlock; };
    ::System::Void RegisterUnlock(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONHARVESTDATA_REGISTERUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONHARVESTDATA_REGISTERUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRequireByGrowthTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsRequireByGrowthTarget { static constexpr ::std::uintptr_t rva = 0xE1B5100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRequireByGrowthTarget"; using Fn = Fn_IsRequireByGrowthTarget; };
    ::System::Boolean IsRequireByGrowthTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONHARVESTDATA_ISREQUIREBYGROWTHTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONHARVESTDATA_ISREQUIREBYGROWTHTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGrowthTargetIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGrowthTargetIconPath { static constexpr ::std::uintptr_t rva = 0xE1B5440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGrowthTargetIconPath"; using Fn = Fn_GetGrowthTargetIconPath; };
    ::System::String* GetGrowthTargetIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONHARVESTDATA_GETGROWTHTARGETICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONHARVESTDATA_GETGROWTHTARGETICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExpeditionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpeditionID { static constexpr ::std::uintptr_t rva = 0xE1B5570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpeditionID"; using Fn = Fn_get_ExpeditionID; };
    ::System::UInt32 get_ExpeditionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_EXPEDITIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_EXPEDITIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xE1B5580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardList = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardList { static constexpr ::std::uintptr_t rva = 0xE1B5590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardList"; using Fn = Fn_get_RewardList; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* get_RewardList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_REWARDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_REWARDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook_set_RewardList { static constexpr ::std::uintptr_t rva = 0xE1B55A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardList"; using Fn = Fn_set_RewardList; };
    ::System::Void set_RewardList(::Il2CppList<::RPG::Client::ItemDisplayData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONHARVESTDATA_SET_REWARDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONHARVESTDATA_SET_REWARDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xE1B55B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInProgress = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInProgress { static constexpr ::std::uintptr_t rva = 0xE1B4F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInProgress"; using Fn = Fn_get_IsInProgress; };
    ::System::Boolean get_IsInProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_ISINPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_ISINPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xE1B5030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE1B5600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE1B5610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Group = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Group { static constexpr ::std::uintptr_t rva = 0xE1B5620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Group"; using Fn = Fn_get_Group; };
    ::System::UInt32 get_Group(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_GROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_GROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Order = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0xE1B5630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::UInt32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONHARVESTDATA_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionHarvestData) == 0x50, "ExpeditionHarvestData size mismatch");
static_assert(offsetof(ExpeditionHarvestData, m_UnlockConditionChecker) == 0x10, "ExpeditionHarvestData.m_UnlockConditionChecker offset mismatch");
static_assert(offsetof(ExpeditionHarvestData, m_UnlockConditionCheckerHandle) == 0x18, "ExpeditionHarvestData.m_UnlockConditionCheckerHandle offset mismatch");
static_assert(offsetof(ExpeditionHarvestData, m_RewardList_k_u_BackingField) == 0x20, "ExpeditionHarvestData.m_RewardList_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionHarvestData, m_IconPath_k_u_BackingField) == 0x28, "ExpeditionHarvestData.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionHarvestData, m_Name_k_u_BackingField) == 0x30, "ExpeditionHarvestData.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionHarvestData, m_ExpeditionID_k_u_BackingField) == 0x40, "ExpeditionHarvestData.m_ExpeditionID_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionHarvestData, m_RewardID_k_u_BackingField) == 0x44, "ExpeditionHarvestData.m_RewardID_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionHarvestData, m_Order_k_u_BackingField) == 0x48, "ExpeditionHarvestData.m_Order_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionHarvestData, m_Group_k_u_BackingField) == 0x4C, "ExpeditionHarvestData.m_Group_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
