#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/PreviewSnapshot.h"

#define RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPREVIEWSNAPSHOT_CTOR_OFFSET UNITYSDK_OFFSET(0xDCB1160)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPREVIEWSNAPSHOT_CREATESELECTPOLICYSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xDCB10E0)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPREVIEWSNAPSHOT_GET_PHASEINFO_OFFSET UNITYSDK_OFFSET(0xDCB1170)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPREVIEWSNAPSHOT_SET_PHASEINFO_OFFSET UNITYSDK_OFFSET(0xDCB1180)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct SelectPolicyPreviewSnapshot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79872u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PhaseInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCB1160u;
    static constexpr ::std::uintptr_t kRva_CreateSelectPolicySnapshot = 0xDCB10E0u;
    static constexpr ::std::uintptr_t kRva_get_PhaseInfo = 0xDCB1170u;
    static constexpr ::std::uintptr_t kRva_set_PhaseInfo = 0xDCB1180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SelectPolicyPreviewSnapshot_TypeDefinitionIndex = 79872u;
#pragma pack(push, 1)
class SelectPolicyPreviewSnapshot : public ::RPG::Client::ChenLingBattle::PreviewSnapshot {
public:
    ::RPG::Client::ChenLingBattle::SelectPolicyPhaseInfo* m_PhaseInfo_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::ChenLingBattle::SelectPolicyPhaseInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCB1160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::Client::ChenLingBattle::SelectPolicyPhaseInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPREVIEWSNAPSHOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::ChenLingBattle::SelectPolicyPhaseInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPREVIEWSNAPSHOT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateSelectPolicySnapshot = ::RPG::Client::ChenLingBattle::SelectPolicyPreviewSnapshot* (*)(::System::Int32, ::RPG::Client::ChenLingBattle::SelectPolicyPhaseInfo*, const ::MethodInfo*);
    struct Hook_CreateSelectPolicySnapshot { static constexpr ::std::uintptr_t rva = 0xDCB10E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSelectPolicySnapshot"; using Fn = Fn_CreateSelectPolicySnapshot; };
    static ::RPG::Client::ChenLingBattle::SelectPolicyPreviewSnapshot* CreateSelectPolicySnapshot(::System::Int32 a1, ::RPG::Client::ChenLingBattle::SelectPolicyPhaseInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPREVIEWSNAPSHOT_CREATESELECTPOLICYSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::SelectPolicyPreviewSnapshot* (*)(::System::Int32, ::RPG::Client::ChenLingBattle::SelectPolicyPhaseInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPREVIEWSNAPSHOT_CREATESELECTPOLICYSNAPSHOT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_PhaseInfo = ::RPG::Client::ChenLingBattle::SelectPolicyPhaseInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseInfo { static constexpr ::std::uintptr_t rva = 0xDCB1170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseInfo"; using Fn = Fn_get_PhaseInfo; };
    ::RPG::Client::ChenLingBattle::SelectPolicyPhaseInfo* get_PhaseInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPREVIEWSNAPSHOT_GET_PHASEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::SelectPolicyPhaseInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPREVIEWSNAPSHOT_GET_PHASEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PhaseInfo = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::SelectPolicyPhaseInfo*, const ::MethodInfo*);
    struct Hook_set_PhaseInfo { static constexpr ::std::uintptr_t rva = 0xDCB1180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PhaseInfo"; using Fn = Fn_set_PhaseInfo; };
    ::System::Void set_PhaseInfo(::RPG::Client::ChenLingBattle::SelectPolicyPhaseInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPREVIEWSNAPSHOT_SET_PHASEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::SelectPolicyPhaseInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPREVIEWSNAPSHOT_SET_PHASEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SelectPolicyPreviewSnapshot) == 0x20, "SelectPolicyPreviewSnapshot size mismatch");
static_assert(offsetof(SelectPolicyPreviewSnapshot, m_PhaseInfo_k_u_BackingField) == 0x18, "SelectPolicyPreviewSnapshot.m_PhaseInfo_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
