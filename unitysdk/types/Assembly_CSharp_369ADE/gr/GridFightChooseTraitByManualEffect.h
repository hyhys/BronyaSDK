#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitEffectBase.h"

#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE41C490)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xE41C500)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_ONTRAITCHANGE_OFFSET UNITYSDK_OFFSET(0xE41CCA0)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_TRYUPDATEROLETRAITIDS_OFFSET UNITYSDK_OFFSET(0xE41C6A0)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_SELECTTRAIT_OFFSET UNITYSDK_OFFSET(0xE41CD30)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_REGISTERACTION_OFFSET UNITYSDK_OFFSET(0xE41C300)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_CANEDIT_OFFSET UNITYSDK_OFFSET(0xE41CD90)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_CANEDITINPREPARATIONSTATE_OFFSET UNITYSDK_OFFSET(0xE41CE30)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_GETEDITICON_OFFSET UNITYSDK_OFFSET(0xE41CE90)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_STARTEDIT_OFFSET UNITYSDK_OFFSET(0xE41CF00)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_GETCANDIDATETRAITIDS_OFFSET UNITYSDK_OFFSET(0xE41D350)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_GETCANDIDATELAYERPARAMS_OFFSET UNITYSDK_OFFSET(0xE41D480)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_GET_ACTION_OFFSET UNITYSDK_OFFSET(0xE41D6B0)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_SET_ACTION_OFFSET UNITYSDK_OFFSET(0xE41D6C0)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_GET_SELECTEDTRAITIDS_OFFSET UNITYSDK_OFFSET(0xE41D6D0)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_GET_ROLEID_OFFSET UNITYSDK_OFFSET(0xE41D6E0)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_SET_ROLEID_OFFSET UNITYSDK_OFFSET(0xE41D6F0)
#define RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_GET_CANDIDATETRAITIDS_OFFSET UNITYSDK_OFFSET(0xE41D700)

namespace RPG::Client {
namespace offsets {
struct GridFightChooseTraitByManualEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68396u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Action_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SelectedTraitIDs_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_RoleID_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE41C490u;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xE41C500u;
    static constexpr int kSlot_OnUpdate = 15;
    static constexpr ::std::uintptr_t kRva_OnTraitChange = 0xE41CCA0u;
    static constexpr int kSlot_OnTraitChange = 17;
    static constexpr ::std::uintptr_t kRva_m_TryUpdateRoleTraitIDs = 0xE41C6A0u;
    static constexpr ::std::uintptr_t kRva_SelectTrait = 0xE41CD30u;
    static constexpr ::std::uintptr_t kRva_RegisterAction = 0xE41C300u;
    static constexpr ::std::uintptr_t kRva_CanEdit = 0xE41CD90u;
    static constexpr int kSlot_CanEdit = 18;
    static constexpr ::std::uintptr_t kRva_CanEditInPreparationState = 0xE41CE30u;
    static constexpr int kSlot_CanEditInPreparationState = 21;
    static constexpr ::std::uintptr_t kRva_GetEditIcon = 0xE41CE90u;
    static constexpr int kSlot_GetEditIcon = 20;
    static constexpr ::std::uintptr_t kRva_StartEdit = 0xE41CF00u;
    static constexpr int kSlot_StartEdit = 19;
    static constexpr ::std::uintptr_t kRva_m_GetCandidateTraitIDs = 0xE41D350u;
    static constexpr ::std::uintptr_t kRva_m_GetCandidateLayerParams = 0xE41D480u;
    static constexpr ::std::uintptr_t kRva_get_Action = 0xE41D6B0u;
    static constexpr ::std::uintptr_t kRva_set_Action = 0xE41D6C0u;
    static constexpr ::std::uintptr_t kRva_get_SelectedTraitIDs = 0xE41D6D0u;
    static constexpr ::std::uintptr_t kRva_get_RoleID = 0xE41D6E0u;
    static constexpr ::std::uintptr_t kRva_set_RoleID = 0xE41D6F0u;
    static constexpr ::std::uintptr_t kRva_get_CandidateTraitIDs = 0xE41D700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightChooseTraitByManualEffect_TypeDefinitionIndex = 68396u;
#pragma pack(push, 1)
class GridFightChooseTraitByManualEffect : public ::RPG::Client::GridFightTraitEffectBase {
public:
    ::RPG::Client::GridFightChooseTraitByManualAction* m_Action_k_u_BackingField; // 0x30
    ::Il2CppList<::System::UInt32>* m_SelectedTraitIDs_k_u_BackingField; // 0x38
    ::System::UInt32 m_RoleID_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE41C490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xE41C500u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::MGBHKCMHDOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::MGBHKCMHDOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OnTraitChange = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnTraitChange { static constexpr ::std::uintptr_t rva = 0xE41CCA0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnTraitChange"; using Fn = Fn_OnTraitChange; };
    ::System::Void OnTraitChange(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_ONTRAITCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_ONTRAITCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTraitChange(::System::UInt32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_m_TryUpdateRoleTraitIDs = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryUpdateRoleTraitIDs { static constexpr ::std::uintptr_t rva = 0xE41C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryUpdateRoleTraitIDs"; using Fn = Fn_m_TryUpdateRoleTraitIDs; };
    ::System::Void m_TryUpdateRoleTraitIDs(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_TRYUPDATEROLETRAITIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_TRYUPDATEROLETRAITIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelectTrait = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SelectTrait { static constexpr ::std::uintptr_t rva = 0xE41CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectTrait"; using Fn = Fn_SelectTrait; };
    ::System::Void SelectTrait(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_SELECTTRAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_SELECTTRAIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterAction = ::System::Void (*)(void*, ::RPG::Client::GridFightChooseTraitByManualAction*, const ::MethodInfo*);
    struct Hook_RegisterAction { static constexpr ::std::uintptr_t rva = 0xE41C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterAction"; using Fn = Fn_RegisterAction; };
    ::System::Void RegisterAction(::RPG::Client::GridFightChooseTraitByManualAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_REGISTERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightChooseTraitByManualAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_REGISTERACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanEdit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanEdit { static constexpr ::std::uintptr_t rva = 0xE41CD90u; static constexpr int slot = 18; static constexpr ::std::string_view name = "CanEdit"; using Fn = Fn_CanEdit; };
    ::System::Boolean CanEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_CANEDIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_CANEDIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanEdit() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_CanEditInPreparationState = ::System::Boolean (*)(void*, ::RPG::Client::PlayerPreparationState, const ::MethodInfo*);
    struct Hook_CanEditInPreparationState { static constexpr ::std::uintptr_t rva = 0xE41CE30u; static constexpr int slot = 21; static constexpr ::std::string_view name = "CanEditInPreparationState"; using Fn = Fn_CanEditInPreparationState; };
    ::System::Boolean CanEditInPreparationState(::RPG::Client::PlayerPreparationState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_CANEDITINPREPARATIONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlayerPreparationState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_CANEDITINPREPARATIONSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanEditInPreparationState(::RPG::Client::PlayerPreparationState a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_GetEditIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEditIcon { static constexpr ::std::uintptr_t rva = 0xE41CE90u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetEditIcon"; using Fn = Fn_GetEditIcon; };
    ::System::String* GetEditIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_GETEDITICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_GETEDITICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetEditIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_StartEdit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartEdit { static constexpr ::std::uintptr_t rva = 0xE41CF00u; static constexpr int slot = 19; static constexpr ::std::string_view name = "StartEdit"; using Fn = Fn_StartEdit; };
    ::System::Void StartEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_STARTEDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_STARTEDIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartEdit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_m_GetCandidateTraitIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCandidateTraitIDs { static constexpr ::std::uintptr_t rva = 0xE41D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCandidateTraitIDs"; using Fn = Fn_m_GetCandidateTraitIDs; };
    ::Il2CppList<::System::UInt32>* m_GetCandidateTraitIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_GETCANDIDATETRAITIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_GETCANDIDATETRAITIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCandidateLayerParams = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCandidateLayerParams { static constexpr ::std::uintptr_t rva = 0xE41D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCandidateLayerParams"; using Fn = Fn_m_GetCandidateLayerParams; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_GetCandidateLayerParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_GETCANDIDATELAYERPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_GETCANDIDATELAYERPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Action = ::RPG::Client::GridFightChooseTraitByManualAction* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Action { static constexpr ::std::uintptr_t rva = 0xE41D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Action"; using Fn = Fn_get_Action; };
    ::RPG::Client::GridFightChooseTraitByManualAction* get_Action(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_GET_ACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightChooseTraitByManualAction* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_GET_ACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Action = ::System::Void (*)(void*, ::RPG::Client::GridFightChooseTraitByManualAction*, const ::MethodInfo*);
    struct Hook_set_Action { static constexpr ::std::uintptr_t rva = 0xE41D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Action"; using Fn = Fn_set_Action; };
    ::System::Void set_Action(::RPG::Client::GridFightChooseTraitByManualAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_SET_ACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightChooseTraitByManualAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_SET_ACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectedTraitIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedTraitIDs { static constexpr ::std::uintptr_t rva = 0xE41D6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedTraitIDs"; using Fn = Fn_get_SelectedTraitIDs; };
    ::Il2CppList<::System::UInt32>* get_SelectedTraitIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_GET_SELECTEDTRAITIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_GET_SELECTEDTRAITIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleID { static constexpr ::std::uintptr_t rva = 0xE41D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleID"; using Fn = Fn_get_RoleID; };
    ::System::UInt32 get_RoleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_GET_ROLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_GET_ROLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RoleID { static constexpr ::std::uintptr_t rva = 0xE41D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoleID"; using Fn = Fn_set_RoleID; };
    ::System::Void set_RoleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_SET_ROLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_SET_ROLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CandidateTraitIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CandidateTraitIDs { static constexpr ::std::uintptr_t rva = 0xE41D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CandidateTraitIDs"; using Fn = Fn_get_CandidateTraitIDs; };
    ::Il2CppList<::System::UInt32>* get_CandidateTraitIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_GET_CANDIDATETRAITIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHOOSETRAITBYMANUALEFFECT_GET_CANDIDATETRAITIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightChooseTraitByManualEffect) == 0x48, "GridFightChooseTraitByManualEffect size mismatch");
static_assert(offsetof(GridFightChooseTraitByManualEffect, m_Action_k_u_BackingField) == 0x30, "GridFightChooseTraitByManualEffect.m_Action_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightChooseTraitByManualEffect, m_SelectedTraitIDs_k_u_BackingField) == 0x38, "GridFightChooseTraitByManualEffect.m_SelectedTraitIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightChooseTraitByManualEffect, m_RoleID_k_u_BackingField) == 0x40, "GridFightChooseTraitByManualEffect.m_RoleID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
