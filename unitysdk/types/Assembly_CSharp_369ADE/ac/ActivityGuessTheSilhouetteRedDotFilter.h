#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xD624550)
#define RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_GET_ISACTIVITYGOTOEVERYDAYACTIVE_OFFSET UNITYSDK_OFFSET(0xD623290)
#define RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_UPDATEISNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xD623670)
#define RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_UPDATECANTAKEREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xD623860)
#define RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xD623A50)
#define RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD623B70)
#define RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xD623C10)
#define RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_ONUPDATEALLREDDOT_OFFSET UNITYSDK_OFFSET(0xD623F70)
#define RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_ONUPDATEISNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xD623FD0)
#define RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_ONUPDATECANTAKEREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xD624020)
#define RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_ONFINISHMAINMISSION_OFFSET UNITYSDK_OFFSET(0xD624070)
#define RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_SETUNLOCKMISSIONLIST_OFFSET UNITYSDK_OFFSET(0xD623AE0)
#define RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_RECONSTRUCTDAYREDDOTLIST_OFFSET UNITYSDK_OFFSET(0xD6241F0)

namespace RPG::Client {
namespace offsets {
struct ActivityGuessTheSilhouetteRedDotFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69959u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CanTakeRewardDayList = 0x10u;
    static constexpr ::std::size_t kField_IsNewSilhouetteIdList = 0x18u;
    static constexpr ::std::size_t kField_DayRedDotList = 0x20u;
    static constexpr ::std::size_t kField_m_UnlockMissionList = 0x28u;
    static constexpr ::std::size_t kField_m_TutorialMission = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD624550u;
    static constexpr ::std::uintptr_t kRva_get_IsActivityGoToEveryDayActive = 0xD623290u;
    static constexpr ::std::uintptr_t kRva_UpdateIsNewRedDot = 0xD623670u;
    static constexpr ::std::uintptr_t kRva_UpdateCanTakeRewardRedDot = 0xD623860u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD623A50u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD623B70u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_AddHandlers = 0xD623C10u;
    static constexpr int kSlot_AddHandlers = 7;
    static constexpr ::std::uintptr_t kRva_m_OnUpdateAllRedDot = 0xD623F70u;
    static constexpr ::std::uintptr_t kRva_m_OnUpdateIsNewRedDot = 0xD623FD0u;
    static constexpr ::std::uintptr_t kRva_m_OnUpdateCanTakeRewardRedDot = 0xD624020u;
    static constexpr ::std::uintptr_t kRva_m_OnFinishMainMission = 0xD624070u;
    static constexpr ::std::uintptr_t kRva_m_SetUnlockMissionList = 0xD623AE0u;
    static constexpr ::std::uintptr_t kRva_m_ReConstructDayRedDotList = 0xD6241F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityGuessTheSilhouetteRedDotFilter_TypeDefinitionIndex = 69959u;
#pragma pack(push, 1)
class ActivityGuessTheSilhouetteRedDotFilter : public ::RPG::Client::BaseRedDotFilter {
public:
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::ActivityGuessTheSilhouetteRedDotFilter__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::ActivityGuessTheSilhouetteRedDotFilter__u_u_c_u_DisplayClass6_0;
    ::Il2CppList<::System::UInt32>* CanTakeRewardDayList; // 0x10
    ::Il2CppList<::System::UInt32>* IsNewSilhouetteIdList; // 0x18
    ::Il2CppList<::System::UInt32>* DayRedDotList; // 0x20
    ::Il2CppList<::System::UInt32>* m_UnlockMissionList; // 0x28
    ::System::UInt32 m_TutorialMission; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD624550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActivityGoToEveryDayActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActivityGoToEveryDayActive { static constexpr ::std::uintptr_t rva = 0xD623290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActivityGoToEveryDayActive"; using Fn = Fn_get_IsActivityGoToEveryDayActive; };
    ::System::Boolean get_IsActivityGoToEveryDayActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_GET_ISACTIVITYGOTOEVERYDAYACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_GET_ISACTIVITYGOTOEVERYDAYACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateIsNewRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateIsNewRedDot { static constexpr ::std::uintptr_t rva = 0xD623670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateIsNewRedDot"; using Fn = Fn_UpdateIsNewRedDot; };
    ::System::Void UpdateIsNewRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_UPDATEISNEWREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_UPDATEISNEWREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCanTakeRewardRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCanTakeRewardRedDot { static constexpr ::std::uintptr_t rva = 0xD623860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCanTakeRewardRedDot"; using Fn = Fn_UpdateCanTakeRewardRedDot; };
    ::System::Void UpdateCanTakeRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_UPDATECANTAKEREWARDREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_UPDATECANTAKEREWARDREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD623A50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD623B70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddHandlers { static constexpr ::std::uintptr_t rva = 0xD623C10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AddHandlers"; using Fn = Fn_AddHandlers; };
    ::System::Void AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_OnUpdateAllRedDot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUpdateAllRedDot { static constexpr ::std::uintptr_t rva = 0xD623F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUpdateAllRedDot"; using Fn = Fn_m_OnUpdateAllRedDot; };
    ::System::Void m_OnUpdateAllRedDot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_ONUPDATEALLREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_ONUPDATEALLREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUpdateIsNewRedDot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUpdateIsNewRedDot { static constexpr ::std::uintptr_t rva = 0xD623FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUpdateIsNewRedDot"; using Fn = Fn_m_OnUpdateIsNewRedDot; };
    ::System::Void m_OnUpdateIsNewRedDot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_ONUPDATEISNEWREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_ONUPDATEISNEWREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUpdateCanTakeRewardRedDot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUpdateCanTakeRewardRedDot { static constexpr ::std::uintptr_t rva = 0xD624020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUpdateCanTakeRewardRedDot"; using Fn = Fn_m_OnUpdateCanTakeRewardRedDot; };
    ::System::Void m_OnUpdateCanTakeRewardRedDot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_ONUPDATECANTAKEREWARDREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_ONUPDATECANTAKEREWARDREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFinishMainMission = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFinishMainMission { static constexpr ::std::uintptr_t rva = 0xD624070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishMainMission"; using Fn = Fn_m_OnFinishMainMission; };
    ::System::Void m_OnFinishMainMission(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_ONFINISHMAINMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_ONFINISHMAINMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetUnlockMissionList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetUnlockMissionList { static constexpr ::std::uintptr_t rva = 0xD623AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetUnlockMissionList"; using Fn = Fn_m_SetUnlockMissionList; };
    ::System::Void m_SetUnlockMissionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_SETUNLOCKMISSIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_SETUNLOCKMISSIONLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReConstructDayRedDotList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReConstructDayRedDotList { static constexpr ::std::uintptr_t rva = 0xD6241F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReConstructDayRedDotList"; using Fn = Fn_m_ReConstructDayRedDotList; };
    ::System::Void m_ReConstructDayRedDotList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_RECONSTRUCTDAYREDDOTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEREDDOTFILTER_RECONSTRUCTDAYREDDOTLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityGuessTheSilhouetteRedDotFilter) == 0x38, "ActivityGuessTheSilhouetteRedDotFilter size mismatch");
static_assert(offsetof(ActivityGuessTheSilhouetteRedDotFilter, CanTakeRewardDayList) == 0x10, "ActivityGuessTheSilhouetteRedDotFilter.CanTakeRewardDayList offset mismatch");
static_assert(offsetof(ActivityGuessTheSilhouetteRedDotFilter, IsNewSilhouetteIdList) == 0x18, "ActivityGuessTheSilhouetteRedDotFilter.IsNewSilhouetteIdList offset mismatch");
static_assert(offsetof(ActivityGuessTheSilhouetteRedDotFilter, DayRedDotList) == 0x20, "ActivityGuessTheSilhouetteRedDotFilter.DayRedDotList offset mismatch");
static_assert(offsetof(ActivityGuessTheSilhouetteRedDotFilter, m_UnlockMissionList) == 0x28, "ActivityGuessTheSilhouetteRedDotFilter.m_UnlockMissionList offset mismatch");
static_assert(offsetof(ActivityGuessTheSilhouetteRedDotFilter, m_TutorialMission) == 0x30, "ActivityGuessTheSilhouetteRedDotFilter.m_TutorialMission offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
