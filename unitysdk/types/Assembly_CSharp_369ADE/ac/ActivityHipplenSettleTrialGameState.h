#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xD646010)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_GET_STATETYPE_OFFSET UNITYSDK_OFFSET(0xD645FC0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONENTER_OFFSET UNITYSDK_OFFSET(0xD646220)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONFINISH_OFFSET UNITYSDK_OFFSET(0xD646330)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_GET_ORIGINALGRADE_OFFSET UNITYSDK_OFFSET(0xD6463A0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_SET_ORIGINALGRADE_OFFSET UNITYSDK_OFFSET(0xD6463B0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_GET_GRADEUP_OFFSET UNITYSDK_OFFSET(0xD6463C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_SET_GRADEUP_OFFSET UNITYSDK_OFFSET(0xD6463D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_GET_FINALGRADE_OFFSET UNITYSDK_OFFSET(0xD6463E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_SET_FINALGRADE_OFFSET UNITYSDK_OFFSET(0xD6463F0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_GET_GIFTLIST_OFFSET UNITYSDK_OFFSET(0xD646400)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_SET_GIFTLIST_OFFSET UNITYSDK_OFFSET(0xD646410)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenSettleTrialGameState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79097u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GiftList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AgendaResultNotify = 0x18u;
    static constexpr ::std::size_t kField_m_NeedExitGameWhenFinish = 0x20u;
    static constexpr ::std::size_t kField_m_GradeUp_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_OriginalGrade_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_FinalGrade_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD646010u;
    static constexpr ::std::uintptr_t kRva_get_StateType = 0xD645FC0u;
    static constexpr int kSlot_get_StateType = 4;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter = 0xD646220u;
    static constexpr int kSlot_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter = 5;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnFinish = 0xD646330u;
    static constexpr int kSlot_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnFinish = 6;
    static constexpr ::std::uintptr_t kRva_get_OriginalGrade = 0xD6463A0u;
    static constexpr ::std::uintptr_t kRva_set_OriginalGrade = 0xD6463B0u;
    static constexpr ::std::uintptr_t kRva_get_GradeUp = 0xD6463C0u;
    static constexpr ::std::uintptr_t kRva_set_GradeUp = 0xD6463D0u;
    static constexpr ::std::uintptr_t kRva_get_FinalGrade = 0xD6463E0u;
    static constexpr ::std::uintptr_t kRva_set_FinalGrade = 0xD6463F0u;
    static constexpr ::std::uintptr_t kRva_get_GiftList = 0xD646400u;
    static constexpr ::std::uintptr_t kRva_set_GiftList = 0xD646410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenSettleTrialGameState_TypeDefinitionIndex = 79097u;
#pragma pack(push, 1)
class ActivityHipplenSettleTrialGameState : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityHipplen::ActivityHipplenSettleTrialGameState__u_u_c;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::ActivityHipplen::ActivityHipplenSettleTrialGameState__u_u_c_u_DisplayClass3_0;
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenGiftData*>* m_GiftList_k_u_BackingField; // 0x10
    ::LDECOFOGIGD* m_AgendaResultNotify; // 0x18
    ::System::Boolean m_NeedExitGameWhenFinish; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 m_GradeUp_k_u_BackingField; // 0x24
    ::System::UInt32 m_OriginalGrade_k_u_BackingField; // 0x28
    ::System::UInt32 m_FinalGrade_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LDECOFOGIGD*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD646010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LDECOFOGIGD* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDECOFOGIGD*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_StateType = ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateType { static constexpr ::std::uintptr_t rva = 0xD645FC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_StateType"; using Fn = Fn_get_StateType; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType get_StateType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_GET_STATETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_GET_STATETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType CallVirtual_get_StateType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*);
    struct Hook_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter { static constexpr ::std::uintptr_t rva = 0xD646220u; static constexpr int slot = 5; static constexpr ::std::string_view name = "RPG.Client.ActivityHipplen.IActivityHipplenGameState.OnEnter"; using Fn = Fn_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter; };
    ::System::Void RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnFinish = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*);
    struct Hook_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnFinish { static constexpr ::std::uintptr_t rva = 0xD646330u; static constexpr int slot = 6; static constexpr ::std::string_view name = "RPG.Client.ActivityHipplen.IActivityHipplenGameState.OnFinish"; using Fn = Fn_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnFinish; };
    ::System::Void RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnFinish(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnFinish(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_OriginalGrade = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginalGrade { static constexpr ::std::uintptr_t rva = 0xD6463A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginalGrade"; using Fn = Fn_get_OriginalGrade; };
    ::System::UInt32 get_OriginalGrade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_GET_ORIGINALGRADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_GET_ORIGINALGRADE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OriginalGrade = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OriginalGrade { static constexpr ::std::uintptr_t rva = 0xD6463B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OriginalGrade"; using Fn = Fn_set_OriginalGrade; };
    ::System::Void set_OriginalGrade(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_SET_ORIGINALGRADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_SET_ORIGINALGRADE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GradeUp = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GradeUp { static constexpr ::std::uintptr_t rva = 0xD6463C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GradeUp"; using Fn = Fn_get_GradeUp; };
    ::System::Int32 get_GradeUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_GET_GRADEUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_GET_GRADEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GradeUp = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_GradeUp { static constexpr ::std::uintptr_t rva = 0xD6463D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GradeUp"; using Fn = Fn_set_GradeUp; };
    ::System::Void set_GradeUp(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_SET_GRADEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_SET_GRADEUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinalGrade = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalGrade { static constexpr ::std::uintptr_t rva = 0xD6463E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalGrade"; using Fn = Fn_get_FinalGrade; };
    ::System::UInt32 get_FinalGrade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_GET_FINALGRADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_GET_FINALGRADE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinalGrade = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinalGrade { static constexpr ::std::uintptr_t rva = 0xD6463F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinalGrade"; using Fn = Fn_set_FinalGrade; };
    ::System::Void set_FinalGrade(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_SET_FINALGRADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_SET_FINALGRADE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GiftList = ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenGiftData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GiftList { static constexpr ::std::uintptr_t rva = 0xD646400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GiftList"; using Fn = Fn_get_GiftList; };
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenGiftData*>* get_GiftList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_GET_GIFTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenGiftData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_GET_GIFTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GiftList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenGiftData*>*, const ::MethodInfo*);
    struct Hook_set_GiftList { static constexpr ::std::uintptr_t rva = 0xD646410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GiftList"; using Fn = Fn_set_GiftList; };
    ::System::Void set_GiftList(::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenGiftData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_SET_GIFTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenGiftData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLETRIALGAMESTATE_SET_GIFTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenSettleTrialGameState) == 0x30, "ActivityHipplenSettleTrialGameState size mismatch");
static_assert(offsetof(ActivityHipplenSettleTrialGameState, m_GiftList_k_u_BackingField) == 0x10, "ActivityHipplenSettleTrialGameState.m_GiftList_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenSettleTrialGameState, m_AgendaResultNotify) == 0x18, "ActivityHipplenSettleTrialGameState.m_AgendaResultNotify offset mismatch");
static_assert(offsetof(ActivityHipplenSettleTrialGameState, m_NeedExitGameWhenFinish) == 0x20, "ActivityHipplenSettleTrialGameState.m_NeedExitGameWhenFinish offset mismatch");
static_assert(offsetof(ActivityHipplenSettleTrialGameState, m_GradeUp_k_u_BackingField) == 0x24, "ActivityHipplenSettleTrialGameState.m_GradeUp_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenSettleTrialGameState, m_OriginalGrade_k_u_BackingField) == 0x28, "ActivityHipplenSettleTrialGameState.m_OriginalGrade_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenSettleTrialGameState, m_FinalGrade_k_u_BackingField) == 0x2C, "ActivityHipplenSettleTrialGameState.m_FinalGrade_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
