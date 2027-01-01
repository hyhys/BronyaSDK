#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LimaoNewsWorkProgressBaseViewModel.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7D29B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xE7D2710)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xE7D2A20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_ONMESSAGEFINISHED_OFFSET UNITYSDK_OFFSET(0xE7D2B80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_STARTEVENTLEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xE7D2C70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE7D2E00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_GET_MESSAGEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7D2EC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_SET_MESSAGEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7D2ED0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_GET_ISINFINISHSTATE_OFFSET UNITYSDK_OFFSET(0xE7D2EE0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_SET_ISINFINISHSTATE_OFFSET UNITYSDK_OFFSET(0xE7D2EF0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_GET_REWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xE7D2F00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_SET_REWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xE7D2F10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_ADD_REQUESTCLOSE_OFFSET UNITYSDK_OFFSET(0xE7D2F20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_REMOVE_REQUESTCLOSE_OFFSET UNITYSDK_OFFSET(0xE7D2F80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_GET_ONBTNCLOSE_OFFSET UNITYSDK_OFFSET(0xE7D2FE0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_SET_ONBTNCLOSE_OFFSET UNITYSDK_OFFSET(0xE7D2FF0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_GET_ONBTNCONTINE_OFFSET UNITYSDK_OFFSET(0xE7D3000)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_SET_ONBTNCONTINE_OFFSET UNITYSDK_OFFSET(0xE7D3010)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_GET_MESSAGEID_OFFSET UNITYSDK_OFFSET(0xE7D3020)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_SET_MESSAGEID_OFFSET UNITYSDK_OFFSET(0xE7D3030)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_GET_EVENTPATH_OFFSET UNITYSDK_OFFSET(0xE7D3040)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_SET_EVENTPATH_OFFSET UNITYSDK_OFFSET(0xE7D3050)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsWorkProgressStartViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85140u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MessageViewModel_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_RequestClose = 0x40u;
    static constexpr ::std::size_t kField_m_EventPath_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_OnBtnClose_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_MessageService = 0x58u;
    static constexpr ::std::size_t kField_m_OnBtnContine_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_IsInFinishState_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_MessageID_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_RewardCount_k_u_BackingField = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7D29B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE7D2710u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xE7D2A20u;
    static constexpr ::std::uintptr_t kRva_m_OnMessageFinished = 0xE7D2B80u;
    static constexpr ::std::uintptr_t kRva_m_StartEventLevelGraph = 0xE7D2C70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE7D2E00u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_get_MessageViewModel = 0xE7D2EC0u;
    static constexpr ::std::uintptr_t kRva_set_MessageViewModel = 0xE7D2ED0u;
    static constexpr ::std::uintptr_t kRva_get_IsInFinishState = 0xE7D2EE0u;
    static constexpr ::std::uintptr_t kRva_set_IsInFinishState = 0xE7D2EF0u;
    static constexpr ::std::uintptr_t kRva_get_RewardCount = 0xE7D2F00u;
    static constexpr ::std::uintptr_t kRva_set_RewardCount = 0xE7D2F10u;
    static constexpr ::std::uintptr_t kRva_add_RequestClose = 0xE7D2F20u;
    static constexpr ::std::uintptr_t kRva_remove_RequestClose = 0xE7D2F80u;
    static constexpr ::std::uintptr_t kRva_get_OnBtnClose = 0xE7D2FE0u;
    static constexpr ::std::uintptr_t kRva_set_OnBtnClose = 0xE7D2FF0u;
    static constexpr ::std::uintptr_t kRva_get_OnBtnContine = 0xE7D3000u;
    static constexpr ::std::uintptr_t kRva_set_OnBtnContine = 0xE7D3010u;
    static constexpr ::std::uintptr_t kRva_get_MessageID = 0xE7D3020u;
    static constexpr ::std::uintptr_t kRva_set_MessageID = 0xE7D3030u;
    static constexpr ::std::uintptr_t kRva_get_EventPath = 0xE7D3040u;
    static constexpr ::std::uintptr_t kRva_set_EventPath = 0xE7D3050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsWorkProgressStartViewModel_TypeDefinitionIndex = 85140u;
#pragma pack(push, 1)
class LimaoNewsWorkProgressStartViewModel : public ::RPG::Client::LimaoNews::LimaoNewsWorkProgressBaseViewModel {
public:
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel__u_u_c_u_DisplayClass1_0;
    ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartMessageViewModel* m_MessageViewModel_k_u_BackingField; // 0x38
    ::System::Action* RequestClose; // 0x40
    ::System::String* m_EventPath_k_u_BackingField; // 0x48
    ::Sofa::Core::SimpleCommand* m_OnBtnClose_k_u_BackingField; // 0x50
    ::RPG::Client::LimaoNews::LimaoNewsMessageService* m_MessageService; // 0x58
    ::Sofa::Core::SimpleCommand* m_OnBtnContine_k_u_BackingField; // 0x60
    ::System::Boolean m_IsInFinishState_k_u_BackingField; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::System::UInt32 m_MessageID_k_u_BackingField; // 0x6C
    ::System::UInt32 m_RewardCount_k_u_BackingField; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7D29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel* (*)(::RPG::Client::LimaoNews::LimaoNewsWorkData*, ::RPG::Client::LimaoNews::LimaoNewsMessageService*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE7D2710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel* Create(::RPG::Client::LimaoNews::LimaoNewsWorkData* a1, ::RPG::Client::LimaoNews::LimaoNewsMessageService* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel* (*)(::RPG::Client::LimaoNews::LimaoNewsWorkData*, ::RPG::Client::LimaoNews::LimaoNewsMessageService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xE7D2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMessageFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMessageFinished { static constexpr ::std::uintptr_t rva = 0xE7D2B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMessageFinished"; using Fn = Fn_m_OnMessageFinished; };
    ::System::Void m_OnMessageFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_ONMESSAGEFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_ONMESSAGEFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartEventLevelGraph = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartEventLevelGraph { static constexpr ::std::uintptr_t rva = 0xE7D2C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartEventLevelGraph"; using Fn = Fn_m_StartEventLevelGraph; };
    ::System::Void m_StartEventLevelGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_STARTEVENTLEVELGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_STARTEVENTLEVELGRAPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE7D2E00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_MessageViewModel = ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartMessageViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageViewModel { static constexpr ::std::uintptr_t rva = 0xE7D2EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MessageViewModel"; using Fn = Fn_get_MessageViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartMessageViewModel* get_MessageViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_GET_MESSAGEVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartMessageViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_GET_MESSAGEVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MessageViewModel = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartMessageViewModel*, const ::MethodInfo*);
    struct Hook_set_MessageViewModel { static constexpr ::std::uintptr_t rva = 0xE7D2ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MessageViewModel"; using Fn = Fn_set_MessageViewModel; };
    ::System::Void set_MessageViewModel(::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartMessageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_SET_MESSAGEVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartMessageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_SET_MESSAGEVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInFinishState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInFinishState { static constexpr ::std::uintptr_t rva = 0xE7D2EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInFinishState"; using Fn = Fn_get_IsInFinishState; };
    ::System::Boolean get_IsInFinishState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_GET_ISINFINISHSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_GET_ISINFINISHSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInFinishState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInFinishState { static constexpr ::std::uintptr_t rva = 0xE7D2EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInFinishState"; using Fn = Fn_set_IsInFinishState; };
    ::System::Void set_IsInFinishState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_SET_ISINFINISHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_SET_ISINFINISHSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardCount { static constexpr ::std::uintptr_t rva = 0xE7D2F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardCount"; using Fn = Fn_get_RewardCount; };
    ::System::UInt32 get_RewardCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_GET_REWARDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_GET_REWARDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RewardCount { static constexpr ::std::uintptr_t rva = 0xE7D2F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardCount"; using Fn = Fn_set_RewardCount; };
    ::System::Void set_RewardCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_SET_REWARDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_SET_REWARDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_RequestClose = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_RequestClose { static constexpr ::std::uintptr_t rva = 0xE7D2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_RequestClose"; using Fn = Fn_add_RequestClose; };
    ::System::Void add_RequestClose(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_ADD_REQUESTCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_ADD_REQUESTCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_RequestClose = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_RequestClose { static constexpr ::std::uintptr_t rva = 0xE7D2F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_RequestClose"; using Fn = Fn_remove_RequestClose; };
    ::System::Void remove_RequestClose(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_REMOVE_REQUESTCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_REMOVE_REQUESTCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnBtnClose = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnBtnClose { static constexpr ::std::uintptr_t rva = 0xE7D2FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnBtnClose"; using Fn = Fn_get_OnBtnClose; };
    ::Sofa::Core::SimpleCommand* get_OnBtnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_GET_ONBTNCLOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_GET_ONBTNCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnBtnClose = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_OnBtnClose { static constexpr ::std::uintptr_t rva = 0xE7D2FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnBtnClose"; using Fn = Fn_set_OnBtnClose; };
    ::System::Void set_OnBtnClose(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_SET_ONBTNCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_SET_ONBTNCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnBtnContine = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnBtnContine { static constexpr ::std::uintptr_t rva = 0xE7D3000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnBtnContine"; using Fn = Fn_get_OnBtnContine; };
    ::Sofa::Core::SimpleCommand* get_OnBtnContine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_GET_ONBTNCONTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_GET_ONBTNCONTINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnBtnContine = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_OnBtnContine { static constexpr ::std::uintptr_t rva = 0xE7D3010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnBtnContine"; using Fn = Fn_set_OnBtnContine; };
    ::System::Void set_OnBtnContine(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_SET_ONBTNCONTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_SET_ONBTNCONTINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MessageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageID { static constexpr ::std::uintptr_t rva = 0xE7D3020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MessageID"; using Fn = Fn_get_MessageID; };
    ::System::UInt32 get_MessageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_GET_MESSAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_GET_MESSAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MessageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MessageID { static constexpr ::std::uintptr_t rva = 0xE7D3030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MessageID"; using Fn = Fn_set_MessageID; };
    ::System::Void set_MessageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_SET_MESSAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_SET_MESSAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EventPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventPath { static constexpr ::std::uintptr_t rva = 0xE7D3040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventPath"; using Fn = Fn_get_EventPath; };
    ::System::String* get_EventPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_GET_EVENTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_GET_EVENTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EventPath { static constexpr ::std::uintptr_t rva = 0xE7D3050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventPath"; using Fn = Fn_set_EventPath; };
    ::System::Void set_EventPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_SET_EVENTPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSSTARTVIEWMODEL_SET_EVENTPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsWorkProgressStartViewModel) == 0x78, "LimaoNewsWorkProgressStartViewModel size mismatch");
static_assert(offsetof(LimaoNewsWorkProgressStartViewModel, m_MessageViewModel_k_u_BackingField) == 0x38, "LimaoNewsWorkProgressStartViewModel.m_MessageViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressStartViewModel, RequestClose) == 0x40, "LimaoNewsWorkProgressStartViewModel.RequestClose offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressStartViewModel, m_EventPath_k_u_BackingField) == 0x48, "LimaoNewsWorkProgressStartViewModel.m_EventPath_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressStartViewModel, m_OnBtnClose_k_u_BackingField) == 0x50, "LimaoNewsWorkProgressStartViewModel.m_OnBtnClose_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressStartViewModel, m_MessageService) == 0x58, "LimaoNewsWorkProgressStartViewModel.m_MessageService offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressStartViewModel, m_OnBtnContine_k_u_BackingField) == 0x60, "LimaoNewsWorkProgressStartViewModel.m_OnBtnContine_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressStartViewModel, m_IsInFinishState_k_u_BackingField) == 0x68, "LimaoNewsWorkProgressStartViewModel.m_IsInFinishState_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressStartViewModel, m_MessageID_k_u_BackingField) == 0x6C, "LimaoNewsWorkProgressStartViewModel.m_MessageID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressStartViewModel, m_RewardCount_k_u_BackingField) == 0x70, "LimaoNewsWorkProgressStartViewModel.m_RewardCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
