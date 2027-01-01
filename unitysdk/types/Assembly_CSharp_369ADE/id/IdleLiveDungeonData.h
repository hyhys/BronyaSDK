#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD696690)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD6964B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_SETSAVEDTEAM_OFFSET UNITYSDK_OFFSET(0xD696710)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_GETCHATSERVICE_OFFSET UNITYSDK_OFFSET(0xD696780)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_CLEARFRIENDSOLTDATAS_OFFSET UNITYSDK_OFFSET(0xD696820)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_TRYADDASSISTDATA_OFFSET UNITYSDK_OFFSET(0xD696A00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_TRYREMOVEASSISTDATA_OFFSET UNITYSDK_OFFSET(0xD696DA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_ISASSISTDATAINFRIENDSOLT_OFFSET UNITYSDK_OFFSET(0xD696F60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_UPDATE_OFFSET UNITYSDK_OFFSET(0xD6970D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_UPDATE_OFFSET_2 UNITYSDK_OFFSET(0xD697370)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_UPDATE_OFFSET_3 UNITYSDK_OFFSET(0xD6973E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_UPDATE_OFFSET_4 UNITYSDK_OFFSET(0xD697830)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD697890)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_GETASSISTDATAS_OFFSET UNITYSDK_OFFSET(0xD697AF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_GET_ASSISTDATAS_OFFSET UNITYSDK_OFFSET(0xD697E90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_GET_MAXPROGRESS_OFFSET UNITYSDK_OFFSET(0xD697EE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_SET_MAXPROGRESS_OFFSET UNITYSDK_OFFSET(0xD697EF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_GET_SAVEDTEAM_OFFSET UNITYSDK_OFFSET(0xD697F00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_SET_SAVEDTEAM_OFFSET UNITYSDK_OFFSET(0xD697F10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD697F20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xD697F70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xD697F80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_GET_FRIENDSOLTDATAS_OFFSET UNITYSDK_OFFSET(0xD697F90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_SET_FRIENDSOLTDATAS_OFFSET UNITYSDK_OFFSET(0xD697FA0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveDungeonData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78771u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FriendSoltDatas_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SavedTeam_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AssistDatas = 0x28u;
    static constexpr ::std::size_t kField_m_MaxProgress_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD696690u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD6964B0u;
    static constexpr ::std::uintptr_t kRva_SetSavedTeam = 0xD696710u;
    static constexpr ::std::uintptr_t kRva_GetChatService = 0xD696780u;
    static constexpr ::std::uintptr_t kRva_ClearFriendSoltDatas = 0xD696820u;
    static constexpr ::std::uintptr_t kRva_TryAddAssistData = 0xD696A00u;
    static constexpr ::std::uintptr_t kRva_TryRemoveAssistData = 0xD696DA0u;
    static constexpr ::std::uintptr_t kRva_IsAssistDataInFriendSolt = 0xD696F60u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD6970D0u;
    static constexpr ::std::uintptr_t kRva_Update_2 = 0xD697370u;
    static constexpr ::std::uintptr_t kRva_Update_3 = 0xD6973E0u;
    static constexpr ::std::uintptr_t kRva_Update_4 = 0xD697830u;
    static constexpr ::std::uintptr_t kRva_m_IsUnlocked = 0xD697890u;
    static constexpr ::std::uintptr_t kRva_m_GetAssistDatas = 0xD697AF0u;
    static constexpr ::std::uintptr_t kRva_get_AssistDatas = 0xD697E90u;
    static constexpr ::std::uintptr_t kRva_get_MaxProgress = 0xD697EE0u;
    static constexpr ::std::uintptr_t kRva_set_MaxProgress = 0xD697EF0u;
    static constexpr ::std::uintptr_t kRva_get_SavedTeam = 0xD697F00u;
    static constexpr ::std::uintptr_t kRva_set_SavedTeam = 0xD697F10u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xD697F20u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xD697F70u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xD697F80u;
    static constexpr ::std::uintptr_t kRva_get_FriendSoltDatas = 0xD697F90u;
    static constexpr ::std::uintptr_t kRva_set_FriendSoltDatas = 0xD697FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveDungeonData_TypeDefinitionIndex = 78771u;
#pragma pack(push, 1)
class IdleLiveDungeonData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityIdleLive::IdleLiveDungeonData__u_u_c;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::ActivityIdleLive::IdleLiveDungeonData__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::ActivityIdleLive::IdleLiveDungeonData__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::ActivityIdleLive::IdleLiveDungeonData__u_u_c_u_DisplayClass6_0;
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDungeonFriendSoltData*>* m_FriendSoltDatas_k_u_BackingField; // 0x10
    ::RPG::Client::ActivityIdleLive::IdleLiveDungeonConfig* m_Config_k_u_BackingField; // 0x18
    ::Il2CppList<::System::UInt32>* m_SavedTeam_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDungeonAssistData*>* m_AssistDatas; // 0x28
    ::System::UInt32 m_MaxProgress_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD696690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::IdleLiveDungeonData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD6964B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveDungeonData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDungeonData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetSavedTeam = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SetSavedTeam { static constexpr ::std::uintptr_t rva = 0xD696710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSavedTeam"; using Fn = Fn_SetSavedTeam; };
    ::System::Void SetSavedTeam(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_SETSAVEDTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_SETSAVEDTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChatService = ::RPG::Client::ActivityIdleLive::IdleLiveChatService* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChatService { static constexpr ::std::uintptr_t rva = 0xD696780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChatService"; using Fn = Fn_GetChatService; };
    ::RPG::Client::ActivityIdleLive::IdleLiveChatService* GetChatService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_GETCHATSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveChatService* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_GETCHATSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearFriendSoltDatas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearFriendSoltDatas { static constexpr ::std::uintptr_t rva = 0xD696820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearFriendSoltDatas"; using Fn = Fn_ClearFriendSoltDatas; };
    ::System::Void ClearFriendSoltDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_CLEARFRIENDSOLTDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_CLEARFRIENDSOLTDATAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryAddAssistData = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryAddAssistData { static constexpr ::std::uintptr_t rva = 0xD696A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddAssistData"; using Fn = Fn_TryAddAssistData; };
    ::System::Boolean TryAddAssistData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_TRYADDASSISTDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_TRYADDASSISTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryRemoveAssistData = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryRemoveAssistData { static constexpr ::std::uintptr_t rva = 0xD696DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRemoveAssistData"; using Fn = Fn_TryRemoveAssistData; };
    ::System::Boolean TryRemoveAssistData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_TRYREMOVEASSISTDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_TRYREMOVEASSISTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAssistDataInFriendSolt = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAssistDataInFriendSolt { static constexpr ::std::uintptr_t rva = 0xD696F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAssistDataInFriendSolt"; using Fn = Fn_IsAssistDataInFriendSolt; };
    ::System::Boolean IsAssistDataInFriendSolt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_ISASSISTDATAINFRIENDSOLT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_ISASSISTDATAINFRIENDSOLT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD6970D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::Il2CppList<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update_2 = ::System::Void (*)(void*, ::MGEAPNBMJKJ*, const ::MethodInfo*);
    struct Hook_Update_2 { static constexpr ::std::uintptr_t rva = 0xD697370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update_2; };
    ::System::Void Update_2(::MGEAPNBMJKJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_UPDATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGEAPNBMJKJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_UPDATE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update_3 = ::System::Void (*)(void*, ::CPFNEECKCMK*, const ::MethodInfo*);
    struct Hook_Update_3 { static constexpr ::std::uintptr_t rva = 0xD6973E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update_3; };
    ::System::Void Update_3(::CPFNEECKCMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_UPDATE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CPFNEECKCMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_UPDATE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update_4 = ::System::Void (*)(void*, ::LDCHLAKNODJ*, const ::MethodInfo*);
    struct Hook_Update_4 { static constexpr ::std::uintptr_t rva = 0xD697830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update_4; };
    ::System::Void Update_4(::LDCHLAKNODJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_UPDATE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDCHLAKNODJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_UPDATE_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xD697890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsUnlocked"; using Fn = Fn_m_IsUnlocked; };
    ::System::Boolean m_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAssistDatas = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetAssistDatas { static constexpr ::std::uintptr_t rva = 0xD697AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAssistDatas"; using Fn = Fn_m_GetAssistDatas; };
    ::Il2CppObject* m_GetAssistDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_GETASSISTDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_GETASSISTDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssistDatas = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssistDatas { static constexpr ::std::uintptr_t rva = 0xD697E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssistDatas"; using Fn = Fn_get_AssistDatas; };
    ::Il2CppObject* get_AssistDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_GET_ASSISTDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_GET_ASSISTDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxProgress { static constexpr ::std::uintptr_t rva = 0xD697EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxProgress"; using Fn = Fn_get_MaxProgress; };
    ::System::UInt32 get_MaxProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_GET_MAXPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_GET_MAXPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxProgress { static constexpr ::std::uintptr_t rva = 0xD697EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxProgress"; using Fn = Fn_set_MaxProgress; };
    ::System::Void set_MaxProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_SET_MAXPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_SET_MAXPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SavedTeam = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SavedTeam { static constexpr ::std::uintptr_t rva = 0xD697F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SavedTeam"; using Fn = Fn_get_SavedTeam; };
    ::Il2CppList<::System::UInt32>* get_SavedTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_GET_SAVEDTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_GET_SAVEDTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SavedTeam = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_SavedTeam { static constexpr ::std::uintptr_t rva = 0xD697F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SavedTeam"; using Fn = Fn_set_SavedTeam; };
    ::System::Void set_SavedTeam(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_SET_SAVEDTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_SET_SAVEDTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xD697F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::Client::ActivityIdleLive::IdleLiveDungeonConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xD697F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDungeonConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDungeonConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonConfig*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xD697F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::Client::ActivityIdleLive::IdleLiveDungeonConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FriendSoltDatas = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDungeonFriendSoltData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FriendSoltDatas { static constexpr ::std::uintptr_t rva = 0xD697F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FriendSoltDatas"; using Fn = Fn_get_FriendSoltDatas; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDungeonFriendSoltData*>* get_FriendSoltDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_GET_FRIENDSOLTDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDungeonFriendSoltData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_GET_FRIENDSOLTDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FriendSoltDatas = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDungeonFriendSoltData*>*, const ::MethodInfo*);
    struct Hook_set_FriendSoltDatas { static constexpr ::std::uintptr_t rva = 0xD697FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FriendSoltDatas"; using Fn = Fn_set_FriendSoltDatas; };
    ::System::Void set_FriendSoltDatas(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDungeonFriendSoltData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_SET_FRIENDSOLTDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDungeonFriendSoltData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_SET_FRIENDSOLTDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveDungeonData) == 0x38, "IdleLiveDungeonData size mismatch");
static_assert(offsetof(IdleLiveDungeonData, m_FriendSoltDatas_k_u_BackingField) == 0x10, "IdleLiveDungeonData.m_FriendSoltDatas_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDungeonData, m_Config_k_u_BackingField) == 0x18, "IdleLiveDungeonData.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDungeonData, m_SavedTeam_k_u_BackingField) == 0x20, "IdleLiveDungeonData.m_SavedTeam_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDungeonData, m_AssistDatas) == 0x28, "IdleLiveDungeonData.m_AssistDatas offset mismatch");
static_assert(offsetof(IdleLiveDungeonData, m_MaxProgress_k_u_BackingField) == 0x30, "IdleLiveDungeonData.m_MaxProgress_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
