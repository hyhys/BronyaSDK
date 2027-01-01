#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA193C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA16180)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA161C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_ADD_ONMOLDCREATED_OFFSET UNITYSDK_OFFSET(0xEA16BA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_REMOVE_ONMOLDCREATED_OFFSET UNITYSDK_OFFSET(0xEA16C20)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEA16CA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_TRYGET_OFFSET UNITYSDK_OFFSET(0xEA16D30)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xEA166A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_MOIOMPLMGPF_OFFSET UNITYSDK_OFFSET(0xEA16240)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_BDPJNHEAKHM_OFFSET UNITYSDK_OFFSET(0xEA172F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_IJMJNJFLGCF_OFFSET UNITYSDK_OFFSET(0xEA186A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_CPPNAAFGMGC_OFFSET UNITYSDK_OFFSET(0xEA18D70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA17220)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_NMMEMNMHGJG_OFFSET UNITYSDK_OFFSET(0xEA18E30)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_BPDLAHCPFKG_OFFSET UNITYSDK_OFFSET(0xEA173C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_EMBHIHDHJDE_OFFSET UNITYSDK_OFFSET(0xEA190B0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftChipMoldBankControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84540u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_OnMoldCreated = 0x20u;
    static constexpr ::std::size_t kField_m_Binder = 0x28u;
    static constexpr ::std::size_t kField_m_ActionHintDrag = 0x30u;
    static constexpr ::std::size_t kField_m_ActionHintCursor = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA193C0u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA16180u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA161C0u;
    static constexpr ::std::uintptr_t kRva_add_OnMoldCreated = 0xEA16BA0u;
    static constexpr ::std::uintptr_t kRva_remove_OnMoldCreated = 0xEA16C20u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEA16CA0u;
    static constexpr ::std::uintptr_t kRva_TryGet = 0xEA16D30u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xEA166A0u;
    static constexpr ::std::uintptr_t kRva_MOIOMPLMGPF = 0xEA16240u;
    static constexpr ::std::uintptr_t kRva_BDPJNHEAKHM = 0xEA172F0u;
    static constexpr ::std::uintptr_t kRva_IJMJNJFLGCF = 0xEA186A0u;
    static constexpr ::std::uintptr_t kRva_CPPNAAFGMGC = 0xEA18D70u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA17220u;
    static constexpr ::std::uintptr_t kRva_NMMEMNMHGJG = 0xEA18E30u;
    static constexpr ::std::uintptr_t kRva_BPDLAHCPFKG = 0xEA173C0u;
    static constexpr ::std::uintptr_t kRva_EMBHIHDHJDE = 0xEA190B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftChipMoldBankControl_TypeDefinitionIndex = 84540u;
#pragma pack(push, 1)
class MechCraftCraftChipMoldBankControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::MechCraft::View::MechCraftCraftChipMoldBankControl__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass19_0 = ::RPG::Client::MechCraft::View::MechCraftCraftChipMoldBankControl__u_u_c_u_DisplayClass19_0;
    ::FCLEMGPEMJJ* LFGMLJCCPCH; // 0x18
    ::Il2CppObject* OnMoldCreated; // 0x20
    ::RPG::Client::MechCraft::View::MechCraftCraftChipMoldBankControlBinder* m_Binder; // 0x28
    ::System::String* m_ActionHintDrag; // 0x30
    ::System::String* m_ActionHintCursor; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA193C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::FCLEMGPEMJJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA16180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::FCLEMGPEMJJ* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCLEMGPEMJJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::FCLEMGPEMJJ*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA161C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::FCLEMGPEMJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCLEMGPEMJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnMoldCreated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnMoldCreated { static constexpr ::std::uintptr_t rva = 0xEA16BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnMoldCreated"; using Fn = Fn_add_OnMoldCreated; };
    ::System::Void add_OnMoldCreated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_ADD_ONMOLDCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_ADD_ONMOLDCREATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnMoldCreated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnMoldCreated { static constexpr ::std::uintptr_t rva = 0xEA16C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnMoldCreated"; using Fn = Fn_remove_OnMoldCreated; };
    ::System::Void remove_OnMoldCreated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_REMOVE_ONMOLDCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_REMOVE_ONMOLDCREATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEA16CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGet = ::RPG::Client::MechCraft::View::MechCraftCraftChipMoldControl* (*)(void*, ::ILOOAAOHIIG*, const ::MethodInfo*);
    struct Hook_TryGet { static constexpr ::std::uintptr_t rva = 0xEA16D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGet"; using Fn = Fn_TryGet; };
    ::RPG::Client::MechCraft::View::MechCraftCraftChipMoldControl* TryGet(::ILOOAAOHIIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_TRYGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftChipMoldControl* (*)(void*, ::ILOOAAOHIIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_TRYGET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::FCLEMGPEMJJ*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xEA166A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::FCLEMGPEMJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCLEMGPEMJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIOMPLMGPF = ::System::Void (*)(void*, ::FCLEMGPEMJJ*, const ::MethodInfo*);
    struct Hook_MOIOMPLMGPF { static constexpr ::std::uintptr_t rva = 0xEA16240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIOMPLMGPF"; using Fn = Fn_MOIOMPLMGPF; };
    ::System::Void MOIOMPLMGPF(::FCLEMGPEMJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_MOIOMPLMGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCLEMGPEMJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_MOIOMPLMGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDPJNHEAKHM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BDPJNHEAKHM { static constexpr ::std::uintptr_t rva = 0xEA172F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDPJNHEAKHM"; using Fn = Fn_BDPJNHEAKHM; };
    ::System::Void BDPJNHEAKHM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_BDPJNHEAKHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_BDPJNHEAKHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJMJNJFLGCF = ::System::Void (*)(void*, ::ILOOAAOHIIG*, const ::MethodInfo*);
    struct Hook_IJMJNJFLGCF { static constexpr ::std::uintptr_t rva = 0xEA186A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJMJNJFLGCF"; using Fn = Fn_IJMJNJFLGCF; };
    ::System::Void IJMJNJFLGCF(::ILOOAAOHIIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_IJMJNJFLGCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ILOOAAOHIIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_IJMJNJFLGCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPPNAAFGMGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CPPNAAFGMGC { static constexpr ::std::uintptr_t rva = 0xEA18D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPPNAAFGMGC"; using Fn = Fn_CPPNAAFGMGC; };
    ::System::Void CPPNAAFGMGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_CPPNAAFGMGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_CPPNAAFGMGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::FCLEMGPEMJJ*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA17220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::FCLEMGPEMJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCLEMGPEMJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMMEMNMHGJG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NMMEMNMHGJG { static constexpr ::std::uintptr_t rva = 0xEA18E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMMEMNMHGJG"; using Fn = Fn_NMMEMNMHGJG; };
    ::System::Void NMMEMNMHGJG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_NMMEMNMHGJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_NMMEMNMHGJG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPDLAHCPFKG = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BPDLAHCPFKG { static constexpr ::std::uintptr_t rva = 0xEA173C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPDLAHCPFKG"; using Fn = Fn_BPDLAHCPFKG; };
    ::System::Void BPDLAHCPFKG(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_BPDLAHCPFKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_BPDLAHCPFKG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EMBHIHDHJDE = ::SuperScrollView::LoopGridViewItem* (*)(void*, ::ILOOAAOHIIG*, const ::MethodInfo*);
    struct Hook_EMBHIHDHJDE { static constexpr ::std::uintptr_t rva = 0xEA190B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMBHIHDHJDE"; using Fn = Fn_EMBHIHDHJDE; };
    ::SuperScrollView::LoopGridViewItem* EMBHIHDHJDE(::ILOOAAOHIIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_EMBHIHDHJDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridViewItem* (*)(void*, ::ILOOAAOHIIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPMOLDBANKCONTROL_EMBHIHDHJDE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftChipMoldBankControl) == 0x40, "MechCraftCraftChipMoldBankControl size mismatch");
static_assert(offsetof(MechCraftCraftChipMoldBankControl, LFGMLJCCPCH) == 0x18, "MechCraftCraftChipMoldBankControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftCraftChipMoldBankControl, OnMoldCreated) == 0x20, "MechCraftCraftChipMoldBankControl.OnMoldCreated offset mismatch");
static_assert(offsetof(MechCraftCraftChipMoldBankControl, m_Binder) == 0x28, "MechCraftCraftChipMoldBankControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftCraftChipMoldBankControl, m_ActionHintDrag) == 0x30, "MechCraftCraftChipMoldBankControl.m_ActionHintDrag offset mismatch");
static_assert(offsetof(MechCraftCraftChipMoldBankControl, m_ActionHintCursor) == 0x38, "MechCraftCraftChipMoldBankControl.m_ActionHintCursor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
