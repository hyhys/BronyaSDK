#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA647C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROL_GET_TYPEDDATACONTEXT_OFFSET UNITYSDK_OFFSET(0xEA63BD0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROL_SET_TYPEDDATACONTEXT_OFFSET UNITYSDK_OFFSET(0xEA5F140)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xEA63D60)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROL_MOIOMPLMGPF_OFFSET UNITYSDK_OFFSET(0xEA63C10)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROL_EHFDFKJGFBB_OFFSET UNITYSDK_OFFSET(0xEA644A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA63EB0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftOrderRequirementControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84681u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA647C0u;
    static constexpr ::std::uintptr_t kRva_get_TypedDataContext = 0xEA63BD0u;
    static constexpr ::std::uintptr_t kRva_set_TypedDataContext = 0xEA5F140u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xEA63D60u;
    static constexpr ::std::uintptr_t kRva_MOIOMPLMGPF = 0xEA63C10u;
    static constexpr ::std::uintptr_t kRva_EHFDFKJGFBB = 0xEA644A0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA63EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftOrderRequirementControl_TypeDefinitionIndex = 84681u;
#pragma pack(push, 1)
class MechCraftOrderRequirementControl : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftOrderRequirementControlBinder* m_Binder; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA647C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypedDataContext = ::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypedDataContext { static constexpr ::std::uintptr_t rva = 0xEA63BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypedDataContext"; using Fn = Fn_get_TypedDataContext; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel* get_TypedDataContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROL_GET_TYPEDDATACONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROL_GET_TYPEDDATACONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TypedDataContext = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel*, const ::MethodInfo*);
    struct Hook_set_TypedDataContext { static constexpr ::std::uintptr_t rva = 0xEA5F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TypedDataContext"; using Fn = Fn_set_TypedDataContext; };
    ::System::Void set_TypedDataContext(::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROL_SET_TYPEDDATACONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROL_SET_TYPEDDATACONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xEA63D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIOMPLMGPF = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel*, const ::MethodInfo*);
    struct Hook_MOIOMPLMGPF { static constexpr ::std::uintptr_t rva = 0xEA63C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIOMPLMGPF"; using Fn = Fn_MOIOMPLMGPF; };
    ::System::Void MOIOMPLMGPF(::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROL_MOIOMPLMGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROL_MOIOMPLMGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHFDFKJGFBB = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_EHFDFKJGFBB { static constexpr ::std::uintptr_t rva = 0xEA644A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFDFKJGFBB"; using Fn = Fn_EHFDFKJGFBB; };
    ::System::Void EHFDFKJGFBB(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROL_EHFDFKJGFBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROL_EHFDFKJGFBB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA63EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderRequirementViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERREQUIREMENTCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftOrderRequirementControl) == 0x28, "MechCraftOrderRequirementControl size mismatch");
static_assert(offsetof(MechCraftOrderRequirementControl, LFGMLJCCPCH) == 0x18, "MechCraftOrderRequirementControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftOrderRequirementControl, m_Binder) == 0x20, "MechCraftOrderRequirementControl.m_Binder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
