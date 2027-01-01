#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitEffectBase.h"

#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE48C560)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_GET_SELECTEDROLEID_OFFSET UNITYSDK_OFFSET(0xE48C570)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xE48C610)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_ONTRAITCHANGE_OFFSET UNITYSDK_OFFSET(0xE48D0E0)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_CANEDIT_OFFSET UNITYSDK_OFFSET(0xE48D170)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_CANEDITINPREPARATIONSTATE_OFFSET UNITYSDK_OFFSET(0xE48D3C0)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_GETEDITICON_OFFSET UNITYSDK_OFFSET(0xE48D490)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_STARTEDIT_OFFSET UNITYSDK_OFFSET(0xE48D610)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_HASCANDIDATEROLE_OFFSET UNITYSDK_OFFSET(0xE48D200)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_GETCANDIDATEROLES_OFFSET UNITYSDK_OFFSET(0xE48DA90)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_ISVALIDCANDIDATEROLE_OFFSET UNITYSDK_OFFSET(0xE48DD60)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_UPDATEROLETRAITIDS_OFFSET UNITYSDK_OFFSET(0xE48C7D0)

namespace RPG::Client {
namespace offsets {
struct GridFightGainOtherRoleTraitTraitEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68394u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Proto = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE48C560u;
    static constexpr ::std::uintptr_t kRva_get_SelectedRoleID = 0xE48C570u;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xE48C610u;
    static constexpr int kSlot_OnUpdate = 15;
    static constexpr ::std::uintptr_t kRva_OnTraitChange = 0xE48D0E0u;
    static constexpr int kSlot_OnTraitChange = 17;
    static constexpr ::std::uintptr_t kRva_CanEdit = 0xE48D170u;
    static constexpr int kSlot_CanEdit = 18;
    static constexpr ::std::uintptr_t kRva_CanEditInPreparationState = 0xE48D3C0u;
    static constexpr int kSlot_CanEditInPreparationState = 21;
    static constexpr ::std::uintptr_t kRva_GetEditIcon = 0xE48D490u;
    static constexpr int kSlot_GetEditIcon = 20;
    static constexpr ::std::uintptr_t kRva_StartEdit = 0xE48D610u;
    static constexpr int kSlot_StartEdit = 19;
    static constexpr ::std::uintptr_t kRva_m_HasCandidateRole = 0xE48D200u;
    static constexpr ::std::uintptr_t kRva_m_GetCandidateRoles = 0xE48DA90u;
    static constexpr ::std::uintptr_t kRva_m_IsValidCandidateRole = 0xE48DD60u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRoleTraitIDs = 0xE48C7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGainOtherRoleTraitTraitEffect_TypeDefinitionIndex = 68394u;
#pragma pack(push, 1)
class GridFightGainOtherRoleTraitTraitEffect : public ::RPG::Client::GridFightTraitEffectBase {
public:
    using u_u_c = ::RPG::Client::GridFightGainOtherRoleTraitTraitEffect__u_u_c;
    ::MGBHKCMHDOK* m_Proto; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE48C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_SelectedRoleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedRoleID { static constexpr ::std::uintptr_t rva = 0xE48C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedRoleID"; using Fn = Fn_get_SelectedRoleID; };
    ::System::UInt32 get_SelectedRoleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_GET_SELECTEDROLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_GET_SELECTEDROLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xE48C610u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::MGBHKCMHDOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::MGBHKCMHDOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OnTraitChange = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnTraitChange { static constexpr ::std::uintptr_t rva = 0xE48D0E0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnTraitChange"; using Fn = Fn_OnTraitChange; };
    ::System::Void OnTraitChange(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_ONTRAITCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_ONTRAITCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTraitChange(::System::UInt32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_CanEdit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanEdit { static constexpr ::std::uintptr_t rva = 0xE48D170u; static constexpr int slot = 18; static constexpr ::std::string_view name = "CanEdit"; using Fn = Fn_CanEdit; };
    ::System::Boolean CanEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_CANEDIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_CANEDIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanEdit() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_CanEditInPreparationState = ::System::Boolean (*)(void*, ::RPG::Client::PlayerPreparationState, const ::MethodInfo*);
    struct Hook_CanEditInPreparationState { static constexpr ::std::uintptr_t rva = 0xE48D3C0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "CanEditInPreparationState"; using Fn = Fn_CanEditInPreparationState; };
    ::System::Boolean CanEditInPreparationState(::RPG::Client::PlayerPreparationState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_CANEDITINPREPARATIONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlayerPreparationState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_CANEDITINPREPARATIONSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanEditInPreparationState(::RPG::Client::PlayerPreparationState a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_GetEditIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEditIcon { static constexpr ::std::uintptr_t rva = 0xE48D490u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetEditIcon"; using Fn = Fn_GetEditIcon; };
    ::System::String* GetEditIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_GETEDITICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_GETEDITICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetEditIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_StartEdit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartEdit { static constexpr ::std::uintptr_t rva = 0xE48D610u; static constexpr int slot = 19; static constexpr ::std::string_view name = "StartEdit"; using Fn = Fn_StartEdit; };
    ::System::Void StartEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_STARTEDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_STARTEDIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartEdit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_m_HasCandidateRole = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasCandidateRole { static constexpr ::std::uintptr_t rva = 0xE48D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasCandidateRole"; using Fn = Fn_m_HasCandidateRole; };
    ::System::Boolean m_HasCandidateRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_HASCANDIDATEROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_HASCANDIDATEROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCandidateRoles = ::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCandidateRoles { static constexpr ::std::uintptr_t rva = 0xE48DA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCandidateRoles"; using Fn = Fn_m_GetCandidateRoles; };
    ::Il2CppList<::RPG::Client::GridFightRole*>* m_GetCandidateRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_GETCANDIDATEROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_GETCANDIDATEROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsValidCandidateRole = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_IsValidCandidateRole { static constexpr ::std::uintptr_t rva = 0xE48DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsValidCandidateRole"; using Fn = Fn_m_IsValidCandidateRole; };
    ::System::Boolean m_IsValidCandidateRole(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_ISVALIDCANDIDATEROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_ISVALIDCANDIDATEROLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateRoleTraitIDs = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_UpdateRoleTraitIDs { static constexpr ::std::uintptr_t rva = 0xE48C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRoleTraitIDs"; using Fn = Fn_m_UpdateRoleTraitIDs; };
    ::System::Void m_UpdateRoleTraitIDs(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_UPDATEROLETRAITIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITTRAITEFFECT_UPDATEROLETRAITIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGainOtherRoleTraitTraitEffect) == 0x38, "GridFightGainOtherRoleTraitTraitEffect size mismatch");
static_assert(offsetof(GridFightGainOtherRoleTraitTraitEffect, m_Proto) == 0x30, "GridFightGainOtherRoleTraitTraitEffect.m_Proto offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
