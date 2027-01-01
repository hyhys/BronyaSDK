#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE72BBF0)
#define RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xE72BCB0)
#define RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE72BCF0)
#define RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_GETCONFLICTACTIONSETTINGSHOWINFO_OFFSET UNITYSDK_OFFSET(0xE72BDD0)
#define RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_RESETCONFLICTINPUTGROUP_OFFSET UNITYSDK_OFFSET(0xE72C540)
#define RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_GETCONFLICTACTIONSETTINGSHOWINFO_OFFSET_2 UNITYSDK_OFFSET(0xE72C7D0)
#define RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_HASCONFLICTINPUTKEY_OFFSET UNITYSDK_OFFSET(0xE72C840)
#define RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_GETCONFLICTSETTING_OFFSET UNITYSDK_OFFSET(0xE72BF80)
#define RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_ONENTERSPECIALINPUTGROUP_OFFSET UNITYSDK_OFFSET(0xE72C970)
#define RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_DEALCONFLICTSPECIALINPUTKEY_OFFSET UNITYSDK_OFFSET(0xE72C5A0)
#define RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_REMOVESYSTEMSAMEKEY_OFFSET UNITYSDK_OFFSET(0xE72CB30)
#define RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_HASSAMEKEY_OFFSET UNITYSDK_OFFSET(0xE72C8B0)
#define RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_HASSAMEKEY_OFFSET_2 UNITYSDK_OFFSET(0xE72D1C0)
#define RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_ONEXITSPECIALINPUTGROUP_OFFSET UNITYSDK_OFFSET(0xE72D300)
#define RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_REVERTSPECIALINPUTGROUP_OFFSET UNITYSDK_OFFSET(0xE72C9F0)
#define RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_GET_SYSTEMINPUTGROUP_OFFSET UNITYSDK_OFFSET(0xE72C8A0)
#define RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_GET_SPECIALINPUTGROUPID_OFFSET UNITYSDK_OFFSET(0xE72CAC0)
#define RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xE72D360)

namespace RPG::Client {
namespace offsets {
struct InputSettingKeyConflictManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63876u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConflictInfo = 0x10u;
    static constexpr ::std::size_t kField_m_DisableActionList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE72BBF0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE72BCB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE72BCF0u;
    static constexpr ::std::uintptr_t kRva_GetConflictActionSettingShowInfo = 0xE72BDD0u;
    static constexpr ::std::uintptr_t kRva_ResetConflictInputGroup = 0xE72C540u;
    static constexpr ::std::uintptr_t kRva_GetConflictActionSettingShowInfo_2 = 0xE72C7D0u;
    static constexpr ::std::uintptr_t kRva_HasConflictInputKey = 0xE72C840u;
    static constexpr ::std::uintptr_t kRva_m_GetConflictSetting = 0xE72BF80u;
    static constexpr ::std::uintptr_t kRva_m_OnEnterSpecialInputGroup = 0xE72C970u;
    static constexpr ::std::uintptr_t kRva_m_DealConflictSpecialInputKey = 0xE72C5A0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveSystemSameKey = 0xE72CB30u;
    static constexpr ::std::uintptr_t kRva_m_HasSameKey = 0xE72C8B0u;
    static constexpr ::std::uintptr_t kRva_m_HasSameKey_2 = 0xE72D1C0u;
    static constexpr ::std::uintptr_t kRva_m_OnExitSpecialInputGroup = 0xE72D300u;
    static constexpr ::std::uintptr_t kRva_m_RevertSpecialInputGroup = 0xE72C9F0u;
    static constexpr ::std::uintptr_t kRva_get_u_SystemInputGroup = 0xE72C8A0u;
    static constexpr ::std::uintptr_t kRva_get_u_SpecialInputGroupID = 0xE72CAC0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xE72D360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InputSettingKeyConflictManager_TypeDefinitionIndex = 63876u;
#pragma pack(push, 1)
class InputSettingKeyConflictManager : public ::Il2CppObject {
public:
    ::FOGPFALJJAB* m_ConflictInfo; // 0x10
    ::Il2CppList<::InControl::PlayerAction*>* m_DisableActionList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE72BBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE72BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE72BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetConflictActionSettingShowInfo = ::RPG::Client::IAdventureSettingConflictShowInfo* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetConflictActionSettingShowInfo { static constexpr ::std::uintptr_t rva = 0xE72BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConflictActionSettingShowInfo"; using Fn = Fn_GetConflictActionSettingShowInfo; };
    ::RPG::Client::IAdventureSettingConflictShowInfo* GetConflictActionSettingShowInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_GETCONFLICTACTIONSETTINGSHOWINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAdventureSettingConflictShowInfo* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_GETCONFLICTACTIONSETTINGSHOWINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetConflictInputGroup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetConflictInputGroup { static constexpr ::std::uintptr_t rva = 0xE72C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetConflictInputGroup"; using Fn = Fn_ResetConflictInputGroup; };
    ::System::Void ResetConflictInputGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_RESETCONFLICTINPUTGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_RESETCONFLICTINPUTGROUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetConflictActionSettingShowInfo_2 = ::RPG::Client::IAdventureSettingConflictShowInfo* (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetConflictActionSettingShowInfo_2 { static constexpr ::std::uintptr_t rva = 0xE72C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConflictActionSettingShowInfo"; using Fn = Fn_GetConflictActionSettingShowInfo_2; };
    ::RPG::Client::IAdventureSettingConflictShowInfo* GetConflictActionSettingShowInfo_2(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_GETCONFLICTACTIONSETTINGSHOWINFO_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAdventureSettingConflictShowInfo* (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_GETCONFLICTACTIONSETTINGSHOWINFO_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasConflictInputKey = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasConflictInputKey { static constexpr ::std::uintptr_t rva = 0xE72C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasConflictInputKey"; using Fn = Fn_HasConflictInputKey; };
    ::System::Boolean HasConflictInputKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_HASCONFLICTINPUTKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_HASCONFLICTINPUTKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetConflictSetting = ::RPG::Client::IAdventureSettingConflictShowInfo* (*)(void*, ::InControl::Key, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetConflictSetting { static constexpr ::std::uintptr_t rva = 0xE72BF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetConflictSetting"; using Fn = Fn_m_GetConflictSetting; };
    ::RPG::Client::IAdventureSettingConflictShowInfo* m_GetConflictSetting(::InControl::Key a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_GETCONFLICTSETTING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAdventureSettingConflictShowInfo* (*)(void*, ::InControl::Key, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_GETCONFLICTSETTING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnEnterSpecialInputGroup = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnEnterSpecialInputGroup { static constexpr ::std::uintptr_t rva = 0xE72C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEnterSpecialInputGroup"; using Fn = Fn_m_OnEnterSpecialInputGroup; };
    ::System::Void m_OnEnterSpecialInputGroup(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_ONENTERSPECIALINPUTGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_ONENTERSPECIALINPUTGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DealConflictSpecialInputKey = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DealConflictSpecialInputKey { static constexpr ::std::uintptr_t rva = 0xE72C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DealConflictSpecialInputKey"; using Fn = Fn_m_DealConflictSpecialInputKey; };
    ::System::Void m_DealConflictSpecialInputKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_DEALCONFLICTSPECIALINPUTKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_DEALCONFLICTSPECIALINPUTKEY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveSystemSameKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_RemoveSystemSameKey { static constexpr ::std::uintptr_t rva = 0xE72CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveSystemSameKey"; using Fn = Fn_m_RemoveSystemSameKey; };
    ::System::Void m_RemoveSystemSameKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_REMOVESYSTEMSAMEKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_REMOVESYSTEMSAMEKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasSameKey = ::System::Boolean (*)(void*, ::RPG::Client::InControlActionData*, ::InControl::Key, const ::MethodInfo*);
    struct Hook_m_HasSameKey { static constexpr ::std::uintptr_t rva = 0xE72C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasSameKey"; using Fn = Fn_m_HasSameKey; };
    ::System::Boolean m_HasSameKey(::RPG::Client::InControlActionData* a1, ::InControl::Key a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_HASSAMEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::InControlActionData*, ::InControl::Key, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_HASSAMEKEY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_HasSameKey_2 = ::System::Boolean (*)(void*, ::RPG::Client::InControlActionData*, ::RPG::Client::InControlActionData*, const ::MethodInfo*);
    struct Hook_m_HasSameKey_2 { static constexpr ::std::uintptr_t rva = 0xE72D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasSameKey"; using Fn = Fn_m_HasSameKey_2; };
    ::System::Boolean m_HasSameKey_2(::RPG::Client::InControlActionData* a1, ::RPG::Client::InControlActionData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_HASSAMEKEY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::InControlActionData*, ::RPG::Client::InControlActionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_HASSAMEKEY_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnExitSpecialInputGroup = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnExitSpecialInputGroup { static constexpr ::std::uintptr_t rva = 0xE72D300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnExitSpecialInputGroup"; using Fn = Fn_m_OnExitSpecialInputGroup; };
    ::System::Void m_OnExitSpecialInputGroup(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_ONEXITSPECIALINPUTGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_ONEXITSPECIALINPUTGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RevertSpecialInputGroup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RevertSpecialInputGroup { static constexpr ::std::uintptr_t rva = 0xE72C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RevertSpecialInputGroup"; using Fn = Fn_m_RevertSpecialInputGroup; };
    ::System::Void m_RevertSpecialInputGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_REVERTSPECIALINPUTGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_REVERTSPECIALINPUTGROUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_SystemInputGroup = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_SystemInputGroup { static constexpr ::std::uintptr_t rva = 0xE72C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__SystemInputGroup"; using Fn = Fn_get_u_SystemInputGroup; };
    ::System::UInt32 get_u_SystemInputGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_GET_SYSTEMINPUTGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_GET_SYSTEMINPUTGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_SpecialInputGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_SpecialInputGroupID { static constexpr ::std::uintptr_t rva = 0xE72CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__SpecialInputGroupID"; using Fn = Fn_get_u_SpecialInputGroupID; };
    ::System::UInt32 get_u_SpecialInputGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_GET_SPECIALINPUTGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_GET_SPECIALINPUTGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::InputSettingKeyConflictManager* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xE72D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::InputSettingKeyConflictManager* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::InputSettingKeyConflictManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INPUTSETTINGKEYCONFLICTMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InputSettingKeyConflictManager) == 0x20, "InputSettingKeyConflictManager size mismatch");
static_assert(offsetof(InputSettingKeyConflictManager, m_ConflictInfo) == 0x10, "InputSettingKeyConflictManager.m_ConflictInfo offset mismatch");
static_assert(offsetof(InputSettingKeyConflictManager, m_DisableActionList) == 0x18, "InputSettingKeyConflictManager.m_DisableActionList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
