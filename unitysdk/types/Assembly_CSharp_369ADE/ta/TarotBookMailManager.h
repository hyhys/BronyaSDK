#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TAROTBOOKMAILMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF655940)
#define RPG_CLIENT_TAROTBOOKMAILMANAGER_GET_ISFIRSTTIME_OFFSET UNITYSDK_OFFSET(0xF6558C0)
#define RPG_CLIENT_TAROTBOOKMAILMANAGER_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF655920)
#define RPG_CLIENT_TAROTBOOKMAILMANAGER_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF655930)
#define RPG_CLIENT_TAROTBOOKMAILMANAGER_GETALLDATA_OFFSET UNITYSDK_OFFSET(0xF655AB0)
#define RPG_CLIENT_TAROTBOOKMAILMANAGER_MARKSEENANDGETALLDATA_OFFSET UNITYSDK_OFFSET(0xF655CB0)
#define RPG_CLIENT_TAROTBOOKMAILMANAGER_EXISTINGNEWMAIL_OFFSET UNITYSDK_OFFSET(0xF656010)
#define RPG_CLIENT_TAROTBOOKMAILMANAGER_MARKFIRSTTIMESEEN_OFFSET UNITYSDK_OFFSET(0xF6561B0)
#define RPG_CLIENT_TAROTBOOKMAILMANAGER_REFRESHDATA_OFFSET UNITYSDK_OFFSET(0xF6559A0)
#define RPG_CLIENT_TAROTBOOKMAILMANAGER_INITDATA_OFFSET UNITYSDK_OFFSET(0xF656240)

namespace RPG::Client {
namespace offsets {
struct TarotBookMailManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71195u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GroupList = 0x10u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF655940u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstTime = 0xF6558C0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xF655920u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xF655930u;
    static constexpr ::std::uintptr_t kRva_GetAllData = 0xF655AB0u;
    static constexpr ::std::uintptr_t kRva_MarkSeenAndGetAllData = 0xF655CB0u;
    static constexpr ::std::uintptr_t kRva_ExistingNewMail = 0xF656010u;
    static constexpr ::std::uintptr_t kRva_MarkFirstTimeSeen = 0xF6561B0u;
    static constexpr ::std::uintptr_t kRva_RefreshData = 0xF6559A0u;
    static constexpr ::std::uintptr_t kRva_m_InitData = 0xF656240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotBookMailManager_TypeDefinitionIndex = 71195u;
#pragma pack(push, 1)
class TarotBookMailManager : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::TarotBookMailManager__u_u_c;
    ::Il2CppList<::GGHFNFCIFFH*>* m_GroupList; // 0x10
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF655940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKMAILMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKMAILMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFirstTime = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstTime { static constexpr ::std::uintptr_t rva = 0xF6558C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstTime"; using Fn = Fn_get_IsFirstTime; };
    ::System::Boolean get_IsFirstTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKMAILMANAGER_GET_ISFIRSTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKMAILMANAGER_GET_ISFIRSTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF655920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKMAILMANAGER_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKMAILMANAGER_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF655930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKMAILMANAGER_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKMAILMANAGER_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllData = ::Il2CppList<::RPG::Client::TarotMailData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllData { static constexpr ::std::uintptr_t rva = 0xF655AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllData"; using Fn = Fn_GetAllData; };
    ::Il2CppList<::RPG::Client::TarotMailData*>* GetAllData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKMAILMANAGER_GETALLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TarotMailData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKMAILMANAGER_GETALLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkSeenAndGetAllData = ::Il2CppList<::RPG::Client::TarotMailData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_MarkSeenAndGetAllData { static constexpr ::std::uintptr_t rva = 0xF655CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkSeenAndGetAllData"; using Fn = Fn_MarkSeenAndGetAllData; };
    ::Il2CppList<::RPG::Client::TarotMailData*>* MarkSeenAndGetAllData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKMAILMANAGER_MARKSEENANDGETALLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TarotMailData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKMAILMANAGER_MARKSEENANDGETALLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ExistingNewMail = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ExistingNewMail { static constexpr ::std::uintptr_t rva = 0xF656010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExistingNewMail"; using Fn = Fn_ExistingNewMail; };
    ::System::Boolean ExistingNewMail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKMAILMANAGER_EXISTINGNEWMAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKMAILMANAGER_EXISTINGNEWMAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkFirstTimeSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkFirstTimeSeen { static constexpr ::std::uintptr_t rva = 0xF6561B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkFirstTimeSeen"; using Fn = Fn_MarkFirstTimeSeen; };
    ::System::Void MarkFirstTimeSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKMAILMANAGER_MARKFIRSTTIMESEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKMAILMANAGER_MARKFIRSTTIMESEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshData { static constexpr ::std::uintptr_t rva = 0xF6559A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshData"; using Fn = Fn_RefreshData; };
    ::System::Void RefreshData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKMAILMANAGER_REFRESHDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKMAILMANAGER_REFRESHDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitData { static constexpr ::std::uintptr_t rva = 0xF656240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitData"; using Fn = Fn_m_InitData; };
    ::System::Void m_InitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKMAILMANAGER_INITDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKMAILMANAGER_INITDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotBookMailManager) == 0x20, "TarotBookMailManager size mismatch");
static_assert(offsetof(TarotBookMailManager, m_GroupList) == 0x10, "TarotBookMailManager.m_GroupList offset mismatch");
static_assert(offsetof(TarotBookMailManager, m_IsUnlocked_k_u_BackingField) == 0x18, "TarotBookMailManager.m_IsUnlocked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
