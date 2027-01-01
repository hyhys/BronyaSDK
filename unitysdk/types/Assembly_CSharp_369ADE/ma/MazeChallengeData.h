#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MAZECHALLENGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE9F48D0)
#define RPG_CLIENT_MAZECHALLENGEDATA_ATTACHQUEST_OFFSET UNITYSDK_OFFSET(0xE9F4EA0)
#define RPG_CLIENT_MAZECHALLENGEDATA_UPDATEATTACHQUEST_OFFSET UNITYSDK_OFFSET(0xE9F4F60)
#define RPG_CLIENT_MAZECHALLENGEDATA_ONQUESTUPDATE_OFFSET UNITYSDK_OFFSET(0xE9F5250)
#define RPG_CLIENT_MAZECHALLENGEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE9F5360)
#define RPG_CLIENT_MAZECHALLENGEDATA_GETTIMEREMAINING_OFFSET UNITYSDK_OFFSET(0xE9F55F0)
#define RPG_CLIENT_MAZECHALLENGEDATA_TICK_OFFSET UNITYSDK_OFFSET(0xE9F5650)
#define RPG_CLIENT_MAZECHALLENGEDATA_RESET_OFFSET UNITYSDK_OFFSET(0xE9F4A50)
#define RPG_CLIENT_MAZECHALLENGEDATA_CHANGEREMAINSTEP_OFFSET UNITYSDK_OFFSET(0xE9F56E0)
#define RPG_CLIENT_MAZECHALLENGEDATA_ADDFINPARMRLISTSUCC_OFFSET UNITYSDK_OFFSET(0xE9F5800)
#define RPG_CLIENT_MAZECHALLENGEDATA_SETFINPARMRLISTSUCC_OFFSET UNITYSDK_OFFSET(0xE9F51B0)
#define RPG_CLIENT_MAZECHALLENGEDATA_SETPREPAREFINISH_OFFSET UNITYSDK_OFFSET(0xE9F5AC0)
#define RPG_CLIENT_MAZECHALLENGEDATA_TIMEUPACTION_OFFSET UNITYSDK_OFFSET(0xE9F5C40)
#define RPG_CLIENT_MAZECHALLENGEDATA_PREPARETIMEUPACTION_OFFSET UNITYSDK_OFFSET(0xE9F5CC0)
#define RPG_CLIENT_MAZECHALLENGEDATA_ONFAIL_OFFSET UNITYSDK_OFFSET(0xE9F5790)
#define RPG_CLIENT_MAZECHALLENGEDATA_ONFINISH_OFFSET UNITYSDK_OFFSET(0xE9F59C0)
#define RPG_CLIENT_MAZECHALLENGEDATA_ISALLFINPARAMFINISH_OFFSET UNITYSDK_OFFSET(0xE9F58A0)
#define RPG_CLIENT_MAZECHALLENGEDATA_GET_CHALLENGEDATA_OFFSET UNITYSDK_OFFSET(0xE9F5D50)
#define RPG_CLIENT_MAZECHALLENGEDATA_GET_ISFAIL_OFFSET UNITYSDK_OFFSET(0xE9F5D60)
#define RPG_CLIENT_MAZECHALLENGEDATA_GET_FINPARAMCNT_OFFSET UNITYSDK_OFFSET(0xE9F5D70)
#define RPG_CLIENT_MAZECHALLENGEDATA_GET_FINPARAMTOTAL_OFFSET UNITYSDK_OFFSET(0xE9F5D80)
#define RPG_CLIENT_MAZECHALLENGEDATA_GET_REMAININGSTEP_OFFSET UNITYSDK_OFFSET(0xE9F5D90)

namespace RPG::Client {
namespace offsets {
struct MazeChallengeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63443u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LimitTimer = 0x10u;
    static constexpr ::std::size_t kField_m_ChallengeData = 0x18u;
    static constexpr ::std::size_t kField_m_FinParamCnt = 0x20u;
    static constexpr ::std::size_t kField_m_PrepareTimer = 0x28u;
    static constexpr ::std::size_t kField_m_Owner = 0x30u;
    static constexpr ::std::size_t kField_m_FinParamTotal = 0x38u;
    static constexpr ::std::size_t kField_m_NowTimer = 0x40u;
    static constexpr ::std::size_t kField_m_AttachQuestID = 0x48u;
    static constexpr ::std::size_t kField_m_IsPreparing = 0x4Cu;
    static constexpr ::std::size_t kField_IsPrepareFinish = 0x4Du;
    static constexpr ::std::size_t kField_m_IsFail = 0x4Eu;
    static constexpr ::std::size_t kField_m_RemainStep = 0x50u;
    static constexpr ::std::size_t kField_m_ScreenBlockHandler = 0x54u;
    static constexpr ::std::size_t kField_m_LimitTime = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9F48D0u;
    static constexpr ::std::uintptr_t kRva_AttachQuest = 0xE9F4EA0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAttachQuest = 0xE9F4F60u;
    static constexpr ::std::uintptr_t kRva_m_OnQuestUpdate = 0xE9F5250u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE9F5360u;
    static constexpr ::std::uintptr_t kRva_GetTimeRemaining = 0xE9F55F0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE9F5650u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xE9F4A50u;
    static constexpr ::std::uintptr_t kRva_ChangeRemainStep = 0xE9F56E0u;
    static constexpr ::std::uintptr_t kRva_AddFinParmrListSucc = 0xE9F5800u;
    static constexpr ::std::uintptr_t kRva_SetFinParmrListSucc = 0xE9F51B0u;
    static constexpr ::std::uintptr_t kRva_SetPrepareFinish = 0xE9F5AC0u;
    static constexpr ::std::uintptr_t kRva_m_TimeUpAction = 0xE9F5C40u;
    static constexpr ::std::uintptr_t kRva_m_PrepareTimeUpAction = 0xE9F5CC0u;
    static constexpr ::std::uintptr_t kRva_m_OnFail = 0xE9F5790u;
    static constexpr ::std::uintptr_t kRva_m_OnFinish = 0xE9F59C0u;
    static constexpr ::std::uintptr_t kRva_m_IsAllFinParamFinish = 0xE9F58A0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeData = 0xE9F5D50u;
    static constexpr ::std::uintptr_t kRva_get_IsFail = 0xE9F5D60u;
    static constexpr ::std::uintptr_t kRva_get_FinParamCnt = 0xE9F5D70u;
    static constexpr ::std::uintptr_t kRva_get_FinParamTotal = 0xE9F5D80u;
    static constexpr ::std::uintptr_t kRva_get_RemainingStep = 0xE9F5D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazeChallengeData_TypeDefinitionIndex = 63443u;
#pragma pack(push, 1)
class MazeChallengeData : public ::Il2CppObject {
public:
    ::KNKPLOGICFO* m_LimitTimer; // 0x10
    ::RPG::GameCore::MazePuzzleChallengeRow* m_ChallengeData; // 0x18
    ::Il2CppList<::System::Int32>* m_FinParamCnt; // 0x20
    ::KNKPLOGICFO* m_PrepareTimer; // 0x28
    ::RPG::Client::MazeChallengeSystem* m_Owner; // 0x30
    ::Il2CppList<::System::Int32>* m_FinParamTotal; // 0x38
    ::KNKPLOGICFO* m_NowTimer; // 0x40
    ::System::UInt32 m_AttachQuestID; // 0x48
    ::System::Boolean m_IsPreparing; // 0x4C
    ::System::Boolean IsPrepareFinish; // 0x4D
    ::System::Boolean m_IsFail; // 0x4E
    ::std::uint8_t _pad_0x4F[0x1];
    ::System::Int32 m_RemainStep; // 0x50
    ::System::UInt32 m_ScreenBlockHandler; // 0x54
    ::System::Single m_LimitTime; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MazeChallengeSystem*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9F48D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MazeChallengeSystem* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MazeChallengeSystem*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AttachQuest = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AttachQuest { static constexpr ::std::uintptr_t rva = 0xE9F4EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachQuest"; using Fn = Fn_AttachQuest; };
    ::System::Void AttachQuest(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGEDATA_ATTACHQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGEDATA_ATTACHQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateAttachQuest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateAttachQuest { static constexpr ::std::uintptr_t rva = 0xE9F4F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateAttachQuest"; using Fn = Fn_m_UpdateAttachQuest; };
    ::System::Void m_UpdateAttachQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGEDATA_UPDATEATTACHQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGEDATA_UPDATEATTACHQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnQuestUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnQuestUpdate { static constexpr ::std::uintptr_t rva = 0xE9F5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnQuestUpdate"; using Fn = Fn_m_OnQuestUpdate; };
    ::System::Void m_OnQuestUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGEDATA_ONQUESTUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGEDATA_ONQUESTUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE9F5360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGEDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGEDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTimeRemaining = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetTimeRemaining { static constexpr ::std::uintptr_t rva = 0xE9F55F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeRemaining"; using Fn = Fn_GetTimeRemaining; };
    ::System::Single GetTimeRemaining(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGEDATA_GETTIMEREMAINING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGEDATA_GETTIMEREMAINING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE9F5650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGEDATA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGEDATA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xE9F4A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGEDATA_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGEDATA_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeRemainStep = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ChangeRemainStep { static constexpr ::std::uintptr_t rva = 0xE9F56E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeRemainStep"; using Fn = Fn_ChangeRemainStep; };
    ::System::Void ChangeRemainStep(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGEDATA_CHANGEREMAINSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGEDATA_CHANGEREMAINSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddFinParmrListSucc = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddFinParmrListSucc { static constexpr ::std::uintptr_t rva = 0xE9F5800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFinParmrListSucc"; using Fn = Fn_AddFinParmrListSucc; };
    ::System::Void AddFinParmrListSucc(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGEDATA_ADDFINPARMRLISTSUCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGEDATA_ADDFINPARMRLISTSUCC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFinParmrListSucc = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetFinParmrListSucc { static constexpr ::std::uintptr_t rva = 0xE9F51B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinParmrListSucc"; using Fn = Fn_SetFinParmrListSucc; };
    ::System::Void SetFinParmrListSucc(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGEDATA_SETFINPARMRLISTSUCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGEDATA_SETFINPARMRLISTSUCC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPrepareFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetPrepareFinish { static constexpr ::std::uintptr_t rva = 0xE9F5AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPrepareFinish"; using Fn = Fn_SetPrepareFinish; };
    ::System::Void SetPrepareFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGEDATA_SETPREPAREFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGEDATA_SETPREPAREFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TimeUpAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TimeUpAction { static constexpr ::std::uintptr_t rva = 0xE9F5C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TimeUpAction"; using Fn = Fn_m_TimeUpAction; };
    ::System::Void m_TimeUpAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGEDATA_TIMEUPACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGEDATA_TIMEUPACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareTimeUpAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareTimeUpAction { static constexpr ::std::uintptr_t rva = 0xE9F5CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareTimeUpAction"; using Fn = Fn_m_PrepareTimeUpAction; };
    ::System::Void m_PrepareTimeUpAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGEDATA_PREPARETIMEUPACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGEDATA_PREPARETIMEUPACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFail { static constexpr ::std::uintptr_t rva = 0xE9F5790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFail"; using Fn = Fn_m_OnFail; };
    ::System::Void m_OnFail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGEDATA_ONFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGEDATA_ONFAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinish { static constexpr ::std::uintptr_t rva = 0xE9F59C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinish"; using Fn = Fn_m_OnFinish; };
    ::System::Void m_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGEDATA_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGEDATA_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsAllFinParamFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsAllFinParamFinish { static constexpr ::std::uintptr_t rva = 0xE9F58A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAllFinParamFinish"; using Fn = Fn_m_IsAllFinParamFinish; };
    ::System::Boolean m_IsAllFinParamFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGEDATA_ISALLFINPARAMFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGEDATA_ISALLFINPARAMFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeData = ::RPG::GameCore::MazePuzzleChallengeRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeData { static constexpr ::std::uintptr_t rva = 0xE9F5D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeData"; using Fn = Fn_get_ChallengeData; };
    ::RPG::GameCore::MazePuzzleChallengeRow* get_ChallengeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGEDATA_GET_CHALLENGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazePuzzleChallengeRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGEDATA_GET_CHALLENGEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFail = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFail { static constexpr ::std::uintptr_t rva = 0xE9F5D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFail"; using Fn = Fn_get_IsFail; };
    ::System::Boolean get_IsFail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGEDATA_GET_ISFAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGEDATA_GET_ISFAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinParamCnt = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinParamCnt { static constexpr ::std::uintptr_t rva = 0xE9F5D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinParamCnt"; using Fn = Fn_get_FinParamCnt; };
    ::Il2CppList<::System::Int32>* get_FinParamCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGEDATA_GET_FINPARAMCNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGEDATA_GET_FINPARAMCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinParamTotal = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinParamTotal { static constexpr ::std::uintptr_t rva = 0xE9F5D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinParamTotal"; using Fn = Fn_get_FinParamTotal; };
    ::Il2CppList<::System::Int32>* get_FinParamTotal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGEDATA_GET_FINPARAMTOTAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGEDATA_GET_FINPARAMTOTAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemainingStep = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainingStep { static constexpr ::std::uintptr_t rva = 0xE9F5D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainingStep"; using Fn = Fn_get_RemainingStep; };
    ::System::Int32 get_RemainingStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGEDATA_GET_REMAININGSTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGEDATA_GET_REMAININGSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazeChallengeData) == 0x60, "MazeChallengeData size mismatch");
static_assert(offsetof(MazeChallengeData, m_LimitTimer) == 0x10, "MazeChallengeData.m_LimitTimer offset mismatch");
static_assert(offsetof(MazeChallengeData, m_ChallengeData) == 0x18, "MazeChallengeData.m_ChallengeData offset mismatch");
static_assert(offsetof(MazeChallengeData, m_FinParamCnt) == 0x20, "MazeChallengeData.m_FinParamCnt offset mismatch");
static_assert(offsetof(MazeChallengeData, m_PrepareTimer) == 0x28, "MazeChallengeData.m_PrepareTimer offset mismatch");
static_assert(offsetof(MazeChallengeData, m_Owner) == 0x30, "MazeChallengeData.m_Owner offset mismatch");
static_assert(offsetof(MazeChallengeData, m_FinParamTotal) == 0x38, "MazeChallengeData.m_FinParamTotal offset mismatch");
static_assert(offsetof(MazeChallengeData, m_NowTimer) == 0x40, "MazeChallengeData.m_NowTimer offset mismatch");
static_assert(offsetof(MazeChallengeData, m_AttachQuestID) == 0x48, "MazeChallengeData.m_AttachQuestID offset mismatch");
static_assert(offsetof(MazeChallengeData, m_IsPreparing) == 0x4C, "MazeChallengeData.m_IsPreparing offset mismatch");
static_assert(offsetof(MazeChallengeData, IsPrepareFinish) == 0x4D, "MazeChallengeData.IsPrepareFinish offset mismatch");
static_assert(offsetof(MazeChallengeData, m_IsFail) == 0x4E, "MazeChallengeData.m_IsFail offset mismatch");
static_assert(offsetof(MazeChallengeData, m_RemainStep) == 0x50, "MazeChallengeData.m_RemainStep offset mismatch");
static_assert(offsetof(MazeChallengeData, m_ScreenBlockHandler) == 0x54, "MazeChallengeData.m_ScreenBlockHandler offset mismatch");
static_assert(offsetof(MazeChallengeData, m_LimitTime) == 0x58, "MazeChallengeData.m_LimitTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
