#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHENLINGPRIVILEGE_CTOR_OFFSET UNITYSDK_OFFSET(0xDD2B0E0)
#define RPG_CLIENT_CHENLINGPRIVILEGE_SYNCACTIVATED_OFFSET UNITYSDK_OFFSET(0xDD2B130)
#define RPG_CLIENT_CHENLINGPRIVILEGE_GETDESC_OFFSET UNITYSDK_OFFSET(0xDD2B180)
#define RPG_CLIENT_CHENLINGPRIVILEGE_GET_ID_OFFSET UNITYSDK_OFFSET(0xDD2B230)
#define RPG_CLIENT_CHENLINGPRIVILEGE_SET_ID_OFFSET UNITYSDK_OFFSET(0xDD2B240)
#define RPG_CLIENT_CHENLINGPRIVILEGE_GET_ACTIVATED_OFFSET UNITYSDK_OFFSET(0xDD2B250)
#define RPG_CLIENT_CHENLINGPRIVILEGE_SET_ACTIVATED_OFFSET UNITYSDK_OFFSET(0xDD2B260)
#define RPG_CLIENT_CHENLINGPRIVILEGE_GET_COST_OFFSET UNITYSDK_OFFSET(0xDD2B270)
#define RPG_CLIENT_CHENLINGPRIVILEGE_SET_COST_OFFSET UNITYSDK_OFFSET(0xDD2B280)
#define RPG_CLIENT_CHENLINGPRIVILEGE_GET_NEXTIDLIST_OFFSET UNITYSDK_OFFSET(0xDD2B290)
#define RPG_CLIENT_CHENLINGPRIVILEGE_SET_NEXTIDLIST_OFFSET UNITYSDK_OFFSET(0xDD2B2A0)
#define RPG_CLIENT_CHENLINGPRIVILEGE_GET_EFFECTID_OFFSET UNITYSDK_OFFSET(0xDD2B2B0)
#define RPG_CLIENT_CHENLINGPRIVILEGE_SET_EFFECTID_OFFSET UNITYSDK_OFFSET(0xDD2B2C0)
#define RPG_CLIENT_CHENLINGPRIVILEGE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDD2B2D0)
#define RPG_CLIENT_CHENLINGPRIVILEGE_SET_NAME_OFFSET UNITYSDK_OFFSET(0xDD2B2E0)
#define RPG_CLIENT_CHENLINGPRIVILEGE_GET_SKILLDESC_OFFSET UNITYSDK_OFFSET(0xDD2B2F0)
#define RPG_CLIENT_CHENLINGPRIVILEGE_SET_SKILLDESC_OFFSET UNITYSDK_OFFSET(0xDD2B300)
#define RPG_CLIENT_CHENLINGPRIVILEGE_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDD2B310)
#define RPG_CLIENT_CHENLINGPRIVILEGE_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDD2B320)

namespace RPG::Client {
namespace offsets {
struct ChenLingPrivilege_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64005u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NextIDList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Cost_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SkillDesc_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Activated_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_EffectID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD2B0E0u;
    static constexpr ::std::uintptr_t kRva_SyncActivated = 0xDD2B130u;
    static constexpr ::std::uintptr_t kRva_GetDesc = 0xDD2B180u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDD2B230u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xDD2B240u;
    static constexpr ::std::uintptr_t kRva_get_Activated = 0xDD2B250u;
    static constexpr ::std::uintptr_t kRva_set_Activated = 0xDD2B260u;
    static constexpr ::std::uintptr_t kRva_get_Cost = 0xDD2B270u;
    static constexpr ::std::uintptr_t kRva_set_Cost = 0xDD2B280u;
    static constexpr ::std::uintptr_t kRva_get_NextIDList = 0xDD2B290u;
    static constexpr ::std::uintptr_t kRva_set_NextIDList = 0xDD2B2A0u;
    static constexpr ::std::uintptr_t kRva_get_EffectID = 0xDD2B2B0u;
    static constexpr ::std::uintptr_t kRva_set_EffectID = 0xDD2B2C0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDD2B2D0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xDD2B2E0u;
    static constexpr ::std::uintptr_t kRva_get_SkillDesc = 0xDD2B2F0u;
    static constexpr ::std::uintptr_t kRva_set_SkillDesc = 0xDD2B300u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xDD2B310u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xDD2B320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingPrivilege_TypeDefinitionIndex = 64005u;
#pragma pack(push, 1)
class ChenLingPrivilege : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* m_NextIDList_k_u_BackingField; // 0x10
    ::System::String* m_IconPath_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::System::UInt32 m_Cost_k_u_BackingField; // 0x24
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x28
    ::RPG::Client::TextID m_SkillDesc_k_u_BackingField; // 0x38
    ::System::Boolean m_Activated_k_u_BackingField; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::UInt32 m_EffectID_k_u_BackingField; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingPrivilegeRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD2B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChenLingPrivilegeRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingPrivilegeRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncActivated = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncActivated { static constexpr ::std::uintptr_t rva = 0xDD2B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncActivated"; using Fn = Fn_SyncActivated; };
    ::System::Void SyncActivated(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGE_SYNCACTIVATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGE_SYNCACTIVATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDesc { static constexpr ::std::uintptr_t rva = 0xDD2B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDesc"; using Fn = Fn_GetDesc; };
    ::System::String* GetDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGE_GETDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGE_GETDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDD2B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xDD2B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGE_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGE_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Activated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Activated { static constexpr ::std::uintptr_t rva = 0xDD2B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Activated"; using Fn = Fn_get_Activated; };
    ::System::Boolean get_Activated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGE_GET_ACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGE_GET_ACTIVATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Activated = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Activated { static constexpr ::std::uintptr_t rva = 0xDD2B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Activated"; using Fn = Fn_set_Activated; };
    ::System::Void set_Activated(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGE_SET_ACTIVATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGE_SET_ACTIVATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Cost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cost { static constexpr ::std::uintptr_t rva = 0xDD2B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cost"; using Fn = Fn_get_Cost; };
    ::System::UInt32 get_Cost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGE_GET_COST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGE_GET_COST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Cost = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Cost { static constexpr ::std::uintptr_t rva = 0xDD2B280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Cost"; using Fn = Fn_set_Cost; };
    ::System::Void set_Cost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGE_SET_COST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGE_SET_COST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NextIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextIDList { static constexpr ::std::uintptr_t rva = 0xDD2B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextIDList"; using Fn = Fn_get_NextIDList; };
    ::Il2CppArray<::System::UInt32>* get_NextIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGE_GET_NEXTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGE_GET_NEXTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NextIDList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_NextIDList { static constexpr ::std::uintptr_t rva = 0xDD2B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextIDList"; using Fn = Fn_set_NextIDList; };
    ::System::Void set_NextIDList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGE_SET_NEXTIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGE_SET_NEXTIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectID { static constexpr ::std::uintptr_t rva = 0xDD2B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectID"; using Fn = Fn_get_EffectID; };
    ::System::UInt32 get_EffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGE_GET_EFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGE_GET_EFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EffectID { static constexpr ::std::uintptr_t rva = 0xDD2B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectID"; using Fn = Fn_set_EffectID; };
    ::System::Void set_EffectID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGE_SET_EFFECTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGE_SET_EFFECTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDD2B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGE_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xDD2B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGE_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGE_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDesc { static constexpr ::std::uintptr_t rva = 0xDD2B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillDesc"; using Fn = Fn_get_SkillDesc; };
    ::RPG::Client::TextID get_SkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGE_GET_SKILLDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGE_GET_SKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_SkillDesc { static constexpr ::std::uintptr_t rva = 0xDD2B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillDesc"; using Fn = Fn_set_SkillDesc; };
    ::System::Void set_SkillDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGE_SET_SKILLDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGE_SET_SKILLDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xDD2B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGE_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGE_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xDD2B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGE_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGE_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingPrivilege) == 0x50, "ChenLingPrivilege size mismatch");
static_assert(offsetof(ChenLingPrivilege, m_NextIDList_k_u_BackingField) == 0x10, "ChenLingPrivilege.m_NextIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingPrivilege, m_IconPath_k_u_BackingField) == 0x18, "ChenLingPrivilege.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingPrivilege, m_ID_k_u_BackingField) == 0x20, "ChenLingPrivilege.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingPrivilege, m_Cost_k_u_BackingField) == 0x24, "ChenLingPrivilege.m_Cost_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingPrivilege, m_Name_k_u_BackingField) == 0x28, "ChenLingPrivilege.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingPrivilege, m_SkillDesc_k_u_BackingField) == 0x38, "ChenLingPrivilege.m_SkillDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingPrivilege, m_Activated_k_u_BackingField) == 0x48, "ChenLingPrivilege.m_Activated_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingPrivilege, m_EffectID_k_u_BackingField) == 0x4C, "ChenLingPrivilege.m_EffectID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
