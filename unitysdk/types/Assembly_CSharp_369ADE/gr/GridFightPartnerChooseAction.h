#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitChooseBaseAction.h"

#define RPG_CLIENT_GRIDFIGHTPARTNERCHOOSEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE53BBB0)
#define RPG_CLIENT_GRIDFIGHTPARTNERCHOOSEACTION_SYNC_OFFSET UNITYSDK_OFFSET(0xE53BBC0)
#define RPG_CLIENT_GRIDFIGHTPARTNERCHOOSEACTION_SELECTMEMBER_OFFSET UNITYSDK_OFFSET(0xE53BDB0)
#define RPG_CLIENT_GRIDFIGHTPARTNERCHOOSEACTION_GET_ROLEOPTIONS_OFFSET UNITYSDK_OFFSET(0xE53BE70)
#define RPG_CLIENT_GRIDFIGHTPARTNERCHOOSEACTION_SET_ROLEOPTIONS_OFFSET UNITYSDK_OFFSET(0xE53BE80)

namespace RPG::Client {
namespace offsets {
struct GridFightPartnerChooseAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68328u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoleOptions_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE53BBB0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE53BBC0u;
    static constexpr ::std::uintptr_t kRva_SelectMember = 0xE53BDB0u;
    static constexpr int kSlot_SelectMember = 12;
    static constexpr ::std::uintptr_t kRva_get_RoleOptions = 0xE53BE70u;
    static constexpr ::std::uintptr_t kRva_set_RoleOptions = 0xE53BE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPartnerChooseAction_TypeDefinitionIndex = 68328u;
#pragma pack(push, 1)
class GridFightPartnerChooseAction : public ::RPG::Client::GridFightTraitChooseBaseAction {
public:
    using u_u_c = ::RPG::Client::GridFightPartnerChooseAction__u_u_c;
    ::Il2CppList<::RPG::Client::GridFightRole*>* m_RoleOptions_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE53BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERCHOOSEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERCHOOSEACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE53BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERCHOOSEACTION_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERCHOOSEACTION_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelectMember = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SelectMember { static constexpr ::std::uintptr_t rva = 0xE53BDB0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "SelectMember"; using Fn = Fn_SelectMember; };
    ::System::Void SelectMember(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERCHOOSEACTION_SELECTMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERCHOOSEACTION_SELECTMEMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SelectMember(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_RoleOptions = ::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleOptions { static constexpr ::std::uintptr_t rva = 0xE53BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleOptions"; using Fn = Fn_get_RoleOptions; };
    ::Il2CppList<::RPG::Client::GridFightRole*>* get_RoleOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERCHOOSEACTION_GET_ROLEOPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERCHOOSEACTION_GET_ROLEOPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoleOptions = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightRole*>*, const ::MethodInfo*);
    struct Hook_set_RoleOptions { static constexpr ::std::uintptr_t rva = 0xE53BE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoleOptions"; using Fn = Fn_set_RoleOptions; };
    ::System::Void set_RoleOptions(::Il2CppList<::RPG::Client::GridFightRole*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERCHOOSEACTION_SET_ROLEOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightRole*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERCHOOSEACTION_SET_ROLEOPTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPartnerChooseAction) == 0x38, "GridFightPartnerChooseAction size mismatch");
static_assert(offsetof(GridFightPartnerChooseAction, m_RoleOptions_k_u_BackingField) == 0x30, "GridFightPartnerChooseAction.m_RoleOptions_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
