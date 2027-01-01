#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xD6F0310)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_INITSERVICE_OFFSET UNITYSDK_OFFSET(0xD6F0C30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_ONTRIGGERSPINE_OFFSET UNITYSDK_OFFSET(0xD6F0D70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_ONTHANKSGIFT_OFFSET UNITYSDK_OFFSET(0xD6F0E70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_ONUNLOCKIDUPDATED_OFFSET UNITYSDK_OFFSET(0xD6F0F80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_ONPLAYSPINEANIMGROUPID_OFFSET UNITYSDK_OFFSET(0xD6F1170)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_ONSTAGEREFRESHED_OFFSET UNITYSDK_OFFSET(0xD6F1240)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_TRIGGERSTAYSAMENODETOOLONGSPINE_OFFSET UNITYSDK_OFFSET(0xD6F1400)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_ONSHOWQUESTION_OFFSET UNITYSDK_OFFSET(0xD6F17C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_TRYPLAYIDLEACTIONPERIODICALLY_OFFSET UNITYSDK_OFFSET(0xD6F1880)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_BUILDSPINETRIGGERDICT_OFFSET UNITYSDK_OFFSET(0xD6F0680)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_BUILDTRIGGERS_OFFSET UNITYSDK_OFFSET(0xD6F0880)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD6F18F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_CLEARTRIGGERS_OFFSET UNITYSDK_OFFSET(0xD6F1BC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_CLEARUNLOCKTRIGGERS_OFFSET UNITYSDK_OFFSET(0xD6F1E50)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct SpineControlService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78962u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SpineController = 0x10u;
    static constexpr ::std::size_t kField_m_Triggers = 0x18u;
    static constexpr ::std::size_t kField_m_CurNode = 0x20u;
    static constexpr ::std::size_t kField_m_SpineTriggerDict = 0x28u;
    static constexpr ::std::size_t kField_m_IdlePerformTimer = 0x30u;
    static constexpr ::std::size_t kField_m_SameNodeStayCntCeil = 0x34u;
    static constexpr ::std::size_t kField_m_SameNodeStayCount = 0x38u;
    static constexpr ::std::size_t kField_m_IdleInterval = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6F0310u;
    static constexpr ::std::uintptr_t kRva_InitService = 0xD6F0C30u;
    static constexpr ::std::uintptr_t kRva_m_OnTriggerSpine = 0xD6F0D70u;
    static constexpr ::std::uintptr_t kRva_m_OnThanksGift = 0xD6F0E70u;
    static constexpr ::std::uintptr_t kRva_m_OnUnlockIdUpdated = 0xD6F0F80u;
    static constexpr ::std::uintptr_t kRva_m_OnPlaySpineAnimGroupId = 0xD6F1170u;
    static constexpr ::std::uintptr_t kRva_m_OnStageRefreshed = 0xD6F1240u;
    static constexpr ::std::uintptr_t kRva_m_TriggerStaySameNodeTooLongSpine = 0xD6F1400u;
    static constexpr ::std::uintptr_t kRva_m_OnShowQuestion = 0xD6F17C0u;
    static constexpr ::std::uintptr_t kRva_m_TryPlayIdleActionPeriodically = 0xD6F1880u;
    static constexpr ::std::uintptr_t kRva_m_BuildSpineTriggerDict = 0xD6F0680u;
    static constexpr ::std::uintptr_t kRva_m_BuildTriggers = 0xD6F0880u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD6F18F0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_ClearTriggers = 0xD6F1BC0u;
    static constexpr ::std::uintptr_t kRva_m_ClearUnlockTriggers = 0xD6F1E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpineControlService_TypeDefinitionIndex = 78962u;
#pragma pack(push, 1)
class SpineControlService : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass20_0 = ::RPG::Client::ActivityIdleLive::SpineControlService__u_u_c_u_DisplayClass20_0;
    ::RPG::Client::ActivityIdleLive::IdleLiveSpineController* m_SpineController; // 0x10
    ::Il2CppList<::PBHBHNNFDCM*>* m_Triggers; // 0x18
    ::RPG::Client::ActivityIdleLive::IdleLiveNode* m_CurNode; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::IdleLiveSpineAnimTriggerType>* m_SpineTriggerDict; // 0x28
    ::System::Int32 m_IdlePerformTimer; // 0x30
    ::System::UInt32 m_SameNodeStayCntCeil; // 0x34
    ::System::UInt32 m_SameNodeStayCount; // 0x38
    ::System::Single m_IdleInterval; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6F0310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitService = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveSpineController*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InitService { static constexpr ::std::uintptr_t rva = 0xD6F0C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitService"; using Fn = Fn_InitService; };
    ::System::Void InitService(::RPG::Client::ActivityIdleLive::IdleLiveSpineController* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_INITSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveSpineController*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_INITSERVICE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTriggerSpine = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTriggerSpine { static constexpr ::std::uintptr_t rva = 0xD6F0D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTriggerSpine"; using Fn = Fn_m_OnTriggerSpine; };
    ::System::Void m_OnTriggerSpine(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_ONTRIGGERSPINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_ONTRIGGERSPINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnThanksGift = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnThanksGift { static constexpr ::std::uintptr_t rva = 0xD6F0E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnThanksGift"; using Fn = Fn_m_OnThanksGift; };
    ::System::Void m_OnThanksGift(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_ONTHANKSGIFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_ONTHANKSGIFT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUnlockIdUpdated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUnlockIdUpdated { static constexpr ::std::uintptr_t rva = 0xD6F0F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUnlockIdUpdated"; using Fn = Fn_m_OnUnlockIdUpdated; };
    ::System::Void m_OnUnlockIdUpdated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_ONUNLOCKIDUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_ONUNLOCKIDUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPlaySpineAnimGroupId = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlaySpineAnimGroupId { static constexpr ::std::uintptr_t rva = 0xD6F1170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlaySpineAnimGroupId"; using Fn = Fn_m_OnPlaySpineAnimGroupId; };
    ::System::Void m_OnPlaySpineAnimGroupId(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_ONPLAYSPINEANIMGROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_ONPLAYSPINEANIMGROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStageRefreshed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnStageRefreshed { static constexpr ::std::uintptr_t rva = 0xD6F1240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStageRefreshed"; using Fn = Fn_m_OnStageRefreshed; };
    ::System::Void m_OnStageRefreshed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_ONSTAGEREFRESHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_ONSTAGEREFRESHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TriggerStaySameNodeTooLongSpine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TriggerStaySameNodeTooLongSpine { static constexpr ::std::uintptr_t rva = 0xD6F1400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerStaySameNodeTooLongSpine"; using Fn = Fn_m_TriggerStaySameNodeTooLongSpine; };
    ::System::Void m_TriggerStaySameNodeTooLongSpine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_TRIGGERSTAYSAMENODETOOLONGSPINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_TRIGGERSTAYSAMENODETOOLONGSPINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnShowQuestion = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnShowQuestion { static constexpr ::std::uintptr_t rva = 0xD6F17C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowQuestion"; using Fn = Fn_m_OnShowQuestion; };
    ::System::Void m_OnShowQuestion(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_ONSHOWQUESTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_ONSHOWQUESTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryPlayIdleActionPeriodically = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryPlayIdleActionPeriodically { static constexpr ::std::uintptr_t rva = 0xD6F1880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryPlayIdleActionPeriodically"; using Fn = Fn_m_TryPlayIdleActionPeriodically; };
    ::System::Void m_TryPlayIdleActionPeriodically(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_TRYPLAYIDLEACTIONPERIODICALLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_TRYPLAYIDLEACTIONPERIODICALLY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildSpineTriggerDict = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildSpineTriggerDict { static constexpr ::std::uintptr_t rva = 0xD6F0680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildSpineTriggerDict"; using Fn = Fn_m_BuildSpineTriggerDict; };
    ::System::Void m_BuildSpineTriggerDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_BUILDSPINETRIGGERDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_BUILDSPINETRIGGERDICT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildTriggers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildTriggers { static constexpr ::std::uintptr_t rva = 0xD6F0880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildTriggers"; using Fn = Fn_m_BuildTriggers; };
    ::System::Void m_BuildTriggers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_BUILDTRIGGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_BUILDTRIGGERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD6F18F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_ClearTriggers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearTriggers { static constexpr ::std::uintptr_t rva = 0xD6F1BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearTriggers"; using Fn = Fn_m_ClearTriggers; };
    ::System::Void m_ClearTriggers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_CLEARTRIGGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_CLEARTRIGGERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearUnlockTriggers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearUnlockTriggers { static constexpr ::std::uintptr_t rva = 0xD6F1E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearUnlockTriggers"; using Fn = Fn_m_ClearUnlockTriggers; };
    ::System::Void m_ClearUnlockTriggers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_CLEARUNLOCKTRIGGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPINECONTROLSERVICE_CLEARUNLOCKTRIGGERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpineControlService) == 0x40, "SpineControlService size mismatch");
static_assert(offsetof(SpineControlService, m_SpineController) == 0x10, "SpineControlService.m_SpineController offset mismatch");
static_assert(offsetof(SpineControlService, m_Triggers) == 0x18, "SpineControlService.m_Triggers offset mismatch");
static_assert(offsetof(SpineControlService, m_CurNode) == 0x20, "SpineControlService.m_CurNode offset mismatch");
static_assert(offsetof(SpineControlService, m_SpineTriggerDict) == 0x28, "SpineControlService.m_SpineTriggerDict offset mismatch");
static_assert(offsetof(SpineControlService, m_IdlePerformTimer) == 0x30, "SpineControlService.m_IdlePerformTimer offset mismatch");
static_assert(offsetof(SpineControlService, m_SameNodeStayCntCeil) == 0x34, "SpineControlService.m_SameNodeStayCntCeil offset mismatch");
static_assert(offsetof(SpineControlService, m_SameNodeStayCount) == 0x38, "SpineControlService.m_SameNodeStayCount offset mismatch");
static_assert(offsetof(SpineControlService, m_IdleInterval) == 0x3C, "SpineControlService.m_IdleInterval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
