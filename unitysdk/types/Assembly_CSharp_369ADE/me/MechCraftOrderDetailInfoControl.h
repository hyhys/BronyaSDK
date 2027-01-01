#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA5F1C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROL_GET_TYPEDDATACONTEXT_OFFSET UNITYSDK_OFFSET(0xEA5E8C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROL_SET_TYPEDDATACONTEXT_OFFSET UNITYSDK_OFFSET(0xEA5E900)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xEA5EAD0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROL_MOIOMPLMGPF_OFFSET UNITYSDK_OFFSET(0xEA5E980)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROL_EHFDFKJGFBB_OFFSET UNITYSDK_OFFSET(0xEA5EF80)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA5EC20)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftOrderDetailInfoControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84672u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA5F1C0u;
    static constexpr ::std::uintptr_t kRva_get_TypedDataContext = 0xEA5E8C0u;
    static constexpr ::std::uintptr_t kRva_set_TypedDataContext = 0xEA5E900u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xEA5EAD0u;
    static constexpr ::std::uintptr_t kRva_MOIOMPLMGPF = 0xEA5E980u;
    static constexpr ::std::uintptr_t kRva_EHFDFKJGFBB = 0xEA5EF80u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA5EC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftOrderDetailInfoControl_TypeDefinitionIndex = 84672u;
#pragma pack(push, 1)
class MechCraftOrderDetailInfoControl : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::MechCraft::ViewModel::MechCraftOrderDetailInfoViewModel* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftOrderDetailInfoControlBinder* m_Binder; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA5F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypedDataContext = ::RPG::Client::MechCraft::ViewModel::MechCraftOrderDetailInfoViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypedDataContext { static constexpr ::std::uintptr_t rva = 0xEA5E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypedDataContext"; using Fn = Fn_get_TypedDataContext; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftOrderDetailInfoViewModel* get_TypedDataContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROL_GET_TYPEDDATACONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftOrderDetailInfoViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROL_GET_TYPEDDATACONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TypedDataContext = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderDetailInfoViewModel*, const ::MethodInfo*);
    struct Hook_set_TypedDataContext { static constexpr ::std::uintptr_t rva = 0xEA5E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TypedDataContext"; using Fn = Fn_set_TypedDataContext; };
    ::System::Void set_TypedDataContext(::RPG::Client::MechCraft::ViewModel::MechCraftOrderDetailInfoViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROL_SET_TYPEDDATACONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderDetailInfoViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROL_SET_TYPEDDATACONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderDetailInfoViewModel*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xEA5EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::RPG::Client::MechCraft::ViewModel::MechCraftOrderDetailInfoViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderDetailInfoViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIOMPLMGPF = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderDetailInfoViewModel*, const ::MethodInfo*);
    struct Hook_MOIOMPLMGPF { static constexpr ::std::uintptr_t rva = 0xEA5E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIOMPLMGPF"; using Fn = Fn_MOIOMPLMGPF; };
    ::System::Void MOIOMPLMGPF(::RPG::Client::MechCraft::ViewModel::MechCraftOrderDetailInfoViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROL_MOIOMPLMGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderDetailInfoViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROL_MOIOMPLMGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHFDFKJGFBB = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_EHFDFKJGFBB { static constexpr ::std::uintptr_t rva = 0xEA5EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFDFKJGFBB"; using Fn = Fn_EHFDFKJGFBB; };
    ::System::Void EHFDFKJGFBB(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROL_EHFDFKJGFBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROL_EHFDFKJGFBB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderDetailInfoViewModel*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA5EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::RPG::Client::MechCraft::ViewModel::MechCraftOrderDetailInfoViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderDetailInfoViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftOrderDetailInfoControl) == 0x28, "MechCraftOrderDetailInfoControl size mismatch");
static_assert(offsetof(MechCraftOrderDetailInfoControl, LFGMLJCCPCH) == 0x18, "MechCraftOrderDetailInfoControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftOrderDetailInfoControl, m_Binder) == 0x20, "MechCraftOrderDetailInfoControl.m_Binder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
