#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PHONECASEDATAMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xEEFCB20)
#define RPG_CLIENT_PHONECASEDATAMANAGER_SYNCUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEEFBA50)
#define RPG_CLIENT_PHONECASEDATAMANAGER_ADDUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEEFC060)
#define RPG_CLIENT_PHONECASEDATAMANAGER_SETCURRENTEQUIPPEDID_OFFSET UNITYSDK_OFFSET(0xEEFC200)
#define RPG_CLIENT_PHONECASEDATAMANAGER_CLEAR_OFFSET UNITYSDK_OFFSET(0xEEFC3E0)
#define RPG_CLIENT_PHONECASEDATAMANAGER_ISPHONECASEUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEEFB350)
#define RPG_CLIENT_PHONECASEDATAMANAGER_GETDISPLAYPHONECASELIST_OFFSET UNITYSDK_OFFSET(0xEEFC440)
#define RPG_CLIENT_PHONECASEDATAMANAGER_ISDEFAULTID_OFFSET UNITYSDK_OFFSET(0xEEFC790)
#define RPG_CLIENT_PHONECASEDATAMANAGER_GETPHONECASEDATA_OFFSET UNITYSDK_OFFSET(0xEEFC8D0)
#define RPG_CLIENT_PHONECASEDATAMANAGER_GETCURRENTEQUIPPEDPHONECASEDATA_OFFSET UNITYSDK_OFFSET(0xEEFC920)
#define RPG_CLIENT_PHONECASEDATAMANAGER_GET_UNLOCKEDIDS_OFFSET UNITYSDK_OFFSET(0xEEFC9E0)
#define RPG_CLIENT_PHONECASEDATAMANAGER_SET_UNLOCKEDIDS_OFFSET UNITYSDK_OFFSET(0xEEFC9F0)
#define RPG_CLIENT_PHONECASEDATAMANAGER_GET_CURRENTID_OFFSET UNITYSDK_OFFSET(0xEEFB990)
#define RPG_CLIENT_PHONECASEDATAMANAGER_REGISTERPHONECASECHANGELISTENER_OFFSET UNITYSDK_OFFSET(0xEEFCA00)
#define RPG_CLIENT_PHONECASEDATAMANAGER_REMOVEPHONECASECHANGELISTENER_OFFSET UNITYSDK_OFFSET(0xEEFCAB0)
#define RPG_CLIENT_PHONECASEDATAMANAGER_TRIGGERCREATEPHONETASKRESET_OFFSET UNITYSDK_OFFSET(0xEEFC2D0)
#define RPG_CLIENT_PHONECASEDATAMANAGER_GET_DEFAULTID_OFFSET UNITYSDK_OFFSET(0xEEFC7F0)

namespace RPG::Client {
namespace offsets {
struct PhoneCaseDataManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69582u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockedIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CreatePhoneRegisterTasks = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEFCB20u;
    static constexpr ::std::uintptr_t kRva_SyncUnlocked = 0xEEFBA50u;
    static constexpr ::std::uintptr_t kRva_AddUnlocked = 0xEEFC060u;
    static constexpr ::std::uintptr_t kRva_SetCurrentEquippedID = 0xEEFC200u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xEEFC3E0u;
    static constexpr ::std::uintptr_t kRva_IsPhoneCaseUnlocked = 0xEEFB350u;
    static constexpr ::std::uintptr_t kRva_GetDisplayPhoneCaseList = 0xEEFC440u;
    static constexpr ::std::uintptr_t kRva_IsDefaultID = 0xEEFC790u;
    static constexpr ::std::uintptr_t kRva_GetPhoneCaseData = 0xEEFC8D0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentEquippedPhoneCaseData = 0xEEFC920u;
    static constexpr ::std::uintptr_t kRva_get_UnlockedIDs = 0xEEFC9E0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockedIDs = 0xEEFC9F0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentID = 0xEEFB990u;
    static constexpr ::std::uintptr_t kRva_RegisterPhoneCaseChangeListener = 0xEEFCA00u;
    static constexpr ::std::uintptr_t kRva_RemovePhoneCaseChangeListener = 0xEEFCAB0u;
    static constexpr ::std::uintptr_t kRva_m_TriggerCreatePhoneTaskReset = 0xEEFC2D0u;
    static constexpr ::std::uintptr_t kRva_get_u_DefaultID = 0xEEFC7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhoneCaseDataManager_TypeDefinitionIndex = 69582u;
#pragma pack(push, 1)
class PhoneCaseDataManager : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_UnlockedIDs_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::NLNAALOKGJD*>* m_CreatePhoneRegisterTasks; // 0x18
    ::System::UInt32 m_CurrentID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEFCB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATAMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATAMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncUnlocked = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncUnlocked { static constexpr ::std::uintptr_t rva = 0xEEFBA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUnlocked"; using Fn = Fn_SyncUnlocked; };
    ::System::Void SyncUnlocked(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATAMANAGER_SYNCUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATAMANAGER_SYNCUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddUnlocked = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddUnlocked { static constexpr ::std::uintptr_t rva = 0xEEFC060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUnlocked"; using Fn = Fn_AddUnlocked; };
    ::System::Void AddUnlocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATAMANAGER_ADDUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATAMANAGER_ADDUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCurrentEquippedID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetCurrentEquippedID { static constexpr ::std::uintptr_t rva = 0xEEFC200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentEquippedID"; using Fn = Fn_SetCurrentEquippedID; };
    ::System::Void SetCurrentEquippedID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATAMANAGER_SETCURRENTEQUIPPEDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATAMANAGER_SETCURRENTEQUIPPEDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xEEFC3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATAMANAGER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATAMANAGER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPhoneCaseUnlocked = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPhoneCaseUnlocked { static constexpr ::std::uintptr_t rva = 0xEEFB350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPhoneCaseUnlocked"; using Fn = Fn_IsPhoneCaseUnlocked; };
    ::System::Boolean IsPhoneCaseUnlocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATAMANAGER_ISPHONECASEUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATAMANAGER_ISPHONECASEUNLOCKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDisplayPhoneCaseList = ::Il2CppList<::RPG::Client::PhoneCaseData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayPhoneCaseList { static constexpr ::std::uintptr_t rva = 0xEEFC440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayPhoneCaseList"; using Fn = Fn_GetDisplayPhoneCaseList; };
    ::Il2CppList<::RPG::Client::PhoneCaseData*>* GetDisplayPhoneCaseList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATAMANAGER_GETDISPLAYPHONECASELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PhoneCaseData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATAMANAGER_GETDISPLAYPHONECASELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsDefaultID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsDefaultID { static constexpr ::std::uintptr_t rva = 0xEEFC790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDefaultID"; using Fn = Fn_IsDefaultID; };
    ::System::Boolean IsDefaultID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATAMANAGER_ISDEFAULTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATAMANAGER_ISDEFAULTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPhoneCaseData = ::RPG::Client::PhoneCaseData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPhoneCaseData { static constexpr ::std::uintptr_t rva = 0xEEFC8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPhoneCaseData"; using Fn = Fn_GetPhoneCaseData; };
    ::RPG::Client::PhoneCaseData* GetPhoneCaseData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATAMANAGER_GETPHONECASEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PhoneCaseData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATAMANAGER_GETPHONECASEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentEquippedPhoneCaseData = ::RPG::Client::PhoneCaseData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentEquippedPhoneCaseData { static constexpr ::std::uintptr_t rva = 0xEEFC920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentEquippedPhoneCaseData"; using Fn = Fn_GetCurrentEquippedPhoneCaseData; };
    ::RPG::Client::PhoneCaseData* GetCurrentEquippedPhoneCaseData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATAMANAGER_GETCURRENTEQUIPPEDPHONECASEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PhoneCaseData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATAMANAGER_GETCURRENTEQUIPPEDPHONECASEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockedIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockedIDs { static constexpr ::std::uintptr_t rva = 0xEEFC9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockedIDs"; using Fn = Fn_get_UnlockedIDs; };
    ::Il2CppList<::System::UInt32>* get_UnlockedIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATAMANAGER_GET_UNLOCKEDIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATAMANAGER_GET_UNLOCKEDIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockedIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_UnlockedIDs { static constexpr ::std::uintptr_t rva = 0xEEFC9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockedIDs"; using Fn = Fn_set_UnlockedIDs; };
    ::System::Void set_UnlockedIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATAMANAGER_SET_UNLOCKEDIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATAMANAGER_SET_UNLOCKEDIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentID { static constexpr ::std::uintptr_t rva = 0xEEFB990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentID"; using Fn = Fn_get_CurrentID; };
    ::System::UInt32 get_CurrentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATAMANAGER_GET_CURRENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATAMANAGER_GET_CURRENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterPhoneCaseChangeListener = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::NLNAALOKGJD*, const ::MethodInfo*);
    struct Hook_RegisterPhoneCaseChangeListener { static constexpr ::std::uintptr_t rva = 0xEEFCA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPhoneCaseChangeListener"; using Fn = Fn_RegisterPhoneCaseChangeListener; };
    ::System::Void RegisterPhoneCaseChangeListener(::RPG::GameCore::GameEntity* a1, ::NLNAALOKGJD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATAMANAGER_REGISTERPHONECASECHANGELISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::NLNAALOKGJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATAMANAGER_REGISTERPHONECASECHANGELISTENER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemovePhoneCaseChangeListener = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_RemovePhoneCaseChangeListener { static constexpr ::std::uintptr_t rva = 0xEEFCAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemovePhoneCaseChangeListener"; using Fn = Fn_RemovePhoneCaseChangeListener; };
    ::System::Void RemovePhoneCaseChangeListener(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATAMANAGER_REMOVEPHONECASECHANGELISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATAMANAGER_REMOVEPHONECASECHANGELISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TriggerCreatePhoneTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TriggerCreatePhoneTaskReset { static constexpr ::std::uintptr_t rva = 0xEEFC2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerCreatePhoneTaskReset"; using Fn = Fn_m_TriggerCreatePhoneTaskReset; };
    ::System::Void m_TriggerCreatePhoneTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATAMANAGER_TRIGGERCREATEPHONETASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATAMANAGER_TRIGGERCREATEPHONETASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_DefaultID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DefaultID { static constexpr ::std::uintptr_t rva = 0xEEFC7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DefaultID"; using Fn = Fn_get_u_DefaultID; };
    ::System::UInt32 get_u_DefaultID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATAMANAGER_GET_DEFAULTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATAMANAGER_GET_DEFAULTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhoneCaseDataManager) == 0x28, "PhoneCaseDataManager size mismatch");
static_assert(offsetof(PhoneCaseDataManager, m_UnlockedIDs_k_u_BackingField) == 0x10, "PhoneCaseDataManager.m_UnlockedIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(PhoneCaseDataManager, m_CreatePhoneRegisterTasks) == 0x18, "PhoneCaseDataManager.m_CreatePhoneRegisterTasks offset mismatch");
static_assert(offsetof(PhoneCaseDataManager, m_CurrentID) == 0x20, "PhoneCaseDataManager.m_CurrentID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
