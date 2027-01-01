#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE7A9D50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE7A9B90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_GETPLANPHASEDATA_OFFSET UNITYSDK_OFFSET(0xE7A9E30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_GET_PLANID_OFFSET UNITYSDK_OFFSET(0xE7A9F70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_SET_PLANID_OFFSET UNITYSDK_OFFSET(0xE7A9F80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_GET_PLANPHASEDATALIST_OFFSET UNITYSDK_OFFSET(0xE7A9F90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_SET_PLANPHASEDATALIST_OFFSET UNITYSDK_OFFSET(0xE7A9FA0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_GET_PLANTITLE_OFFSET UNITYSDK_OFFSET(0xE7A9FB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_SET_PLANTITLE_OFFSET UNITYSDK_OFFSET(0xE7A9FC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_GET_PLANDESC_OFFSET UNITYSDK_OFFSET(0xE7A9FD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_SET_PLANDESC_OFFSET UNITYSDK_OFFSET(0xE7A9FE0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_GET_DESCWAITING_OFFSET UNITYSDK_OFFSET(0xE7A9FF0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_SET_DESCWAITING_OFFSET UNITYSDK_OFFSET(0xE7AA000)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xE7AA010)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_SET_REWARDID_OFFSET UNITYSDK_OFFSET(0xE7AA020)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsPlanData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84987u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlanPhaseDataList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PlanID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RewardID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_PlanTitle_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DescWaiting_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_PlanDesc_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7A9D50u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE7A9B90u;
    static constexpr ::std::uintptr_t kRva_GetPlanPhaseData = 0xE7A9E30u;
    static constexpr ::std::uintptr_t kRva_get_PlanID = 0xE7A9F70u;
    static constexpr ::std::uintptr_t kRva_set_PlanID = 0xE7A9F80u;
    static constexpr ::std::uintptr_t kRva_get_PlanPhaseDataList = 0xE7A9F90u;
    static constexpr ::std::uintptr_t kRva_set_PlanPhaseDataList = 0xE7A9FA0u;
    static constexpr ::std::uintptr_t kRva_get_PlanTitle = 0xE7A9FB0u;
    static constexpr ::std::uintptr_t kRva_set_PlanTitle = 0xE7A9FC0u;
    static constexpr ::std::uintptr_t kRva_get_PlanDesc = 0xE7A9FD0u;
    static constexpr ::std::uintptr_t kRva_set_PlanDesc = 0xE7A9FE0u;
    static constexpr ::std::uintptr_t kRva_get_DescWaiting = 0xE7A9FF0u;
    static constexpr ::std::uintptr_t kRva_set_DescWaiting = 0xE7AA000u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xE7AA010u;
    static constexpr ::std::uintptr_t kRva_set_RewardID = 0xE7AA020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsPlanData_TypeDefinitionIndex = 84987u;
#pragma pack(push, 1)
class LimaoNewsPlanData : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::LimaoNews::LimaoNewsPlanData__u_u_c_u_DisplayClass1_0;
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPlanPhaseData*>* m_PlanPhaseDataList_k_u_BackingField; // 0x10
    ::System::UInt32 m_PlanID_k_u_BackingField; // 0x18
    ::System::UInt32 m_RewardID_k_u_BackingField; // 0x1C
    ::RPG::Client::TextID m_PlanTitle_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_DescWaiting_k_u_BackingField; // 0x30
    ::RPG::Client::TextID m_PlanDesc_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7A9D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsPlanData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE7A9B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsPlanData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsPlanData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPlanPhaseData = ::RPG::Client::LimaoNews::LimaoNewsPlanPhaseData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPlanPhaseData { static constexpr ::std::uintptr_t rva = 0xE7A9E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlanPhaseData"; using Fn = Fn_GetPlanPhaseData; };
    ::RPG::Client::LimaoNews::LimaoNewsPlanPhaseData* GetPlanPhaseData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_GETPLANPHASEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsPlanPhaseData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_GETPLANPHASEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlanID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanID { static constexpr ::std::uintptr_t rva = 0xE7A9F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanID"; using Fn = Fn_get_PlanID; };
    ::System::UInt32 get_PlanID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_GET_PLANID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_GET_PLANID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlanID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlanID { static constexpr ::std::uintptr_t rva = 0xE7A9F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlanID"; using Fn = Fn_set_PlanID; };
    ::System::Void set_PlanID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_SET_PLANID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_SET_PLANID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlanPhaseDataList = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPlanPhaseData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanPhaseDataList { static constexpr ::std::uintptr_t rva = 0xE7A9F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanPhaseDataList"; using Fn = Fn_get_PlanPhaseDataList; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPlanPhaseData*>* get_PlanPhaseDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_GET_PLANPHASEDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPlanPhaseData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_GET_PLANPHASEDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlanPhaseDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPlanPhaseData*>*, const ::MethodInfo*);
    struct Hook_set_PlanPhaseDataList { static constexpr ::std::uintptr_t rva = 0xE7A9FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlanPhaseDataList"; using Fn = Fn_set_PlanPhaseDataList; };
    ::System::Void set_PlanPhaseDataList(::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPlanPhaseData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_SET_PLANPHASEDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPlanPhaseData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_SET_PLANPHASEDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlanTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanTitle { static constexpr ::std::uintptr_t rva = 0xE7A9FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanTitle"; using Fn = Fn_get_PlanTitle; };
    ::RPG::Client::TextID get_PlanTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_GET_PLANTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_GET_PLANTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlanTitle = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PlanTitle { static constexpr ::std::uintptr_t rva = 0xE7A9FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlanTitle"; using Fn = Fn_set_PlanTitle; };
    ::System::Void set_PlanTitle(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_SET_PLANTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_SET_PLANTITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlanDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanDesc { static constexpr ::std::uintptr_t rva = 0xE7A9FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanDesc"; using Fn = Fn_get_PlanDesc; };
    ::RPG::Client::TextID get_PlanDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_GET_PLANDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_GET_PLANDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlanDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PlanDesc { static constexpr ::std::uintptr_t rva = 0xE7A9FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlanDesc"; using Fn = Fn_set_PlanDesc; };
    ::System::Void set_PlanDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_SET_PLANDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_SET_PLANDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DescWaiting = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescWaiting { static constexpr ::std::uintptr_t rva = 0xE7A9FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescWaiting"; using Fn = Fn_get_DescWaiting; };
    ::RPG::Client::TextID get_DescWaiting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_GET_DESCWAITING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_GET_DESCWAITING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DescWaiting = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_DescWaiting { static constexpr ::std::uintptr_t rva = 0xE7AA000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DescWaiting"; using Fn = Fn_set_DescWaiting; };
    ::System::Void set_DescWaiting(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_SET_DESCWAITING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_SET_DESCWAITING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xE7AA010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RewardID { static constexpr ::std::uintptr_t rva = 0xE7AA020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardID"; using Fn = Fn_set_RewardID; };
    ::System::Void set_RewardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_SET_REWARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANDATA_SET_REWARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsPlanData) == 0x50, "LimaoNewsPlanData size mismatch");
static_assert(offsetof(LimaoNewsPlanData, m_PlanPhaseDataList_k_u_BackingField) == 0x10, "LimaoNewsPlanData.m_PlanPhaseDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanData, m_PlanID_k_u_BackingField) == 0x18, "LimaoNewsPlanData.m_PlanID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanData, m_RewardID_k_u_BackingField) == 0x1C, "LimaoNewsPlanData.m_RewardID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanData, m_PlanTitle_k_u_BackingField) == 0x20, "LimaoNewsPlanData.m_PlanTitle_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanData, m_DescWaiting_k_u_BackingField) == 0x30, "LimaoNewsPlanData.m_DescWaiting_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanData, m_PlanDesc_k_u_BackingField) == 0x40, "LimaoNewsPlanData.m_PlanDesc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
