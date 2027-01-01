#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DEBATEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xDE9F960)
#define RPG_CLIENT_DEBATEMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xDE9E260)
#define RPG_CLIENT_DEBATEMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDE9E310)
#define RPG_CLIENT_DEBATEMANAGER_CLEAR_OFFSET UNITYSDK_OFFSET(0xDE9E360)
#define RPG_CLIENT_DEBATEMANAGER_STARTDEBATE_OFFSET UNITYSDK_OFFSET(0xDE9E600)
#define RPG_CLIENT_DEBATEMANAGER_TRYMINUSCOUNT_OFFSET UNITYSDK_OFFSET(0xDE9ECA0)
#define RPG_CLIENT_DEBATEMANAGER_CHECKFAIL_OFFSET UNITYSDK_OFFSET(0xDE9ED30)
#define RPG_CLIENT_DEBATEMANAGER_RETURNTOTESTIMONY_OFFSET UNITYSDK_OFFSET(0xDE9EE40)
#define RPG_CLIENT_DEBATEMANAGER_ISALLITEMSUBMITTED_OFFSET UNITYSDK_OFFSET(0xDE9EF20)
#define RPG_CLIENT_DEBATEMANAGER_PLAYDEBATE_OFFSET UNITYSDK_OFFSET(0xDE9EFB0)
#define RPG_CLIENT_DEBATEMANAGER_SETUPCOUNT_OFFSET UNITYSDK_OFFSET(0xDE9F020)
#define RPG_CLIENT_DEBATEMANAGER_PROMISESHOWSTARTTOAST_OFFSET UNITYSDK_OFFSET(0xDE9EC10)
#define RPG_CLIENT_DEBATEMANAGER_RESOLVESHOWSTARTTOAST_OFFSET UNITYSDK_OFFSET(0xDE9F2B0)
#define RPG_CLIENT_DEBATEMANAGER_SHOWSTARTTOAST_OFFSET UNITYSDK_OFFSET(0xDE9F100)
#define RPG_CLIENT_DEBATEMANAGER_ONSTARTTOASTEND_OFFSET UNITYSDK_OFFSET(0xDE9F3A0)
#define RPG_CLIENT_DEBATEMANAGER_REGIST_OFFSET UNITYSDK_OFFSET(0xDE9E840)
#define RPG_CLIENT_DEBATEMANAGER_UNREGIST_OFFSET UNITYSDK_OFFSET(0xDE9E540)
#define RPG_CLIENT_DEBATEMANAGER_ONTALKDEBATEBUTTONCLICK_OFFSET UNITYSDK_OFFSET(0xDE9F400)
#define RPG_CLIENT_DEBATEMANAGER_ONASK_OFFSET UNITYSDK_OFFSET(0xDE9F580)
#define RPG_CLIENT_DEBATEMANAGER_ONSUBMITITEM_OFFSET UNITYSDK_OFFSET(0xDE9F610)
#define RPG_CLIENT_DEBATEMANAGER_SHOWTESTIMONY_OFFSET UNITYSDK_OFFSET(0xDE9EE90)
#define RPG_CLIENT_DEBATEMANAGER_SETTESTIMONYGROUPS_OFFSET UNITYSDK_OFFSET(0xDE9E900)
#define RPG_CLIENT_DEBATEMANAGER_SORTTESTIMONYGROUPS_OFFSET UNITYSDK_OFFSET(0xDE9F790)
#define RPG_CLIENT_DEBATEMANAGER_CHECKTESTIMONYGROUPS_OFFSET UNITYSDK_OFFSET(0xDE9F6B0)
#define RPG_CLIENT_DEBATEMANAGER_RESOLVEPROMISE_OFFSET UNITYSDK_OFFSET(0xDE9F340)
#define RPG_CLIENT_DEBATEMANAGER_ONPROMISEEXCEPTION_OFFSET UNITYSDK_OFFSET(0xDE9F810)
#define RPG_CLIENT_DEBATEMANAGER_GET_UITYPE_OFFSET UNITYSDK_OFFSET(0xDE9F910)

namespace RPG::Client {
namespace offsets {
struct DebateManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63229u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StartToastExecuter = 0x10u;
    static constexpr ::std::size_t kField_m_OnInitTaskEnd = 0x18u;
    static constexpr ::std::size_t kField_m_TestimonyTimelinePlayer = 0x20u;
    static constexpr ::std::size_t kField_m_TaskContext = 0x28u;
    static constexpr ::std::size_t kField_m_FailStr = 0x30u;
    static constexpr ::std::size_t kField_m_TestimonyGroups = 0x38u;
    static constexpr ::std::size_t kField_m_TalkDebateCountInfo = 0x40u;
    static constexpr ::std::size_t kField_m_StartToastPromise = 0x48u;
    static constexpr ::std::size_t kField_m_InitTaskConfig = 0x50u;
    static constexpr ::std::size_t kField_m_CurrentGroupIndex = 0x58u;
    static constexpr ::std::size_t kField_m_Running = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE9F960u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xDE9E260u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDE9E310u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDE9E360u;
    static constexpr ::std::uintptr_t kRva_StartDebate = 0xDE9E600u;
    static constexpr ::std::uintptr_t kRva_TryMinusCount = 0xDE9ECA0u;
    static constexpr ::std::uintptr_t kRva_CheckFail = 0xDE9ED30u;
    static constexpr ::std::uintptr_t kRva_ReturnToTestimony = 0xDE9EE40u;
    static constexpr ::std::uintptr_t kRva_IsAllItemSubmitted = 0xDE9EF20u;
    static constexpr ::std::uintptr_t kRva_m_PlayDebate = 0xDE9EFB0u;
    static constexpr ::std::uintptr_t kRva_m_SetupCount = 0xDE9F020u;
    static constexpr ::std::uintptr_t kRva_m_PromiseShowStartToast = 0xDE9EC10u;
    static constexpr ::std::uintptr_t kRva_m_ResolveShowStartToast = 0xDE9F2B0u;
    static constexpr ::std::uintptr_t kRva_m_ShowStartToast = 0xDE9F100u;
    static constexpr ::std::uintptr_t kRva_m_OnStartToastEnd = 0xDE9F3A0u;
    static constexpr ::std::uintptr_t kRva_m_Regist = 0xDE9E840u;
    static constexpr ::std::uintptr_t kRva_m_Unregist = 0xDE9E540u;
    static constexpr ::std::uintptr_t kRva_m_OnTalkDebateButtonClick = 0xDE9F400u;
    static constexpr ::std::uintptr_t kRva_m_OnAsk = 0xDE9F580u;
    static constexpr ::std::uintptr_t kRva_m_OnSubmitItem = 0xDE9F610u;
    static constexpr ::std::uintptr_t kRva_m_ShowTestimony = 0xDE9EE90u;
    static constexpr ::std::uintptr_t kRva_m_SetTestimonyGroups = 0xDE9E900u;
    static constexpr ::std::uintptr_t kRva_m_SortTestimonyGroups = 0xDE9F790u;
    static constexpr ::std::uintptr_t kRva_m_CheckTestimonyGroups = 0xDE9F6B0u;
    static constexpr ::std::uintptr_t kRva_m_ResolvePromise = 0xDE9F340u;
    static constexpr ::std::uintptr_t kRva_m_OnPromiseException = 0xDE9F810u;
    static constexpr ::std::uintptr_t kRva_get_UIType = 0xDE9F910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebateManager_TypeDefinitionIndex = 63229u;
#pragma pack(push, 1)
class DebateManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass20_0 = ::RPG::Client::DebateManager__u_u_c_u_DisplayClass20_0;
    ::KDJNAAOFMMJ* m_StartToastExecuter; // 0x10
    ::System::Action* m_OnInitTaskEnd; // 0x18
    ::BGDGNJBCMBE* m_TestimonyTimelinePlayer; // 0x20
    ::RPG::GameCore::TaskContext* m_TaskContext; // 0x28
    ::System::String* m_FailStr; // 0x30
    ::Il2CppList<::PIMIDMONKOA*>* m_TestimonyGroups; // 0x38
    ::RPG::Client::TalkDebateCountInfo* m_TalkDebateCountInfo; // 0x40
    ::RPG::Client::Promises::Promise* m_StartToastPromise; // 0x48
    ::RPG::GameCore::DebateInitialize* m_InitTaskConfig; // 0x50
    ::System::Int32 m_CurrentGroupIndex; // 0x58
    ::System::Boolean m_Running; // 0x5C
    ::std::uint8_t _tail_pad_0x5D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE9F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xDE9E260u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDE9E310u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDE9E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartDebate = ::System::Void (*)(void*, ::RPG::GameCore::DebateInitialize*, ::RPG::GameCore::TaskContext*, ::System::Action*, const ::MethodInfo*);
    struct Hook_StartDebate { static constexpr ::std::uintptr_t rva = 0xDE9E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartDebate"; using Fn = Fn_StartDebate; };
    ::System::Void StartDebate(::RPG::GameCore::DebateInitialize* a1, ::RPG::GameCore::TaskContext* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_STARTDEBATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DebateInitialize*, ::RPG::GameCore::TaskContext*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_STARTDEBATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TryMinusCount = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TryMinusCount { static constexpr ::std::uintptr_t rva = 0xDE9ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryMinusCount"; using Fn = Fn_TryMinusCount; };
    ::System::Boolean TryMinusCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_TRYMINUSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_TRYMINUSCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckFail = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckFail { static constexpr ::std::uintptr_t rva = 0xDE9ED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckFail"; using Fn = Fn_CheckFail; };
    ::System::Boolean CheckFail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_CHECKFAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_CHECKFAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReturnToTestimony = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReturnToTestimony { static constexpr ::std::uintptr_t rva = 0xDE9EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReturnToTestimony"; using Fn = Fn_ReturnToTestimony; };
    ::System::Void ReturnToTestimony(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_RETURNTOTESTIMONY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_RETURNTOTESTIMONY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllItemSubmitted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllItemSubmitted { static constexpr ::std::uintptr_t rva = 0xDE9EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllItemSubmitted"; using Fn = Fn_IsAllItemSubmitted; };
    ::System::Boolean IsAllItemSubmitted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_ISALLITEMSUBMITTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_ISALLITEMSUBMITTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayDebate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayDebate { static constexpr ::std::uintptr_t rva = 0xDE9EFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayDebate"; using Fn = Fn_m_PlayDebate; };
    ::System::Void m_PlayDebate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_PLAYDEBATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_PLAYDEBATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupCount { static constexpr ::std::uintptr_t rva = 0xDE9F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupCount"; using Fn = Fn_m_SetupCount; };
    ::System::Void m_SetupCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_SETUPCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_SETUPCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PromiseShowStartToast = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_PromiseShowStartToast { static constexpr ::std::uintptr_t rva = 0xDE9EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PromiseShowStartToast"; using Fn = Fn_m_PromiseShowStartToast; };
    ::RPG::Client::Promises::Promise* m_PromiseShowStartToast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_PROMISESHOWSTARTTOAST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_PROMISESHOWSTARTTOAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResolveShowStartToast = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResolveShowStartToast { static constexpr ::std::uintptr_t rva = 0xDE9F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolveShowStartToast"; using Fn = Fn_m_ResolveShowStartToast; };
    ::System::Void m_ResolveShowStartToast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_RESOLVESHOWSTARTTOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_RESOLVESHOWSTARTTOAST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowStartToast = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowStartToast { static constexpr ::std::uintptr_t rva = 0xDE9F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowStartToast"; using Fn = Fn_m_ShowStartToast; };
    ::System::Void m_ShowStartToast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_SHOWSTARTTOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_SHOWSTARTTOAST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnStartToastEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStartToastEnd { static constexpr ::std::uintptr_t rva = 0xDE9F3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStartToastEnd"; using Fn = Fn_m_OnStartToastEnd; };
    ::System::Void m_OnStartToastEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_ONSTARTTOASTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_ONSTARTTOASTEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Regist = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Regist { static constexpr ::std::uintptr_t rva = 0xDE9E840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Regist"; using Fn = Fn_m_Regist; };
    ::System::Void m_Regist(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_REGIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_REGIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Unregist = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Unregist { static constexpr ::std::uintptr_t rva = 0xDE9E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Unregist"; using Fn = Fn_m_Unregist; };
    ::System::Void m_Unregist(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_UNREGIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_UNREGIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTalkDebateButtonClick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTalkDebateButtonClick { static constexpr ::std::uintptr_t rva = 0xDE9F400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTalkDebateButtonClick"; using Fn = Fn_m_OnTalkDebateButtonClick; };
    ::System::Void m_OnTalkDebateButtonClick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_ONTALKDEBATEBUTTONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_ONTALKDEBATEBUTTONCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAsk = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAsk { static constexpr ::std::uintptr_t rva = 0xDE9F580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAsk"; using Fn = Fn_m_OnAsk; };
    ::System::Void m_OnAsk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_ONASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_ONASK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSubmitItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnSubmitItem { static constexpr ::std::uintptr_t rva = 0xDE9F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSubmitItem"; using Fn = Fn_m_OnSubmitItem; };
    ::System::Void m_OnSubmitItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_ONSUBMITITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_ONSUBMITITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowTestimony = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowTestimony { static constexpr ::std::uintptr_t rva = 0xDE9EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowTestimony"; using Fn = Fn_m_ShowTestimony; };
    ::System::Void m_ShowTestimony(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_SHOWTESTIMONY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_SHOWTESTIMONY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetTestimonyGroups = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetTestimonyGroups { static constexpr ::std::uintptr_t rva = 0xDE9E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTestimonyGroups"; using Fn = Fn_m_SetTestimonyGroups; };
    ::System::Void m_SetTestimonyGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_SETTESTIMONYGROUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_SETTESTIMONYGROUPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortTestimonyGroups = ::System::Int32 (*)(void*, ::PIMIDMONKOA*, ::PIMIDMONKOA*, const ::MethodInfo*);
    struct Hook_m_SortTestimonyGroups { static constexpr ::std::uintptr_t rva = 0xDE9F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortTestimonyGroups"; using Fn = Fn_m_SortTestimonyGroups; };
    ::System::Int32 m_SortTestimonyGroups(::PIMIDMONKOA* a1, ::PIMIDMONKOA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_SORTTESTIMONYGROUPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::PIMIDMONKOA*, ::PIMIDMONKOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_SORTTESTIMONYGROUPS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CheckTestimonyGroups = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckTestimonyGroups { static constexpr ::std::uintptr_t rva = 0xDE9F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckTestimonyGroups"; using Fn = Fn_m_CheckTestimonyGroups; };
    ::System::Void m_CheckTestimonyGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_CHECKTESTIMONYGROUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_CHECKTESTIMONYGROUPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResolvePromise = ::System::Void (*)(void*, ::RPG::Client::Promises::Promise*, const ::MethodInfo*);
    struct Hook_m_ResolvePromise { static constexpr ::std::uintptr_t rva = 0xDE9F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolvePromise"; using Fn = Fn_m_ResolvePromise; };
    ::System::Void m_ResolvePromise(::RPG::Client::Promises::Promise* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_RESOLVEPROMISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Promises::Promise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_RESOLVEPROMISE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPromiseException = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_OnPromiseException { static constexpr ::std::uintptr_t rva = 0xDE9F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPromiseException"; using Fn = Fn_m_OnPromiseException; };
    ::System::Void m_OnPromiseException(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_ONPROMISEEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_ONPROMISEEXCEPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UIType = ::RPG::GameCore::DebateUIType (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIType { static constexpr ::std::uintptr_t rva = 0xDE9F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIType"; using Fn = Fn_get_UIType; };
    ::RPG::GameCore::DebateUIType get_UIType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_GET_UITYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DebateUIType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_GET_UITYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebateManager) == 0x60, "DebateManager size mismatch");
static_assert(offsetof(DebateManager, m_StartToastExecuter) == 0x10, "DebateManager.m_StartToastExecuter offset mismatch");
static_assert(offsetof(DebateManager, m_OnInitTaskEnd) == 0x18, "DebateManager.m_OnInitTaskEnd offset mismatch");
static_assert(offsetof(DebateManager, m_TestimonyTimelinePlayer) == 0x20, "DebateManager.m_TestimonyTimelinePlayer offset mismatch");
static_assert(offsetof(DebateManager, m_TaskContext) == 0x28, "DebateManager.m_TaskContext offset mismatch");
static_assert(offsetof(DebateManager, m_FailStr) == 0x30, "DebateManager.m_FailStr offset mismatch");
static_assert(offsetof(DebateManager, m_TestimonyGroups) == 0x38, "DebateManager.m_TestimonyGroups offset mismatch");
static_assert(offsetof(DebateManager, m_TalkDebateCountInfo) == 0x40, "DebateManager.m_TalkDebateCountInfo offset mismatch");
static_assert(offsetof(DebateManager, m_StartToastPromise) == 0x48, "DebateManager.m_StartToastPromise offset mismatch");
static_assert(offsetof(DebateManager, m_InitTaskConfig) == 0x50, "DebateManager.m_InitTaskConfig offset mismatch");
static_assert(offsetof(DebateManager, m_CurrentGroupIndex) == 0x58, "DebateManager.m_CurrentGroupIndex offset mismatch");
static_assert(offsetof(DebateManager, m_Running) == 0x5C, "DebateManager.m_Running offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
