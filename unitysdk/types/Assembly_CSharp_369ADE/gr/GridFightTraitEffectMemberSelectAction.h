#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightProtoPendingAction.h"

#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE67DFB0)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_GETACTIONID_OFFSET UNITYSDK_OFFSET(0xE67DF60)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xE67E8E0)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_UPDATESELECTEDROLES_OFFSET UNITYSDK_OFFSET(0xE67E150)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_SELECTMEMBER_OFFSET UNITYSDK_OFFSET(0xE67E930)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_SELECTMEMBER_OFFSET_2 UNITYSDK_OFFSET(0xE67EFA0)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_SELECTMEMBERS_OFFSET UNITYSDK_OFFSET(0xE67EA00)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_GETSELECTEDROLEUIDS_OFFSET UNITYSDK_OFFSET(0xE67F200)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_ONSTART_OFFSET UNITYSDK_OFFSET(0xE67F540)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_ONFINISH_OFFSET UNITYSDK_OFFSET(0xE67F640)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_GET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE67F0C0)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_GET_TRAITEFFECTID_OFFSET UNITYSDK_OFFSET(0xE67F160)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_GET_SELECTCOUNT_OFFSET UNITYSDK_OFFSET(0xE67F6A0)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_GET_TRAITCONFIG_OFFSET UNITYSDK_OFFSET(0xE67F740)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_SET_TRAITCONFIG_OFFSET UNITYSDK_OFFSET(0xE67F750)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_GET_OPTIONMEMBERS_OFFSET UNITYSDK_OFFSET(0xE67F760)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_SET_OPTIONMEMBERS_OFFSET UNITYSDK_OFFSET(0xE67F770)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_GET_EFFECT_OFFSET UNITYSDK_OFFSET(0xE67F780)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_SELECTMEMBERS_B_6_0_OFFSET UNITYSDK_OFFSET(0xE67F890)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_GETSELECTEDROLEUIDS_B_7_0_OFFSET UNITYSDK_OFFSET(0xE67F950)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitEffectMemberSelectAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67911u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HandleUI = 0x20u;
    static constexpr ::std::size_t kField_m_Proto = 0x28u;
    static constexpr ::std::size_t kField_m_TraitConfig_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_OptionMembers_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE67DFB0u;
    static constexpr ::std::uintptr_t kRva_GetActionID = 0xE67DF60u;
    static constexpr int kSlot_GetActionID = 11;
    static constexpr ::std::uintptr_t kRva_Update = 0xE67E8E0u;
    static constexpr int kSlot_Update = 12;
    static constexpr ::std::uintptr_t kRva_m_UpdateSelectedRoles = 0xE67E150u;
    static constexpr ::std::uintptr_t kRva_SelectMember = 0xE67E930u;
    static constexpr ::std::uintptr_t kRva_SelectMember_2 = 0xE67EFA0u;
    static constexpr ::std::uintptr_t kRva_SelectMembers = 0xE67EA00u;
    static constexpr ::std::uintptr_t kRva_GetSelectedRoleUIDs = 0xE67F200u;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xE67F540u;
    static constexpr int kSlot_m_OnStart = 6;
    static constexpr ::std::uintptr_t kRva_m_OnFinish = 0xE67F640u;
    static constexpr int kSlot_m_OnFinish = 7;
    static constexpr ::std::uintptr_t kRva_get_TraitID = 0xE67F0C0u;
    static constexpr int kSlot_get_TraitID = 14;
    static constexpr ::std::uintptr_t kRva_get_TraitEffectID = 0xE67F160u;
    static constexpr int kSlot_get_TraitEffectID = 15;
    static constexpr ::std::uintptr_t kRva_get_SelectCount = 0xE67F6A0u;
    static constexpr ::std::uintptr_t kRva_get_TraitConfig = 0xE67F740u;
    static constexpr ::std::uintptr_t kRva_set_TraitConfig = 0xE67F750u;
    static constexpr ::std::uintptr_t kRva_get_OptionMembers = 0xE67F760u;
    static constexpr ::std::uintptr_t kRva_set_OptionMembers = 0xE67F770u;
    static constexpr ::std::uintptr_t kRva_get_Effect = 0xE67F780u;
    static constexpr ::std::uintptr_t kRva_m_SelectMembers_b_u_6_0 = 0xE67F890u;
    static constexpr ::std::uintptr_t kRva_m_GetSelectedRoleUIDs_b_u_7_0 = 0xE67F950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitEffectMemberSelectAction_TypeDefinitionIndex = 67911u;
#pragma pack(push, 1)
class GridFightTraitEffectMemberSelectAction : public ::RPG::Client::GridFightProtoPendingAction {
public:
    using u_u_c = ::RPG::Client::GridFightTraitEffectMemberSelectAction__u_u_c;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::GridFightTraitEffectMemberSelectAction__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::GridFightTraitEffectMemberSelectAction__u_u_c_u_DisplayClass7_0;
    ::RPG::Client::LuaUIController* m_HandleUI; // 0x20
    ::CHCHAJIANIM* m_Proto; // 0x28
    ::RPG::Client::GridFightTraitConfig* m_TraitConfig_k_u_BackingField; // 0x30
    ::Il2CppList<::RPG::Client::GridFightGridMember*>* m_OptionMembers_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE67DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionID { static constexpr ::std::uintptr_t rva = 0xE67DF60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetActionID"; using Fn = Fn_GetActionID; };
    ::System::UInt32 GetActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_GETACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_GETACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Update = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE67E8E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::CHCHAJIANIM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_m_UpdateSelectedRoles = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateSelectedRoles { static constexpr ::std::uintptr_t rva = 0xE67E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSelectedRoles"; using Fn = Fn_m_UpdateSelectedRoles; };
    ::System::Void m_UpdateSelectedRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_UPDATESELECTEDROLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_UPDATESELECTEDROLES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectMember = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SelectMember { static constexpr ::std::uintptr_t rva = 0xE67E930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectMember"; using Fn = Fn_SelectMember; };
    ::System::Void SelectMember(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_SELECTMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_SELECTMEMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelectMember_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SelectMember_2 { static constexpr ::std::uintptr_t rva = 0xE67EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectMember"; using Fn = Fn_SelectMember_2; };
    ::System::Void SelectMember_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_SELECTMEMBER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_SELECTMEMBER_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SelectMembers = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SelectMembers { static constexpr ::std::uintptr_t rva = 0xE67EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectMembers"; using Fn = Fn_SelectMembers; };
    ::System::Void SelectMembers(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_SELECTMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_SELECTMEMBERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSelectedRoleUIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSelectedRoleUIDs { static constexpr ::std::uintptr_t rva = 0xE67F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectedRoleUIDs"; using Fn = Fn_GetSelectedRoleUIDs; };
    ::Il2CppList<::System::UInt32>* GetSelectedRoleUIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_GETSELECTEDROLEUIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_GETSELECTEDROLEUIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xE67F540u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinish { static constexpr ::std::uintptr_t rva = 0xE67F640u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_OnFinish"; using Fn = Fn_m_OnFinish; };
    ::System::Void m_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_TraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitID { static constexpr ::std::uintptr_t rva = 0xE67F0C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_TraitID"; using Fn = Fn_get_TraitID; };
    ::System::UInt32 get_TraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_GET_TRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_GET_TRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TraitID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_TraitEffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitEffectID { static constexpr ::std::uintptr_t rva = 0xE67F160u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_TraitEffectID"; using Fn = Fn_get_TraitEffectID; };
    ::System::UInt32 get_TraitEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_GET_TRAITEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_GET_TRAITEFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TraitEffectID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_SelectCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectCount { static constexpr ::std::uintptr_t rva = 0xE67F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectCount"; using Fn = Fn_get_SelectCount; };
    ::System::UInt32 get_SelectCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_GET_SELECTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_GET_SELECTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitConfig = ::RPG::Client::GridFightTraitConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitConfig { static constexpr ::std::uintptr_t rva = 0xE67F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitConfig"; using Fn = Fn_get_TraitConfig; };
    ::RPG::Client::GridFightTraitConfig* get_TraitConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_GET_TRAITCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_GET_TRAITCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*);
    struct Hook_set_TraitConfig { static constexpr ::std::uintptr_t rva = 0xE67F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitConfig"; using Fn = Fn_set_TraitConfig; };
    ::System::Void set_TraitConfig(::RPG::Client::GridFightTraitConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_SET_TRAITCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_SET_TRAITCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OptionMembers = ::Il2CppList<::RPG::Client::GridFightGridMember*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionMembers { static constexpr ::std::uintptr_t rva = 0xE67F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionMembers"; using Fn = Fn_get_OptionMembers; };
    ::Il2CppList<::RPG::Client::GridFightGridMember*>* get_OptionMembers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_GET_OPTIONMEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightGridMember*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_GET_OPTIONMEMBERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OptionMembers = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightGridMember*>*, const ::MethodInfo*);
    struct Hook_set_OptionMembers { static constexpr ::std::uintptr_t rva = 0xE67F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OptionMembers"; using Fn = Fn_set_OptionMembers; };
    ::System::Void set_OptionMembers(::Il2CppList<::RPG::Client::GridFightGridMember*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_SET_OPTIONMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightGridMember*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_SET_OPTIONMEMBERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Effect = ::RPG::Client::IGridFightTraitEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Effect { static constexpr ::std::uintptr_t rva = 0xE67F780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Effect"; using Fn = Fn_get_Effect; };
    ::RPG::Client::IGridFightTraitEffect* get_Effect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_GET_EFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightTraitEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_GET_EFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SelectMembers_b_u_6_0 = ::RPG::Client::GridFightGridMember* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SelectMembers_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xE67F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SelectMembers>b__6_0"; using Fn = Fn_m_SelectMembers_b_u_6_0; };
    ::RPG::Client::GridFightGridMember* m_SelectMembers_b_u_6_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_SELECTMEMBERS_B_6_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGridMember* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_SELECTMEMBERS_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSelectedRoleUIDs_b_u_7_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetSelectedRoleUIDs_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xE67F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSelectedRoleUIDs>b__7_0"; using Fn = Fn_m_GetSelectedRoleUIDs_b_u_7_0; };
    ::System::Boolean m_GetSelectedRoleUIDs_b_u_7_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_GETSELECTEDROLEUIDS_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION_GETSELECTEDROLEUIDS_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitEffectMemberSelectAction) == 0x40, "GridFightTraitEffectMemberSelectAction size mismatch");
static_assert(offsetof(GridFightTraitEffectMemberSelectAction, m_HandleUI) == 0x20, "GridFightTraitEffectMemberSelectAction.m_HandleUI offset mismatch");
static_assert(offsetof(GridFightTraitEffectMemberSelectAction, m_Proto) == 0x28, "GridFightTraitEffectMemberSelectAction.m_Proto offset mismatch");
static_assert(offsetof(GridFightTraitEffectMemberSelectAction, m_TraitConfig_k_u_BackingField) == 0x30, "GridFightTraitEffectMemberSelectAction.m_TraitConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitEffectMemberSelectAction, m_OptionMembers_k_u_BackingField) == 0x38, "GridFightTraitEffectMemberSelectAction.m_OptionMembers_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
