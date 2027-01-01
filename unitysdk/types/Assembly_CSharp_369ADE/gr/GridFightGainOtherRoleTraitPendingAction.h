#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightProtoPendingAction.h"

#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE48B080)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE48AFC0)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE48AFD0)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_GET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE48AFE0)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_SET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE48AFF0)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_GET_TRAITEFFECTID_OFFSET UNITYSDK_OFFSET(0xE48B000)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_SET_TRAITEFFECTID_OFFSET UNITYSDK_OFFSET(0xE48B010)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_GET_CANDIDATEROLES_OFFSET UNITYSDK_OFFSET(0xE48B020)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_GET_TRAITCONFIG_OFFSET UNITYSDK_OFFSET(0xE48B060)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_SET_TRAITCONFIG_OFFSET UNITYSDK_OFFSET(0xE48B070)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_GETACTIONID_OFFSET UNITYSDK_OFFSET(0xE48B310)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xE48B350)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_SYNCFROMPROTO_OFFSET UNITYSDK_OFFSET(0xE48B140)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_REFRESHCANDIDATEROLES_OFFSET UNITYSDK_OFFSET(0xE48B3F0)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_SETEFFECTCONTROLLER_OFFSET UNITYSDK_OFFSET(0xE48B840)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_SELECTROLE_OFFSET UNITYSDK_OFFSET(0xE48B890)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_ONSTART_OFFSET UNITYSDK_OFFSET(0xE48BAF0)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_ONFINISH_OFFSET UNITYSDK_OFFSET(0xE48BBF0)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_PLAYFINISHEFFECTS_OFFSET UNITYSDK_OFFSET(0xE48BC60)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_GETTRAITROLES_OFFSET UNITYSDK_OFFSET(0xE48BDE0)

namespace RPG::Client {
namespace offsets {
struct GridFightGainOtherRoleTraitPendingAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67895u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CandidateRoles = 0x20u;
    static constexpr ::std::size_t kField_m_TraitConfig_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CandidateRoleIDs = 0x30u;
    static constexpr ::std::size_t kField_m_HandleUI = 0x38u;
    static constexpr ::std::size_t kField_m_EffectController = 0x40u;
    static constexpr ::std::size_t kField_m_ActionID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_TraitEffectID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_TraitID_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE48B080u;
    static constexpr ::std::uintptr_t kRva_get_ActionID = 0xE48AFC0u;
    static constexpr ::std::uintptr_t kRva_set_ActionID = 0xE48AFD0u;
    static constexpr ::std::uintptr_t kRva_get_TraitID = 0xE48AFE0u;
    static constexpr int kSlot_get_TraitID = 14;
    static constexpr ::std::uintptr_t kRva_set_TraitID = 0xE48AFF0u;
    static constexpr ::std::uintptr_t kRva_get_TraitEffectID = 0xE48B000u;
    static constexpr int kSlot_get_TraitEffectID = 15;
    static constexpr ::std::uintptr_t kRva_set_TraitEffectID = 0xE48B010u;
    static constexpr ::std::uintptr_t kRva_get_CandidateRoles = 0xE48B020u;
    static constexpr ::std::uintptr_t kRva_get_TraitConfig = 0xE48B060u;
    static constexpr ::std::uintptr_t kRva_set_TraitConfig = 0xE48B070u;
    static constexpr ::std::uintptr_t kRva_GetActionID = 0xE48B310u;
    static constexpr int kSlot_GetActionID = 11;
    static constexpr ::std::uintptr_t kRva_Update = 0xE48B350u;
    static constexpr int kSlot_Update = 12;
    static constexpr ::std::uintptr_t kRva_m_SyncFromProto = 0xE48B140u;
    static constexpr ::std::uintptr_t kRva_m_RefreshCandidateRoles = 0xE48B3F0u;
    static constexpr ::std::uintptr_t kRva_SetEffectController = 0xE48B840u;
    static constexpr ::std::uintptr_t kRva_SelectRole = 0xE48B890u;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xE48BAF0u;
    static constexpr int kSlot_m_OnStart = 6;
    static constexpr ::std::uintptr_t kRva_m_OnFinish = 0xE48BBF0u;
    static constexpr int kSlot_m_OnFinish = 7;
    static constexpr ::std::uintptr_t kRva_m_PlayFinishEffects = 0xE48BC60u;
    static constexpr ::std::uintptr_t kRva_m_GetTraitRoles = 0xE48BDE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGainOtherRoleTraitPendingAction_TypeDefinitionIndex = 67895u;
#pragma pack(push, 1)
class GridFightGainOtherRoleTraitPendingAction : public ::RPG::Client::GridFightProtoPendingAction {
public:
    using u_u_c = ::RPG::Client::GridFightGainOtherRoleTraitPendingAction__u_u_c;
    ::Il2CppList<::RPG::Client::GridFightRole*>* m_CandidateRoles; // 0x20
    ::RPG::Client::GridFightTraitConfig* m_TraitConfig_k_u_BackingField; // 0x28
    ::Il2CppList<::System::UInt32>* m_CandidateRoleIDs; // 0x30
    ::RPG::Client::LuaUIController* m_HandleUI; // 0x38
    ::RPG::Client::GridFightEffectController* m_EffectController; // 0x40
    ::System::UInt32 m_ActionID_k_u_BackingField; // 0x48
    ::System::UInt32 m_TraitEffectID_k_u_BackingField; // 0x4C
    ::System::UInt32 m_TraitID_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE48B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionID { static constexpr ::std::uintptr_t rva = 0xE48AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionID"; using Fn = Fn_get_ActionID; };
    ::System::UInt32 get_ActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_GET_ACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_GET_ACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActionID { static constexpr ::std::uintptr_t rva = 0xE48AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionID"; using Fn = Fn_set_ActionID; };
    ::System::Void set_ActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_SET_ACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_SET_ACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitID { static constexpr ::std::uintptr_t rva = 0xE48AFE0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_TraitID"; using Fn = Fn_get_TraitID; };
    ::System::UInt32 get_TraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_GET_TRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_GET_TRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TraitID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_TraitID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TraitID { static constexpr ::std::uintptr_t rva = 0xE48AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitID"; using Fn = Fn_set_TraitID; };
    ::System::Void set_TraitID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_SET_TRAITID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_SET_TRAITID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitEffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitEffectID { static constexpr ::std::uintptr_t rva = 0xE48B000u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_TraitEffectID"; using Fn = Fn_get_TraitEffectID; };
    ::System::UInt32 get_TraitEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_GET_TRAITEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_GET_TRAITEFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TraitEffectID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_TraitEffectID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TraitEffectID { static constexpr ::std::uintptr_t rva = 0xE48B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitEffectID"; using Fn = Fn_set_TraitEffectID; };
    ::System::Void set_TraitEffectID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_SET_TRAITEFFECTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_SET_TRAITEFFECTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CandidateRoles = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CandidateRoles { static constexpr ::std::uintptr_t rva = 0xE48B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CandidateRoles"; using Fn = Fn_get_CandidateRoles; };
    ::Il2CppObject* get_CandidateRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_GET_CANDIDATEROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_GET_CANDIDATEROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitConfig = ::RPG::Client::GridFightTraitConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitConfig { static constexpr ::std::uintptr_t rva = 0xE48B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitConfig"; using Fn = Fn_get_TraitConfig; };
    ::RPG::Client::GridFightTraitConfig* get_TraitConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_GET_TRAITCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_GET_TRAITCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*);
    struct Hook_set_TraitConfig { static constexpr ::std::uintptr_t rva = 0xE48B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitConfig"; using Fn = Fn_set_TraitConfig; };
    ::System::Void set_TraitConfig(::RPG::Client::GridFightTraitConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_SET_TRAITCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_SET_TRAITCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionID { static constexpr ::std::uintptr_t rva = 0xE48B310u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetActionID"; using Fn = Fn_GetActionID; };
    ::System::UInt32 GetActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_GETACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_GETACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Update = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE48B350u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::CHCHAJIANIM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_m_SyncFromProto = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_m_SyncFromProto { static constexpr ::std::uintptr_t rva = 0xE48B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncFromProto"; using Fn = Fn_m_SyncFromProto; };
    ::System::Void m_SyncFromProto(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_SYNCFROMPROTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_SYNCFROMPROTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshCandidateRoles = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshCandidateRoles { static constexpr ::std::uintptr_t rva = 0xE48B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshCandidateRoles"; using Fn = Fn_m_RefreshCandidateRoles; };
    ::System::Void m_RefreshCandidateRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_REFRESHCANDIDATEROLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_REFRESHCANDIDATEROLES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEffectController = ::System::Void (*)(void*, ::RPG::Client::GridFightEffectController*, const ::MethodInfo*);
    struct Hook_SetEffectController { static constexpr ::std::uintptr_t rva = 0xE48B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEffectController"; using Fn = Fn_SetEffectController; };
    ::System::Void SetEffectController(::RPG::Client::GridFightEffectController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_SETEFFECTCONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEffectController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_SETEFFECTCONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelectRole = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SelectRole { static constexpr ::std::uintptr_t rva = 0xE48B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectRole"; using Fn = Fn_SelectRole; };
    ::System::Void SelectRole(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_SELECTROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_SELECTROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xE48BAF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinish { static constexpr ::std::uintptr_t rva = 0xE48BBF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_OnFinish"; using Fn = Fn_m_OnFinish; };
    ::System::Void m_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_PlayFinishEffects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayFinishEffects { static constexpr ::std::uintptr_t rva = 0xE48BC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayFinishEffects"; using Fn = Fn_m_PlayFinishEffects; };
    ::System::Void m_PlayFinishEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_PLAYFINISHEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_PLAYFINISHEFFECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTraitRoles = ::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTraitRoles { static constexpr ::std::uintptr_t rva = 0xE48BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTraitRoles"; using Fn = Fn_m_GetTraitRoles; };
    ::Il2CppList<::RPG::Client::GridFightRole*>* m_GetTraitRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_GETTRAITROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_GETTRAITROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGainOtherRoleTraitPendingAction) == 0x58, "GridFightGainOtherRoleTraitPendingAction size mismatch");
static_assert(offsetof(GridFightGainOtherRoleTraitPendingAction, m_CandidateRoles) == 0x20, "GridFightGainOtherRoleTraitPendingAction.m_CandidateRoles offset mismatch");
static_assert(offsetof(GridFightGainOtherRoleTraitPendingAction, m_TraitConfig_k_u_BackingField) == 0x28, "GridFightGainOtherRoleTraitPendingAction.m_TraitConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGainOtherRoleTraitPendingAction, m_CandidateRoleIDs) == 0x30, "GridFightGainOtherRoleTraitPendingAction.m_CandidateRoleIDs offset mismatch");
static_assert(offsetof(GridFightGainOtherRoleTraitPendingAction, m_HandleUI) == 0x38, "GridFightGainOtherRoleTraitPendingAction.m_HandleUI offset mismatch");
static_assert(offsetof(GridFightGainOtherRoleTraitPendingAction, m_EffectController) == 0x40, "GridFightGainOtherRoleTraitPendingAction.m_EffectController offset mismatch");
static_assert(offsetof(GridFightGainOtherRoleTraitPendingAction, m_ActionID_k_u_BackingField) == 0x48, "GridFightGainOtherRoleTraitPendingAction.m_ActionID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGainOtherRoleTraitPendingAction, m_TraitEffectID_k_u_BackingField) == 0x4C, "GridFightGainOtherRoleTraitPendingAction.m_TraitEffectID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGainOtherRoleTraitPendingAction, m_TraitID_k_u_BackingField) == 0x50, "GridFightGainOtherRoleTraitPendingAction.m_TraitID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
