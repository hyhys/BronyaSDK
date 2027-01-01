#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD67F3B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_CREATE_OFFSET UNITYSDK_OFFSET(0xD67C290)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_GETSKILLDESC_OFFSET UNITYSDK_OFFSET(0xD67F3C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xD67F5C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_SET_SKILLID_OFFSET UNITYSDK_OFFSET(0xD67F5D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_GET_SKILLMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xD67F5E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_SET_SKILLMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xD67F5F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_GET_SKILLNAME_OFFSET UNITYSDK_OFFSET(0xD67F600)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_GET_SKILLDESC_OFFSET UNITYSDK_OFFSET(0xD67F680)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_GET_SKILLTRIGGERKEYNAME_OFFSET UNITYSDK_OFFSET(0xD67F6D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_GET_SIMPLESKILLDESC_OFFSET UNITYSDK_OFFSET(0xD67F750)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_GET_SKILLDESCID_OFFSET UNITYSDK_OFFSET(0xD67F7D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_SET_SKILLDESCID_OFFSET UNITYSDK_OFFSET(0xD67F7E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xD67F7F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_SET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xD67F800)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveAvatarSkillConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78652u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParamList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__skillNameTextId = 0x18u;
    static constexpr ::std::size_t kField__skillTriggerKeyNameTextId = 0x28u;
    static constexpr ::std::size_t kField_m_SkillMaxLevel_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_SkillId_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_SkillDescID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField__simpleSkillDescTextId = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD67F3B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD67C290u;
    static constexpr ::std::uintptr_t kRva_m_GetSkillDesc = 0xD67F3C0u;
    static constexpr ::std::uintptr_t kRva_get_SkillId = 0xD67F5C0u;
    static constexpr ::std::uintptr_t kRva_set_SkillId = 0xD67F5D0u;
    static constexpr ::std::uintptr_t kRva_get_SkillMaxLevel = 0xD67F5E0u;
    static constexpr ::std::uintptr_t kRva_set_SkillMaxLevel = 0xD67F5F0u;
    static constexpr ::std::uintptr_t kRva_get_SkillName = 0xD67F600u;
    static constexpr ::std::uintptr_t kRva_get_SkillDesc = 0xD67F680u;
    static constexpr ::std::uintptr_t kRva_get_SkillTriggerKeyName = 0xD67F6D0u;
    static constexpr ::std::uintptr_t kRva_get_SimpleSkillDesc = 0xD67F750u;
    static constexpr ::std::uintptr_t kRva_get_SkillDescID = 0xD67F7D0u;
    static constexpr ::std::uintptr_t kRva_set_SkillDescID = 0xD67F7E0u;
    static constexpr ::std::uintptr_t kRva_get_ParamList = 0xD67F7F0u;
    static constexpr ::std::uintptr_t kRva_set_ParamList = 0xD67F800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveAvatarSkillConfig_TypeDefinitionIndex = 78652u;
#pragma pack(push, 1)
class IdleLiveAvatarSkillConfig : public ::Il2CppObject {
public:
    ::Il2CppArray<::NNLPMCPJJIM*>* m_ParamList_k_u_BackingField; // 0x10
    ::RPG::Client::TextID _skillNameTextId; // 0x18
    ::RPG::Client::TextID _skillTriggerKeyNameTextId; // 0x28
    ::System::UInt32 m_SkillMaxLevel_k_u_BackingField; // 0x38
    ::System::UInt32 m_SkillId_k_u_BackingField; // 0x3C
    ::RPG::Client::TextID m_SkillDescID_k_u_BackingField; // 0x40
    ::RPG::Client::TextID _simpleSkillDescTextId; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD67F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::IdleLiveAvatarSkillConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD67C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveAvatarSkillConfig* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveAvatarSkillConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetSkillDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSkillDesc { static constexpr ::std::uintptr_t rva = 0xD67F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSkillDesc"; using Fn = Fn_m_GetSkillDesc; };
    ::System::String* m_GetSkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_GETSKILLDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_GETSKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillId { static constexpr ::std::uintptr_t rva = 0xD67F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillId"; using Fn = Fn_get_SkillId; };
    ::System::UInt32 get_SkillId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SkillId { static constexpr ::std::uintptr_t rva = 0xD67F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillId"; using Fn = Fn_set_SkillId; };
    ::System::Void set_SkillId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_SET_SKILLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_SET_SKILLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillMaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillMaxLevel { static constexpr ::std::uintptr_t rva = 0xD67F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillMaxLevel"; using Fn = Fn_get_SkillMaxLevel; };
    ::System::UInt32 get_SkillMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_GET_SKILLMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_GET_SKILLMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillMaxLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SkillMaxLevel { static constexpr ::std::uintptr_t rva = 0xD67F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillMaxLevel"; using Fn = Fn_set_SkillMaxLevel; };
    ::System::Void set_SkillMaxLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_SET_SKILLMAXLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_SET_SKILLMAXLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillName { static constexpr ::std::uintptr_t rva = 0xD67F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillName"; using Fn = Fn_get_SkillName; };
    ::System::String* get_SkillName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_GET_SKILLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_GET_SKILLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDesc { static constexpr ::std::uintptr_t rva = 0xD67F680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillDesc"; using Fn = Fn_get_SkillDesc; };
    ::System::String* get_SkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_GET_SKILLDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_GET_SKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillTriggerKeyName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTriggerKeyName { static constexpr ::std::uintptr_t rva = 0xD67F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTriggerKeyName"; using Fn = Fn_get_SkillTriggerKeyName; };
    ::System::String* get_SkillTriggerKeyName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_GET_SKILLTRIGGERKEYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_GET_SKILLTRIGGERKEYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SimpleSkillDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleSkillDesc { static constexpr ::std::uintptr_t rva = 0xD67F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleSkillDesc"; using Fn = Fn_get_SimpleSkillDesc; };
    ::System::String* get_SimpleSkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_GET_SIMPLESKILLDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_GET_SIMPLESKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillDescID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDescID { static constexpr ::std::uintptr_t rva = 0xD67F7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillDescID"; using Fn = Fn_get_SkillDescID; };
    ::RPG::Client::TextID get_SkillDescID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_GET_SKILLDESCID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_GET_SKILLDESCID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillDescID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_SkillDescID { static constexpr ::std::uintptr_t rva = 0xD67F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillDescID"; using Fn = Fn_set_SkillDescID; };
    ::System::Void set_SkillDescID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_SET_SKILLDESCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_SET_SKILLDESCID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParamList = ::Il2CppArray<::NNLPMCPJJIM*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamList { static constexpr ::std::uintptr_t rva = 0xD67F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamList"; using Fn = Fn_get_ParamList; };
    ::Il2CppArray<::NNLPMCPJJIM*>* get_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::NNLPMCPJJIM*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParamList = ::System::Void (*)(void*, ::Il2CppArray<::NNLPMCPJJIM*>*, const ::MethodInfo*);
    struct Hook_set_ParamList { static constexpr ::std::uintptr_t rva = 0xD67F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParamList"; using Fn = Fn_set_ParamList; };
    ::System::Void set_ParamList(::Il2CppArray<::NNLPMCPJJIM*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_SET_PARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::NNLPMCPJJIM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARSKILLCONFIG_SET_PARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveAvatarSkillConfig) == 0x60, "IdleLiveAvatarSkillConfig size mismatch");
static_assert(offsetof(IdleLiveAvatarSkillConfig, m_ParamList_k_u_BackingField) == 0x10, "IdleLiveAvatarSkillConfig.m_ParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAvatarSkillConfig, _skillNameTextId) == 0x18, "IdleLiveAvatarSkillConfig._skillNameTextId offset mismatch");
static_assert(offsetof(IdleLiveAvatarSkillConfig, _skillTriggerKeyNameTextId) == 0x28, "IdleLiveAvatarSkillConfig._skillTriggerKeyNameTextId offset mismatch");
static_assert(offsetof(IdleLiveAvatarSkillConfig, m_SkillMaxLevel_k_u_BackingField) == 0x38, "IdleLiveAvatarSkillConfig.m_SkillMaxLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAvatarSkillConfig, m_SkillId_k_u_BackingField) == 0x3C, "IdleLiveAvatarSkillConfig.m_SkillId_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAvatarSkillConfig, m_SkillDescID_k_u_BackingField) == 0x40, "IdleLiveAvatarSkillConfig.m_SkillDescID_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAvatarSkillConfig, _simpleSkillDescTextId) == 0x50, "IdleLiveAvatarSkillConfig._simpleSkillDescTextId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
