#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_BATTLEPASSFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xDA50320)
#define RPG_CLIENT_BATTLEPASSFILTER_GET_WEEKLYQUESTAVAILABLECOUNT_OFFSET UNITYSDK_OFFSET(0xDA4E720)
#define RPG_CLIENT_BATTLEPASSFILTER_SET_WEEKLYQUESTAVAILABLECOUNT_OFFSET UNITYSDK_OFFSET(0xDA4E730)
#define RPG_CLIENT_BATTLEPASSFILTER_GET_ACTIVITYQUESTAVAILABLECOUNT_OFFSET UNITYSDK_OFFSET(0xDA4E740)
#define RPG_CLIENT_BATTLEPASSFILTER_SET_ACTIVITYQUESTAVAILABLECOUNT_OFFSET UNITYSDK_OFFSET(0xDA4E750)
#define RPG_CLIENT_BATTLEPASSFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xDA4E760)
#define RPG_CLIENT_BATTLEPASSFILTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDA4E850)
#define RPG_CLIENT_BATTLEPASSFILTER_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xDA4E8F0)
#define RPG_CLIENT_BATTLEPASSFILTER_ONBATTLEPASSCHANGED_OFFSET UNITYSDK_OFFSET(0xDA4ED50)
#define RPG_CLIENT_BATTLEPASSFILTER_ONREWARDREFRESH_OFFSET UNITYSDK_OFFSET(0xDA4EDE0)
#define RPG_CLIENT_BATTLEPASSFILTER_ONQUESTREFRESH_OFFSET UNITYSDK_OFFSET(0xDA4F420)
#define RPG_CLIENT_BATTLEPASSFILTER_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xDA4F980)
#define RPG_CLIENT_BATTLEPASSFILTER_UPDATEREDDOT_OFFSET UNITYSDK_OFFSET(0xDA4E7F0)
#define RPG_CLIENT_BATTLEPASSFILTER_UPDATEREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xDA4EE30)
#define RPG_CLIENT_BATTLEPASSFILTER_UPDATEAVAILABLEQUESTREDDOT_OFFSET UNITYSDK_OFFSET(0xDA4F480)
#define RPG_CLIENT_BATTLEPASSFILTER_ADDAVAILABLEQUESTIDS_OFFSET UNITYSDK_OFFSET(0xDA4FE00)
#define RPG_CLIENT_BATTLEPASSFILTER_UPDATENEWQUESTREDDOT_OFFSET UNITYSDK_OFFSET(0xDA4F5A0)
#define RPG_CLIENT_BATTLEPASSFILTER_NEEDREDDOT_OFFSET UNITYSDK_OFFSET(0xDA4FA70)

namespace RPG::Client {
namespace offsets {
struct BattlePassFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69969u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvailableRewardKeys = 0x10u;
    static constexpr ::std::size_t kField_NewActivityQuestIDs = 0x18u;
    static constexpr ::std::size_t kField_AvailableQuestIDs = 0x20u;
    static constexpr ::std::size_t kField_m_WeeklyQuestAvailableCount_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ActivityQuestAvailableCount_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA50320u;
    static constexpr ::std::uintptr_t kRva_get_WeeklyQuestAvailableCount = 0xDA4E720u;
    static constexpr ::std::uintptr_t kRva_set_WeeklyQuestAvailableCount = 0xDA4E730u;
    static constexpr ::std::uintptr_t kRva_get_ActivityQuestAvailableCount = 0xDA4E740u;
    static constexpr ::std::uintptr_t kRva_set_ActivityQuestAvailableCount = 0xDA4E750u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDA4E760u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDA4E850u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_AddHandlers = 0xDA4E8F0u;
    static constexpr int kSlot_AddHandlers = 7;
    static constexpr ::std::uintptr_t kRva_m_OnBattlePassChanged = 0xDA4ED50u;
    static constexpr ::std::uintptr_t kRva_m_OnRewardRefresh = 0xDA4EDE0u;
    static constexpr ::std::uintptr_t kRva_m_OnQuestRefresh = 0xDA4F420u;
    static constexpr ::std::uintptr_t kRva_m_OnRefresh = 0xDA4F980u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRedDot = 0xDA4E7F0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRewardRedDot = 0xDA4EE30u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAvailableQuestRedDot = 0xDA4F480u;
    static constexpr ::std::uintptr_t kRva_m_AddAvailableQuestIDs = 0xDA4FE00u;
    static constexpr ::std::uintptr_t kRva_m_UpdateNewQuestRedDot = 0xDA4F5A0u;
    static constexpr ::std::uintptr_t kRva_m_NeedRedDot = 0xDA4FA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattlePassFilter_TypeDefinitionIndex = 69969u;
#pragma pack(push, 1)
class BattlePassFilter : public ::RPG::Client::BaseRedDotFilter {
public:
    ::Il2CppList<::System::Int32>* AvailableRewardKeys; // 0x10
    ::Il2CppList<::System::UInt32>* NewActivityQuestIDs; // 0x18
    ::Il2CppList<::System::UInt32>* AvailableQuestIDs; // 0x20
    ::System::UInt32 m_WeeklyQuestAvailableCount_k_u_BackingField; // 0x28
    ::System::UInt32 m_ActivityQuestAvailableCount_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA50320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WeeklyQuestAvailableCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WeeklyQuestAvailableCount { static constexpr ::std::uintptr_t rva = 0xDA4E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WeeklyQuestAvailableCount"; using Fn = Fn_get_WeeklyQuestAvailableCount; };
    ::System::UInt32 get_WeeklyQuestAvailableCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSFILTER_GET_WEEKLYQUESTAVAILABLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSFILTER_GET_WEEKLYQUESTAVAILABLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WeeklyQuestAvailableCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WeeklyQuestAvailableCount { static constexpr ::std::uintptr_t rva = 0xDA4E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WeeklyQuestAvailableCount"; using Fn = Fn_set_WeeklyQuestAvailableCount; };
    ::System::Void set_WeeklyQuestAvailableCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSFILTER_SET_WEEKLYQUESTAVAILABLECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSFILTER_SET_WEEKLYQUESTAVAILABLECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivityQuestAvailableCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityQuestAvailableCount { static constexpr ::std::uintptr_t rva = 0xDA4E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityQuestAvailableCount"; using Fn = Fn_get_ActivityQuestAvailableCount; };
    ::System::UInt32 get_ActivityQuestAvailableCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSFILTER_GET_ACTIVITYQUESTAVAILABLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSFILTER_GET_ACTIVITYQUESTAVAILABLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivityQuestAvailableCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActivityQuestAvailableCount { static constexpr ::std::uintptr_t rva = 0xDA4E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityQuestAvailableCount"; using Fn = Fn_set_ActivityQuestAvailableCount; };
    ::System::Void set_ActivityQuestAvailableCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSFILTER_SET_ACTIVITYQUESTAVAILABLECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSFILTER_SET_ACTIVITYQUESTAVAILABLECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDA4E760u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSFILTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSFILTER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDA4E850u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSFILTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSFILTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddHandlers { static constexpr ::std::uintptr_t rva = 0xDA4E8F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AddHandlers"; using Fn = Fn_AddHandlers; };
    ::System::Void AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSFILTER_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSFILTER_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_OnBattlePassChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattlePassChanged { static constexpr ::std::uintptr_t rva = 0xDA4ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattlePassChanged"; using Fn = Fn_m_OnBattlePassChanged; };
    ::System::Void m_OnBattlePassChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSFILTER_ONBATTLEPASSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSFILTER_ONBATTLEPASSCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRewardRefresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRewardRefresh { static constexpr ::std::uintptr_t rva = 0xDA4EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRewardRefresh"; using Fn = Fn_m_OnRewardRefresh; };
    ::System::Void m_OnRewardRefresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSFILTER_ONREWARDREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSFILTER_ONREWARDREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnQuestRefresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnQuestRefresh { static constexpr ::std::uintptr_t rva = 0xDA4F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnQuestRefresh"; using Fn = Fn_m_OnQuestRefresh; };
    ::System::Void m_OnQuestRefresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSFILTER_ONQUESTREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSFILTER_ONQUESTREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRefresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRefresh { static constexpr ::std::uintptr_t rva = 0xDA4F980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRefresh"; using Fn = Fn_m_OnRefresh; };
    ::System::Void m_OnRefresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSFILTER_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSFILTER_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateRedDot { static constexpr ::std::uintptr_t rva = 0xDA4E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRedDot"; using Fn = Fn_m_UpdateRedDot; };
    ::System::Void m_UpdateRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSFILTER_UPDATEREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSFILTER_UPDATEREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateRewardRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateRewardRedDot { static constexpr ::std::uintptr_t rva = 0xDA4EE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRewardRedDot"; using Fn = Fn_m_UpdateRewardRedDot; };
    ::System::Void m_UpdateRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSFILTER_UPDATEREWARDREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSFILTER_UPDATEREWARDREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateAvailableQuestRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateAvailableQuestRedDot { static constexpr ::std::uintptr_t rva = 0xDA4F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateAvailableQuestRedDot"; using Fn = Fn_m_UpdateAvailableQuestRedDot; };
    ::System::Void m_UpdateAvailableQuestRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSFILTER_UPDATEAVAILABLEQUESTREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSFILTER_UPDATEAVAILABLEQUESTREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddAvailableQuestIDs = ::System::UInt32 (*)(void*, ::Il2CppList<::RPG::Client::BattlePassQuestData*>*, const ::MethodInfo*);
    struct Hook_m_AddAvailableQuestIDs { static constexpr ::std::uintptr_t rva = 0xDA4FE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddAvailableQuestIDs"; using Fn = Fn_m_AddAvailableQuestIDs; };
    ::System::UInt32 m_AddAvailableQuestIDs(::Il2CppList<::RPG::Client::BattlePassQuestData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSFILTER_ADDAVAILABLEQUESTIDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppList<::RPG::Client::BattlePassQuestData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSFILTER_ADDAVAILABLEQUESTIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateNewQuestRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateNewQuestRedDot { static constexpr ::std::uintptr_t rva = 0xDA4F5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateNewQuestRedDot"; using Fn = Fn_m_UpdateNewQuestRedDot; };
    ::System::Void m_UpdateNewQuestRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSFILTER_UPDATENEWQUESTREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSFILTER_UPDATENEWQUESTREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NeedRedDot = ::System::Boolean (*)(void*, ::RPG::Client::BattlePassRewardPointData*, const ::MethodInfo*);
    struct Hook_m_NeedRedDot { static constexpr ::std::uintptr_t rva = 0xDA4FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NeedRedDot"; using Fn = Fn_m_NeedRedDot; };
    ::System::Boolean m_NeedRedDot(::RPG::Client::BattlePassRewardPointData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSFILTER_NEEDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BattlePassRewardPointData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSFILTER_NEEDREDDOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattlePassFilter) == 0x30, "BattlePassFilter size mismatch");
static_assert(offsetof(BattlePassFilter, AvailableRewardKeys) == 0x10, "BattlePassFilter.AvailableRewardKeys offset mismatch");
static_assert(offsetof(BattlePassFilter, NewActivityQuestIDs) == 0x18, "BattlePassFilter.NewActivityQuestIDs offset mismatch");
static_assert(offsetof(BattlePassFilter, AvailableQuestIDs) == 0x20, "BattlePassFilter.AvailableQuestIDs offset mismatch");
static_assert(offsetof(BattlePassFilter, m_WeeklyQuestAvailableCount_k_u_BackingField) == 0x28, "BattlePassFilter.m_WeeklyQuestAvailableCount_k_u_BackingField offset mismatch");
static_assert(offsetof(BattlePassFilter, m_ActivityQuestAvailableCount_k_u_BackingField) == 0x2C, "BattlePassFilter.m_ActivityQuestAvailableCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
