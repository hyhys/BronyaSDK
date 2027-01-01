#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xD68DB90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_GETCHAT_OFFSET UNITYSDK_OFFSET(0xD68D820)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_TRYGETNORMALCHATCONTENT_OFFSET UNITYSDK_OFFSET(0xD68D8D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_TRYGETSPECIALCHATCONTENT_OFFSET UNITYSDK_OFFSET(0xD68D930)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_CLEARINVALIDSPECIALCHATS_OFFSET UNITYSDK_OFFSET(0xD68DA30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_UPDATENORMALCHATPHASE_OFFSET UNITYSDK_OFFSET(0xD68E110)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_INITUNLOCKIDTOSPECIALCHATPHASES_OFFSET UNITYSDK_OFFSET(0xD68DDA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_ONSETDANMUENABLE_OFFSET UNITYSDK_OFFSET(0xD68E180)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_ONUNLOCKUPDATED_OFFSET UNITYSDK_OFFSET(0xD68E240)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_ONSWITCHCHATDATATOSPECIALPHASE_OFFSET UNITYSDK_OFFSET(0xD68E6C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_ONSWITCHNORMALCHATPHASE_OFFSET UNITYSDK_OFFSET(0xD68E780)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_ADDSPECIALCHAT_OFFSET UNITYSDK_OFFSET(0xD68E410)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD68E8A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_CLEARCREATEDTRIGGERS_OFFSET UNITYSDK_OFFSET(0xD68EAB0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveChatService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78852u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockIdToSpecialChatPhases = 0x10u;
    static constexpr ::std::size_t kField_m_SpecialChatDatas = 0x18u;
    static constexpr ::std::size_t kField_m_NormalChatData = 0x20u;
    static constexpr ::std::size_t kField_m_CreatedTriggers = 0x28u;
    static constexpr ::std::size_t kField_m_IsDisposed = 0x30u;
    static constexpr ::std::size_t kField_m_IsEnable = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD68DB90u;
    static constexpr ::std::uintptr_t kRva_GetChat = 0xD68D820u;
    static constexpr ::std::uintptr_t kRva_m_TryGetNormalChatContent = 0xD68D8D0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetSpecialChatContent = 0xD68D930u;
    static constexpr ::std::uintptr_t kRva_m_ClearInvalidSpecialChats = 0xD68DA30u;
    static constexpr ::std::uintptr_t kRva_UpdateNormalChatPhase = 0xD68E110u;
    static constexpr ::std::uintptr_t kRva_m_InitUnlockIdToSpecialChatPhases = 0xD68DDA0u;
    static constexpr ::std::uintptr_t kRva_m_OnSetDanmuEnable = 0xD68E180u;
    static constexpr ::std::uintptr_t kRva_m_OnUnlockUpdated = 0xD68E240u;
    static constexpr ::std::uintptr_t kRva_m_OnSwitchChatDataToSpecialPhase = 0xD68E6C0u;
    static constexpr ::std::uintptr_t kRva_m_OnSwitchNormalChatPhase = 0xD68E780u;
    static constexpr ::std::uintptr_t kRva_AddSpecialChat = 0xD68E410u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD68E8A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_ClearCreatedTriggers = 0xD68EAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveChatService_TypeDefinitionIndex = 78852u;
#pragma pack(push, 1)
class IdleLiveChatService : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityIdleLive::IdleLiveChatService__u_u_c;
    using u_u_c_u_DisplayClass17_0 = ::RPG::Client::ActivityIdleLive::IdleLiveChatService__u_u_c_u_DisplayClass17_0;
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* m_UnlockIdToSpecialChatPhases; // 0x10
    ::Il2CppList<::GDCJNKCNJDL*>* m_SpecialChatDatas; // 0x18
    ::GDCJNKCNJDL* m_NormalChatData; // 0x20
    ::Il2CppList<::PBHBHNNFDCM*>* m_CreatedTriggers; // 0x28
    ::System::Boolean m_IsDisposed; // 0x30
    ::System::Boolean m_IsEnable; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD68DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetChat = ::RPG::Client::ActivityIdleLive::IdleLiveDanmuContentData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChat { static constexpr ::std::uintptr_t rva = 0xD68D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChat"; using Fn = Fn_GetChat; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDanmuContentData* GetChat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_GETCHAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDanmuContentData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_GETCHAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryGetNormalChatContent = ::RPG::Client::ActivityIdleLive::IdleLiveDanmuContentData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryGetNormalChatContent { static constexpr ::std::uintptr_t rva = 0xD68D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetNormalChatContent"; using Fn = Fn_m_TryGetNormalChatContent; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDanmuContentData* m_TryGetNormalChatContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_TRYGETNORMALCHATCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDanmuContentData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_TRYGETNORMALCHATCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryGetSpecialChatContent = ::RPG::Client::ActivityIdleLive::IdleLiveDanmuContentData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryGetSpecialChatContent { static constexpr ::std::uintptr_t rva = 0xD68D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetSpecialChatContent"; using Fn = Fn_m_TryGetSpecialChatContent; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDanmuContentData* m_TryGetSpecialChatContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_TRYGETSPECIALCHATCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDanmuContentData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_TRYGETSPECIALCHATCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearInvalidSpecialChats = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearInvalidSpecialChats { static constexpr ::std::uintptr_t rva = 0xD68DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearInvalidSpecialChats"; using Fn = Fn_m_ClearInvalidSpecialChats; };
    ::System::Void m_ClearInvalidSpecialChats(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_CLEARINVALIDSPECIALCHATS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_CLEARINVALIDSPECIALCHATS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateNormalChatPhase = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateNormalChatPhase { static constexpr ::std::uintptr_t rva = 0xD68E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateNormalChatPhase"; using Fn = Fn_UpdateNormalChatPhase; };
    ::System::Void UpdateNormalChatPhase(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_UPDATENORMALCHATPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_UPDATENORMALCHATPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitUnlockIdToSpecialChatPhases = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitUnlockIdToSpecialChatPhases { static constexpr ::std::uintptr_t rva = 0xD68DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitUnlockIdToSpecialChatPhases"; using Fn = Fn_m_InitUnlockIdToSpecialChatPhases; };
    ::System::Void m_InitUnlockIdToSpecialChatPhases(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_INITUNLOCKIDTOSPECIALCHATPHASES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_INITUNLOCKIDTOSPECIALCHATPHASES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSetDanmuEnable = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetDanmuEnable { static constexpr ::std::uintptr_t rva = 0xD68E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetDanmuEnable"; using Fn = Fn_m_OnSetDanmuEnable; };
    ::System::Void m_OnSetDanmuEnable(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_ONSETDANMUENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_ONSETDANMUENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUnlockUpdated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUnlockUpdated { static constexpr ::std::uintptr_t rva = 0xD68E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUnlockUpdated"; using Fn = Fn_m_OnUnlockUpdated; };
    ::System::Void m_OnUnlockUpdated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_ONUNLOCKUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_ONUNLOCKUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSwitchChatDataToSpecialPhase = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSwitchChatDataToSpecialPhase { static constexpr ::std::uintptr_t rva = 0xD68E6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwitchChatDataToSpecialPhase"; using Fn = Fn_m_OnSwitchChatDataToSpecialPhase; };
    ::System::Void m_OnSwitchChatDataToSpecialPhase(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_ONSWITCHCHATDATATOSPECIALPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_ONSWITCHCHATDATATOSPECIALPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSwitchNormalChatPhase = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSwitchNormalChatPhase { static constexpr ::std::uintptr_t rva = 0xD68E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwitchNormalChatPhase"; using Fn = Fn_m_OnSwitchNormalChatPhase; };
    ::System::Void m_OnSwitchNormalChatPhase(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_ONSWITCHNORMALCHATPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_ONSWITCHNORMALCHATPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddSpecialChat = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddSpecialChat { static constexpr ::std::uintptr_t rva = 0xD68E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSpecialChat"; using Fn = Fn_AddSpecialChat; };
    ::System::Void AddSpecialChat(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_ADDSPECIALCHAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_ADDSPECIALCHAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD68E8A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_ClearCreatedTriggers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearCreatedTriggers { static constexpr ::std::uintptr_t rva = 0xD68EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearCreatedTriggers"; using Fn = Fn_m_ClearCreatedTriggers; };
    ::System::Void m_ClearCreatedTriggers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_CLEARCREATEDTRIGGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_CLEARCREATEDTRIGGERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveChatService) == 0x38, "IdleLiveChatService size mismatch");
static_assert(offsetof(IdleLiveChatService, m_UnlockIdToSpecialChatPhases) == 0x10, "IdleLiveChatService.m_UnlockIdToSpecialChatPhases offset mismatch");
static_assert(offsetof(IdleLiveChatService, m_SpecialChatDatas) == 0x18, "IdleLiveChatService.m_SpecialChatDatas offset mismatch");
static_assert(offsetof(IdleLiveChatService, m_NormalChatData) == 0x20, "IdleLiveChatService.m_NormalChatData offset mismatch");
static_assert(offsetof(IdleLiveChatService, m_CreatedTriggers) == 0x28, "IdleLiveChatService.m_CreatedTriggers offset mismatch");
static_assert(offsetof(IdleLiveChatService, m_IsDisposed) == 0x30, "IdleLiveChatService.m_IsDisposed offset mismatch");
static_assert(offsetof(IdleLiveChatService, m_IsEnable) == 0x31, "IdleLiveChatService.m_IsEnable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
