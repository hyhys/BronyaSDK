#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightProtoPendingAction.h"

#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE3DEC60)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE3DEB10)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE3DEB20)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_GET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE3DEB30)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_SET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE3DEB40)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_GET_TRAITEFFECTID_OFFSET UNITYSDK_OFFSET(0xE3DEB50)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_SET_TRAITEFFECTID_OFFSET UNITYSDK_OFFSET(0xE3DEB60)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_GET_CANDIDATEROLES_OFFSET UNITYSDK_OFFSET(0xE3DEB70)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_GET_TRAITCONFIG_OFFSET UNITYSDK_OFFSET(0xE3DEBB0)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_SET_TRAITCONFIG_OFFSET UNITYSDK_OFFSET(0xE3DEBC0)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_GET_EFFECT_OFFSET UNITYSDK_OFFSET(0xE3DEBD0)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_GET_LASTSELECTEDROLE_OFFSET UNITYSDK_OFFSET(0xE3DEC40)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_SET_LASTSELECTEDROLE_OFFSET UNITYSDK_OFFSET(0xE3DEC50)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_GETACTIONID_OFFSET UNITYSDK_OFFSET(0xE3DEE70)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xE3DEEB0)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_SYNCFROMPROTO_OFFSET UNITYSDK_OFFSET(0xE3DECC0)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_REFRESHCANDIDATEROLES_OFFSET UNITYSDK_OFFSET(0xE3DEF50)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_SETEFFECTCONTROLLER_OFFSET UNITYSDK_OFFSET(0xE3DF730)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_SELECTROLE_OFFSET UNITYSDK_OFFSET(0xE3DF780)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_ONSTART_OFFSET UNITYSDK_OFFSET(0xE3DF9A0)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_ONFINISH_OFFSET UNITYSDK_OFFSET(0xE3DFAA0)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_PLAYFINISHEFFECTS_OFFSET UNITYSDK_OFFSET(0xE3DFB10)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_PLAYSELECTEDROLEEFFECT_OFFSET UNITYSDK_OFFSET(0xE3DFCE0)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_GETBASETRAITROLES_OFFSET UNITYSDK_OFFSET(0xE3DFDA0)

namespace RPG::Client {
namespace offsets {
struct GridFightAdditionalTraitRoleChoosePendingAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67887u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CandidateRoles = 0x20u;
    static constexpr ::std::size_t kField_m_EffectController = 0x28u;
    static constexpr ::std::size_t kField_m_TraitConfig_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_HandleUI = 0x38u;
    static constexpr ::std::size_t kField_m_LastSelectedRole_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_TraitEffectID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_ActionID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_TraitID_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3DEC60u;
    static constexpr ::std::uintptr_t kRva_get_ActionID = 0xE3DEB10u;
    static constexpr ::std::uintptr_t kRva_set_ActionID = 0xE3DEB20u;
    static constexpr ::std::uintptr_t kRva_get_TraitID = 0xE3DEB30u;
    static constexpr int kSlot_get_TraitID = 14;
    static constexpr ::std::uintptr_t kRva_set_TraitID = 0xE3DEB40u;
    static constexpr ::std::uintptr_t kRva_get_TraitEffectID = 0xE3DEB50u;
    static constexpr int kSlot_get_TraitEffectID = 15;
    static constexpr ::std::uintptr_t kRva_set_TraitEffectID = 0xE3DEB60u;
    static constexpr ::std::uintptr_t kRva_get_CandidateRoles = 0xE3DEB70u;
    static constexpr ::std::uintptr_t kRva_get_TraitConfig = 0xE3DEBB0u;
    static constexpr ::std::uintptr_t kRva_set_TraitConfig = 0xE3DEBC0u;
    static constexpr ::std::uintptr_t kRva_get_Effect = 0xE3DEBD0u;
    static constexpr ::std::uintptr_t kRva_get_LastSelectedRole = 0xE3DEC40u;
    static constexpr ::std::uintptr_t kRva_set_LastSelectedRole = 0xE3DEC50u;
    static constexpr ::std::uintptr_t kRva_GetActionID = 0xE3DEE70u;
    static constexpr int kSlot_GetActionID = 11;
    static constexpr ::std::uintptr_t kRva_Update = 0xE3DEEB0u;
    static constexpr int kSlot_Update = 12;
    static constexpr ::std::uintptr_t kRva_m_SyncFromProto = 0xE3DECC0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshCandidateRoles = 0xE3DEF50u;
    static constexpr ::std::uintptr_t kRva_SetEffectController = 0xE3DF730u;
    static constexpr ::std::uintptr_t kRva_SelectRole = 0xE3DF780u;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xE3DF9A0u;
    static constexpr int kSlot_m_OnStart = 6;
    static constexpr ::std::uintptr_t kRva_m_OnFinish = 0xE3DFAA0u;
    static constexpr int kSlot_m_OnFinish = 7;
    static constexpr ::std::uintptr_t kRva_m_PlayFinishEffects = 0xE3DFB10u;
    static constexpr ::std::uintptr_t kRva_m_PlaySelectedRoleEffect = 0xE3DFCE0u;
    static constexpr ::std::uintptr_t kRva_m_GetBaseTraitRoles = 0xE3DFDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAdditionalTraitRoleChoosePendingAction_TypeDefinitionIndex = 67887u;
#pragma pack(push, 1)
class GridFightAdditionalTraitRoleChoosePendingAction : public ::RPG::Client::GridFightProtoPendingAction {
public:
    using u_u_c = ::RPG::Client::GridFightAdditionalTraitRoleChoosePendingAction__u_u_c;
    using u_u_c_u_DisplayClass33_0 = ::RPG::Client::GridFightAdditionalTraitRoleChoosePendingAction__u_u_c_u_DisplayClass33_0;
    ::Il2CppList<::RPG::Client::GridFightRole*>* m_CandidateRoles; // 0x20
    ::RPG::Client::GridFightEffectController* m_EffectController; // 0x28
    ::RPG::Client::GridFightTraitConfig* m_TraitConfig_k_u_BackingField; // 0x30
    ::RPG::Client::LuaUIController* m_HandleUI; // 0x38
    ::RPG::Client::GridFightRole* m_LastSelectedRole_k_u_BackingField; // 0x40
    ::System::UInt32 m_TraitEffectID_k_u_BackingField; // 0x48
    ::System::UInt32 m_ActionID_k_u_BackingField; // 0x4C
    ::System::UInt32 m_TraitID_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3DEC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionID { static constexpr ::std::uintptr_t rva = 0xE3DEB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionID"; using Fn = Fn_get_ActionID; };
    ::System::UInt32 get_ActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_GET_ACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_GET_ACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActionID { static constexpr ::std::uintptr_t rva = 0xE3DEB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionID"; using Fn = Fn_set_ActionID; };
    ::System::Void set_ActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_SET_ACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_SET_ACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitID { static constexpr ::std::uintptr_t rva = 0xE3DEB30u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_TraitID"; using Fn = Fn_get_TraitID; };
    ::System::UInt32 get_TraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_GET_TRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_GET_TRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TraitID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_TraitID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TraitID { static constexpr ::std::uintptr_t rva = 0xE3DEB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitID"; using Fn = Fn_set_TraitID; };
    ::System::Void set_TraitID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_SET_TRAITID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_SET_TRAITID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitEffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitEffectID { static constexpr ::std::uintptr_t rva = 0xE3DEB50u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_TraitEffectID"; using Fn = Fn_get_TraitEffectID; };
    ::System::UInt32 get_TraitEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_GET_TRAITEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_GET_TRAITEFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TraitEffectID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_TraitEffectID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TraitEffectID { static constexpr ::std::uintptr_t rva = 0xE3DEB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitEffectID"; using Fn = Fn_set_TraitEffectID; };
    ::System::Void set_TraitEffectID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_SET_TRAITEFFECTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_SET_TRAITEFFECTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CandidateRoles = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CandidateRoles { static constexpr ::std::uintptr_t rva = 0xE3DEB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CandidateRoles"; using Fn = Fn_get_CandidateRoles; };
    ::Il2CppObject* get_CandidateRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_GET_CANDIDATEROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_GET_CANDIDATEROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitConfig = ::RPG::Client::GridFightTraitConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitConfig { static constexpr ::std::uintptr_t rva = 0xE3DEBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitConfig"; using Fn = Fn_get_TraitConfig; };
    ::RPG::Client::GridFightTraitConfig* get_TraitConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_GET_TRAITCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_GET_TRAITCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*);
    struct Hook_set_TraitConfig { static constexpr ::std::uintptr_t rva = 0xE3DEBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitConfig"; using Fn = Fn_set_TraitConfig; };
    ::System::Void set_TraitConfig(::RPG::Client::GridFightTraitConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_SET_TRAITCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_SET_TRAITCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Effect = ::RPG::Client::IGridFightTraitEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Effect { static constexpr ::std::uintptr_t rva = 0xE3DEBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Effect"; using Fn = Fn_get_Effect; };
    ::RPG::Client::IGridFightTraitEffect* get_Effect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_GET_EFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightTraitEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_GET_EFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastSelectedRole = ::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastSelectedRole { static constexpr ::std::uintptr_t rva = 0xE3DEC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastSelectedRole"; using Fn = Fn_get_LastSelectedRole; };
    ::RPG::Client::GridFightRole* get_LastSelectedRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_GET_LASTSELECTEDROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_GET_LASTSELECTEDROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastSelectedRole = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_set_LastSelectedRole { static constexpr ::std::uintptr_t rva = 0xE3DEC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastSelectedRole"; using Fn = Fn_set_LastSelectedRole; };
    ::System::Void set_LastSelectedRole(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_SET_LASTSELECTEDROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_SET_LASTSELECTEDROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionID { static constexpr ::std::uintptr_t rva = 0xE3DEE70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetActionID"; using Fn = Fn_GetActionID; };
    ::System::UInt32 GetActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_GETACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_GETACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Update = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE3DEEB0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::CHCHAJIANIM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_m_SyncFromProto = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_m_SyncFromProto { static constexpr ::std::uintptr_t rva = 0xE3DECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncFromProto"; using Fn = Fn_m_SyncFromProto; };
    ::System::Void m_SyncFromProto(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_SYNCFROMPROTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_SYNCFROMPROTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshCandidateRoles = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshCandidateRoles { static constexpr ::std::uintptr_t rva = 0xE3DEF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshCandidateRoles"; using Fn = Fn_m_RefreshCandidateRoles; };
    ::System::Void m_RefreshCandidateRoles(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_REFRESHCANDIDATEROLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_REFRESHCANDIDATEROLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEffectController = ::System::Void (*)(void*, ::RPG::Client::GridFightEffectController*, const ::MethodInfo*);
    struct Hook_SetEffectController { static constexpr ::std::uintptr_t rva = 0xE3DF730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEffectController"; using Fn = Fn_SetEffectController; };
    ::System::Void SetEffectController(::RPG::Client::GridFightEffectController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_SETEFFECTCONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEffectController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_SETEFFECTCONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelectRole = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SelectRole { static constexpr ::std::uintptr_t rva = 0xE3DF780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectRole"; using Fn = Fn_SelectRole; };
    ::System::Void SelectRole(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_SELECTROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_SELECTROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xE3DF9A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinish { static constexpr ::std::uintptr_t rva = 0xE3DFAA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_OnFinish"; using Fn = Fn_m_OnFinish; };
    ::System::Void m_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_PlayFinishEffects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayFinishEffects { static constexpr ::std::uintptr_t rva = 0xE3DFB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayFinishEffects"; using Fn = Fn_m_PlayFinishEffects; };
    ::System::Void m_PlayFinishEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_PLAYFINISHEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_PLAYFINISHEFFECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlaySelectedRoleEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlaySelectedRoleEffect { static constexpr ::std::uintptr_t rva = 0xE3DFCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlaySelectedRoleEffect"; using Fn = Fn_m_PlaySelectedRoleEffect; };
    ::System::Void m_PlaySelectedRoleEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_PLAYSELECTEDROLEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_PLAYSELECTEDROLEEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBaseTraitRoles = ::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBaseTraitRoles { static constexpr ::std::uintptr_t rva = 0xE3DFDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBaseTraitRoles"; using Fn = Fn_m_GetBaseTraitRoles; };
    ::Il2CppList<::RPG::Client::GridFightRole*>* m_GetBaseTraitRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_GETBASETRAITROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSEPENDINGACTION_GETBASETRAITROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAdditionalTraitRoleChoosePendingAction) == 0x58, "GridFightAdditionalTraitRoleChoosePendingAction size mismatch");
static_assert(offsetof(GridFightAdditionalTraitRoleChoosePendingAction, m_CandidateRoles) == 0x20, "GridFightAdditionalTraitRoleChoosePendingAction.m_CandidateRoles offset mismatch");
static_assert(offsetof(GridFightAdditionalTraitRoleChoosePendingAction, m_EffectController) == 0x28, "GridFightAdditionalTraitRoleChoosePendingAction.m_EffectController offset mismatch");
static_assert(offsetof(GridFightAdditionalTraitRoleChoosePendingAction, m_TraitConfig_k_u_BackingField) == 0x30, "GridFightAdditionalTraitRoleChoosePendingAction.m_TraitConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightAdditionalTraitRoleChoosePendingAction, m_HandleUI) == 0x38, "GridFightAdditionalTraitRoleChoosePendingAction.m_HandleUI offset mismatch");
static_assert(offsetof(GridFightAdditionalTraitRoleChoosePendingAction, m_LastSelectedRole_k_u_BackingField) == 0x40, "GridFightAdditionalTraitRoleChoosePendingAction.m_LastSelectedRole_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightAdditionalTraitRoleChoosePendingAction, m_TraitEffectID_k_u_BackingField) == 0x48, "GridFightAdditionalTraitRoleChoosePendingAction.m_TraitEffectID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightAdditionalTraitRoleChoosePendingAction, m_ActionID_k_u_BackingField) == 0x4C, "GridFightAdditionalTraitRoleChoosePendingAction.m_ActionID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightAdditionalTraitRoleChoosePendingAction, m_TraitID_k_u_BackingField) == 0x50, "GridFightAdditionalTraitRoleChoosePendingAction.m_TraitID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
