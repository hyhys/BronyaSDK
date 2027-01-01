#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightProtoPendingAction.h"

#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE41BB30)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_GETACTIONID_OFFSET UNITYSDK_OFFSET(0xE41BD60)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xE41BDA0)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_SYNCFROMPROTO_OFFSET UNITYSDK_OFFSET(0xE41BBA0)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_SELECTTRAIT_OFFSET UNITYSDK_OFFSET(0xE41BE40)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_ONSTART_OFFSET UNITYSDK_OFFSET(0xE41BFB0)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_ONFINISH_OFFSET UNITYSDK_OFFSET(0xE41C380)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE41C3E0)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE41C3F0)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_GET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE41C400)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_SET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE41C410)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_GET_TRAITEFFECTID_OFFSET UNITYSDK_OFFSET(0xE41C420)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_SET_TRAITEFFECTID_OFFSET UNITYSDK_OFFSET(0xE41C430)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_GET_ROLEID_OFFSET UNITYSDK_OFFSET(0xE41C440)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_SET_ROLEID_OFFSET UNITYSDK_OFFSET(0xE41C450)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_GET_TRAITCONFIG_OFFSET UNITYSDK_OFFSET(0xE41C460)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_SET_TRAITCONFIG_OFFSET UNITYSDK_OFFSET(0xE41C470)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_GET_CANDIDATETRAITIDS_OFFSET UNITYSDK_OFFSET(0xE41C480)

namespace RPG::Client {
namespace offsets {
struct GridFightChooseTraitByManualAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68322u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HandleUI = 0x20u;
    static constexpr ::std::size_t kField_m_CandidateTraitIDs_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TraitConfig_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ActionID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_TraitID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_TraitEffectID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_RoleID_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE41BB30u;
    static constexpr ::std::uintptr_t kRva_GetActionID = 0xE41BD60u;
    static constexpr int kSlot_GetActionID = 11;
    static constexpr ::std::uintptr_t kRva_Update = 0xE41BDA0u;
    static constexpr int kSlot_Update = 12;
    static constexpr ::std::uintptr_t kRva_m_SyncFromProto = 0xE41BBA0u;
    static constexpr ::std::uintptr_t kRva_SelectTrait = 0xE41BE40u;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xE41BFB0u;
    static constexpr int kSlot_m_OnStart = 6;
    static constexpr ::std::uintptr_t kRva_m_OnFinish = 0xE41C380u;
    static constexpr int kSlot_m_OnFinish = 7;
    static constexpr ::std::uintptr_t kRva_get_ActionID = 0xE41C3E0u;
    static constexpr ::std::uintptr_t kRva_set_ActionID = 0xE41C3F0u;
    static constexpr ::std::uintptr_t kRva_get_TraitID = 0xE41C400u;
    static constexpr int kSlot_get_TraitID = 14;
    static constexpr ::std::uintptr_t kRva_set_TraitID = 0xE41C410u;
    static constexpr ::std::uintptr_t kRva_get_TraitEffectID = 0xE41C420u;
    static constexpr int kSlot_get_TraitEffectID = 15;
    static constexpr ::std::uintptr_t kRva_set_TraitEffectID = 0xE41C430u;
    static constexpr ::std::uintptr_t kRva_get_RoleID = 0xE41C440u;
    static constexpr ::std::uintptr_t kRva_set_RoleID = 0xE41C450u;
    static constexpr ::std::uintptr_t kRva_get_TraitConfig = 0xE41C460u;
    static constexpr ::std::uintptr_t kRva_set_TraitConfig = 0xE41C470u;
    static constexpr ::std::uintptr_t kRva_get_CandidateTraitIDs = 0xE41C480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightChooseTraitByManualAction_TypeDefinitionIndex = 68322u;
#pragma pack(push, 1)
class GridFightChooseTraitByManualAction : public ::RPG::Client::GridFightProtoPendingAction {
public:
    ::RPG::Client::LuaUIController* m_HandleUI; // 0x20
    ::Il2CppList<::System::UInt32>* m_CandidateTraitIDs_k_u_BackingField; // 0x28
    ::RPG::Client::GridFightTraitConfig* m_TraitConfig_k_u_BackingField; // 0x30
    ::System::UInt32 m_ActionID_k_u_BackingField; // 0x38
    ::System::UInt32 m_TraitID_k_u_BackingField; // 0x3C
    ::System::UInt32 m_TraitEffectID_k_u_BackingField; // 0x40
    ::System::UInt32 m_RoleID_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE41BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionID { static constexpr ::std::uintptr_t rva = 0xE41BD60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetActionID"; using Fn = Fn_GetActionID; };
    ::System::UInt32 GetActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_GETACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_GETACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Update = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE41BDA0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::CHCHAJIANIM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_m_SyncFromProto = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_m_SyncFromProto { static constexpr ::std::uintptr_t rva = 0xE41BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncFromProto"; using Fn = Fn_m_SyncFromProto; };
    ::System::Void m_SyncFromProto(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_SYNCFROMPROTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_SYNCFROMPROTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelectTrait = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SelectTrait { static constexpr ::std::uintptr_t rva = 0xE41BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectTrait"; using Fn = Fn_SelectTrait; };
    ::System::Void SelectTrait(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_SELECTTRAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_SELECTTRAIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xE41BFB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinish { static constexpr ::std::uintptr_t rva = 0xE41C380u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_OnFinish"; using Fn = Fn_m_OnFinish; };
    ::System::Void m_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionID { static constexpr ::std::uintptr_t rva = 0xE41C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionID"; using Fn = Fn_get_ActionID; };
    ::System::UInt32 get_ActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_GET_ACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_GET_ACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActionID { static constexpr ::std::uintptr_t rva = 0xE41C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionID"; using Fn = Fn_set_ActionID; };
    ::System::Void set_ActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_SET_ACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_SET_ACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitID { static constexpr ::std::uintptr_t rva = 0xE41C400u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_TraitID"; using Fn = Fn_get_TraitID; };
    ::System::UInt32 get_TraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_GET_TRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_GET_TRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TraitID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_TraitID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TraitID { static constexpr ::std::uintptr_t rva = 0xE41C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitID"; using Fn = Fn_set_TraitID; };
    ::System::Void set_TraitID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_SET_TRAITID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_SET_TRAITID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitEffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitEffectID { static constexpr ::std::uintptr_t rva = 0xE41C420u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_TraitEffectID"; using Fn = Fn_get_TraitEffectID; };
    ::System::UInt32 get_TraitEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_GET_TRAITEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_GET_TRAITEFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TraitEffectID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_TraitEffectID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TraitEffectID { static constexpr ::std::uintptr_t rva = 0xE41C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitEffectID"; using Fn = Fn_set_TraitEffectID; };
    ::System::Void set_TraitEffectID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_SET_TRAITEFFECTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_SET_TRAITEFFECTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleID { static constexpr ::std::uintptr_t rva = 0xE41C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleID"; using Fn = Fn_get_RoleID; };
    ::System::UInt32 get_RoleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_GET_ROLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_GET_ROLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RoleID { static constexpr ::std::uintptr_t rva = 0xE41C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoleID"; using Fn = Fn_set_RoleID; };
    ::System::Void set_RoleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_SET_ROLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_SET_ROLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitConfig = ::RPG::Client::GridFightTraitConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitConfig { static constexpr ::std::uintptr_t rva = 0xE41C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitConfig"; using Fn = Fn_get_TraitConfig; };
    ::RPG::Client::GridFightTraitConfig* get_TraitConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_GET_TRAITCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_GET_TRAITCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*);
    struct Hook_set_TraitConfig { static constexpr ::std::uintptr_t rva = 0xE41C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitConfig"; using Fn = Fn_set_TraitConfig; };
    ::System::Void set_TraitConfig(::RPG::Client::GridFightTraitConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_SET_TRAITCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_SET_TRAITCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CandidateTraitIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CandidateTraitIDs { static constexpr ::std::uintptr_t rva = 0xE41C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CandidateTraitIDs"; using Fn = Fn_get_CandidateTraitIDs; };
    ::Il2CppList<::System::UInt32>* get_CandidateTraitIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_GET_CANDIDATETRAITIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALACTION_GET_CANDIDATETRAITIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightChooseTraitByManualAction) == 0x48, "GridFightChooseTraitByManualAction size mismatch");
static_assert(offsetof(GridFightChooseTraitByManualAction, m_HandleUI) == 0x20, "GridFightChooseTraitByManualAction.m_HandleUI offset mismatch");
static_assert(offsetof(GridFightChooseTraitByManualAction, m_CandidateTraitIDs_k_u_BackingField) == 0x28, "GridFightChooseTraitByManualAction.m_CandidateTraitIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightChooseTraitByManualAction, m_TraitConfig_k_u_BackingField) == 0x30, "GridFightChooseTraitByManualAction.m_TraitConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightChooseTraitByManualAction, m_ActionID_k_u_BackingField) == 0x38, "GridFightChooseTraitByManualAction.m_ActionID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightChooseTraitByManualAction, m_TraitID_k_u_BackingField) == 0x3C, "GridFightChooseTraitByManualAction.m_TraitID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightChooseTraitByManualAction, m_TraitEffectID_k_u_BackingField) == 0x40, "GridFightChooseTraitByManualAction.m_TraitEffectID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightChooseTraitByManualAction, m_RoleID_k_u_BackingField) == 0x44, "GridFightChooseTraitByManualAction.m_RoleID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
