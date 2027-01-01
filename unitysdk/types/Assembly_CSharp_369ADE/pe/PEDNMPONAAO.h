#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dn/DNFDBKCPBNM.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oi/OIPMNNAHIFP.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ge/GenderType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define PEDNMPONAAO_CTOR_OFFSET UNITYSDK_OFFSET(0xD18A110)
#define PEDNMPONAAO_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xD18A000)
#define PEDNMPONAAO_GET_ROLEIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xD18A010)
#define PEDNMPONAAO_SET_ROLEIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xD18A020)
#define PEDNMPONAAO_GET_GENDER_OFFSET UNITYSDK_OFFSET(0xD18A030)
#define PEDNMPONAAO_SET_GENDER_OFFSET UNITYSDK_OFFSET(0xD18A040)
#define PEDNMPONAAO_GET_UNLOCKCONDITIONS_OFFSET UNITYSDK_OFFSET(0xD18A050)
#define PEDNMPONAAO_SET_UNLOCKCONDITIONS_OFFSET UNITYSDK_OFFSET(0xD18A060)
#define PEDNMPONAAO_GET_ISEARLYUNLOCK_OFFSET UNITYSDK_OFFSET(0xD18A070)
#define PEDNMPONAAO_SET_ISEARLYUNLOCK_OFFSET UNITYSDK_OFFSET(0xD18A080)
#define PEDNMPONAAO_GET_ALLOWREPEATUNLOCKREWARD_OFFSET UNITYSDK_OFFSET(0xD18A090)
#define PEDNMPONAAO_SET_ALLOWREPEATUNLOCKREWARD_OFFSET UNITYSDK_OFFSET(0xD18A0A0)
#define PEDNMPONAAO_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD18A0B0)
#define PEDNMPONAAO_SET_DESC_OFFSET UNITYSDK_OFFSET(0xD18A0C0)
#define PEDNMPONAAO_GET_UNLOCKTOAST_OFFSET UNITYSDK_OFFSET(0xD18A0D0)
#define PEDNMPONAAO_SET_UNLOCKTOAST_OFFSET UNITYSDK_OFFSET(0xD18A0E0)
#define PEDNMPONAAO_GET_CHANGECONFIGPATH_OFFSET UNITYSDK_OFFSET(0xD18A0F0)
#define PEDNMPONAAO_SET_CHANGECONFIGPATH_OFFSET UNITYSDK_OFFSET(0xD18A100)

namespace offsets {
struct PEDNMPONAAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54201u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChangeConfigPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UnlockConditions_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UnlockToast_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsEarlyUnlock_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_AllowRepeatUnlockReward_k_u_BackingField = 0x31u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Gender_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_RoleIdentifier_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD18A110u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xD18A000u;
    static constexpr ::std::uintptr_t kRva_get_RoleIdentifier = 0xD18A010u;
    static constexpr ::std::uintptr_t kRva_set_RoleIdentifier = 0xD18A020u;
    static constexpr ::std::uintptr_t kRva_get_Gender = 0xD18A030u;
    static constexpr ::std::uintptr_t kRva_set_Gender = 0xD18A040u;
    static constexpr ::std::uintptr_t kRva_get_UnlockConditions = 0xD18A050u;
    static constexpr ::std::uintptr_t kRva_set_UnlockConditions = 0xD18A060u;
    static constexpr ::std::uintptr_t kRva_get_IsEarlyUnlock = 0xD18A070u;
    static constexpr ::std::uintptr_t kRva_set_IsEarlyUnlock = 0xD18A080u;
    static constexpr ::std::uintptr_t kRva_get_AllowRepeatUnlockReward = 0xD18A090u;
    static constexpr ::std::uintptr_t kRva_set_AllowRepeatUnlockReward = 0xD18A0A0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xD18A0B0u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xD18A0C0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockToast = 0xD18A0D0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockToast = 0xD18A0E0u;
    static constexpr ::std::uintptr_t kRva_get_ChangeConfigPath = 0xD18A0F0u;
    static constexpr ::std::uintptr_t kRva_set_ChangeConfigPath = 0xD18A100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEDNMPONAAO_TypeDefinitionIndex = 54201u;
#pragma pack(push, 1)
class PEDNMPONAAO : public ::Il2CppObject {
public:
    ::System::String* m_ChangeConfigPath_k_u_BackingField; // 0x10
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* m_UnlockConditions_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_UnlockToast_k_u_BackingField; // 0x20
    ::System::Boolean m_IsEarlyUnlock_k_u_BackingField; // 0x30
    ::System::Boolean m_AllowRepeatUnlockReward_k_u_BackingField; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::OIPMNNAHIFP m_Identifier_k_u_BackingField; // 0x34
    ::RPG::GameCore::GenderType m_Gender_k_u_BackingField; // 0x38
    ::DNFDBKCPBNM m_RoleIdentifier_k_u_BackingField; // 0x3C
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OIPMNNAHIFP, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD18A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OIPMNNAHIFP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEDNMPONAAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIPMNNAHIFP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEDNMPONAAO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Identifier = ::OIPMNNAHIFP (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xD18A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::OIPMNNAHIFP get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEDNMPONAAO_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OIPMNNAHIFP (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEDNMPONAAO_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleIdentifier = ::DNFDBKCPBNM (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleIdentifier { static constexpr ::std::uintptr_t rva = 0xD18A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleIdentifier"; using Fn = Fn_get_RoleIdentifier; };
    ::DNFDBKCPBNM get_RoleIdentifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEDNMPONAAO_GET_ROLEIDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DNFDBKCPBNM (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEDNMPONAAO_GET_ROLEIDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoleIdentifier = ::System::Void (*)(void*, ::DNFDBKCPBNM, const ::MethodInfo*);
    struct Hook_set_RoleIdentifier { static constexpr ::std::uintptr_t rva = 0xD18A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoleIdentifier"; using Fn = Fn_set_RoleIdentifier; };
    ::System::Void set_RoleIdentifier(::DNFDBKCPBNM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEDNMPONAAO_SET_ROLEIDENTIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNFDBKCPBNM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEDNMPONAAO_SET_ROLEIDENTIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Gender = ::RPG::GameCore::GenderType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Gender { static constexpr ::std::uintptr_t rva = 0xD18A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Gender"; using Fn = Fn_get_Gender; };
    ::RPG::GameCore::GenderType get_Gender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEDNMPONAAO_GET_GENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GenderType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEDNMPONAAO_GET_GENDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Gender = ::System::Void (*)(void*, ::RPG::GameCore::GenderType, const ::MethodInfo*);
    struct Hook_set_Gender { static constexpr ::std::uintptr_t rva = 0xD18A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Gender"; using Fn = Fn_set_Gender; };
    ::System::Void set_Gender(::RPG::GameCore::GenderType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEDNMPONAAO_SET_GENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEDNMPONAAO_SET_GENDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockConditions = ::Il2CppArray<::RPG::GameCore::ConditionParam*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockConditions { static constexpr ::std::uintptr_t rva = 0xD18A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockConditions"; using Fn = Fn_get_UnlockConditions; };
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* get_UnlockConditions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEDNMPONAAO_GET_UNLOCKCONDITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ConditionParam*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEDNMPONAAO_GET_UNLOCKCONDITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockConditions = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ConditionParam*>*, const ::MethodInfo*);
    struct Hook_set_UnlockConditions { static constexpr ::std::uintptr_t rva = 0xD18A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockConditions"; using Fn = Fn_set_UnlockConditions; };
    ::System::Void set_UnlockConditions(::Il2CppArray<::RPG::GameCore::ConditionParam*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEDNMPONAAO_SET_UNLOCKCONDITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ConditionParam*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEDNMPONAAO_SET_UNLOCKCONDITIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEarlyUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEarlyUnlock { static constexpr ::std::uintptr_t rva = 0xD18A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEarlyUnlock"; using Fn = Fn_get_IsEarlyUnlock; };
    ::System::Boolean get_IsEarlyUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEDNMPONAAO_GET_ISEARLYUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEDNMPONAAO_GET_ISEARLYUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEarlyUnlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEarlyUnlock { static constexpr ::std::uintptr_t rva = 0xD18A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEarlyUnlock"; using Fn = Fn_set_IsEarlyUnlock; };
    ::System::Void set_IsEarlyUnlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEDNMPONAAO_SET_ISEARLYUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEDNMPONAAO_SET_ISEARLYUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllowRepeatUnlockReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllowRepeatUnlockReward { static constexpr ::std::uintptr_t rva = 0xD18A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllowRepeatUnlockReward"; using Fn = Fn_get_AllowRepeatUnlockReward; };
    ::System::Boolean get_AllowRepeatUnlockReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEDNMPONAAO_GET_ALLOWREPEATUNLOCKREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEDNMPONAAO_GET_ALLOWREPEATUNLOCKREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllowRepeatUnlockReward = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AllowRepeatUnlockReward { static constexpr ::std::uintptr_t rva = 0xD18A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllowRepeatUnlockReward"; using Fn = Fn_set_AllowRepeatUnlockReward; };
    ::System::Void set_AllowRepeatUnlockReward(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEDNMPONAAO_SET_ALLOWREPEATUNLOCKREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEDNMPONAAO_SET_ALLOWREPEATUNLOCKREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xD18A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEDNMPONAAO_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEDNMPONAAO_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xD18A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEDNMPONAAO_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEDNMPONAAO_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockToast = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockToast { static constexpr ::std::uintptr_t rva = 0xD18A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockToast"; using Fn = Fn_get_UnlockToast; };
    ::RPG::Client::TextID get_UnlockToast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEDNMPONAAO_GET_UNLOCKTOAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEDNMPONAAO_GET_UNLOCKTOAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockToast = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_UnlockToast { static constexpr ::std::uintptr_t rva = 0xD18A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockToast"; using Fn = Fn_set_UnlockToast; };
    ::System::Void set_UnlockToast(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEDNMPONAAO_SET_UNLOCKTOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEDNMPONAAO_SET_UNLOCKTOAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChangeConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChangeConfigPath { static constexpr ::std::uintptr_t rva = 0xD18A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChangeConfigPath"; using Fn = Fn_get_ChangeConfigPath; };
    ::System::String* get_ChangeConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEDNMPONAAO_GET_CHANGECONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEDNMPONAAO_GET_CHANGECONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChangeConfigPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ChangeConfigPath { static constexpr ::std::uintptr_t rva = 0xD18A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChangeConfigPath"; using Fn = Fn_set_ChangeConfigPath; };
    ::System::Void set_ChangeConfigPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEDNMPONAAO_SET_CHANGECONFIGPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEDNMPONAAO_SET_CHANGECONFIGPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEDNMPONAAO) == 0x50, "PEDNMPONAAO size mismatch");
static_assert(offsetof(PEDNMPONAAO, m_ChangeConfigPath_k_u_BackingField) == 0x10, "PEDNMPONAAO.m_ChangeConfigPath_k_u_BackingField offset mismatch");
static_assert(offsetof(PEDNMPONAAO, m_UnlockConditions_k_u_BackingField) == 0x18, "PEDNMPONAAO.m_UnlockConditions_k_u_BackingField offset mismatch");
static_assert(offsetof(PEDNMPONAAO, m_UnlockToast_k_u_BackingField) == 0x20, "PEDNMPONAAO.m_UnlockToast_k_u_BackingField offset mismatch");
static_assert(offsetof(PEDNMPONAAO, m_IsEarlyUnlock_k_u_BackingField) == 0x30, "PEDNMPONAAO.m_IsEarlyUnlock_k_u_BackingField offset mismatch");
static_assert(offsetof(PEDNMPONAAO, m_AllowRepeatUnlockReward_k_u_BackingField) == 0x31, "PEDNMPONAAO.m_AllowRepeatUnlockReward_k_u_BackingField offset mismatch");
static_assert(offsetof(PEDNMPONAAO, m_Identifier_k_u_BackingField) == 0x34, "PEDNMPONAAO.m_Identifier_k_u_BackingField offset mismatch");
static_assert(offsetof(PEDNMPONAAO, m_Gender_k_u_BackingField) == 0x38, "PEDNMPONAAO.m_Gender_k_u_BackingField offset mismatch");
static_assert(offsetof(PEDNMPONAAO, m_RoleIdentifier_k_u_BackingField) == 0x3C, "PEDNMPONAAO.m_RoleIdentifier_k_u_BackingField offset mismatch");
static_assert(offsetof(PEDNMPONAAO, m_Desc_k_u_BackingField) == 0x40, "PEDNMPONAAO.m_Desc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
