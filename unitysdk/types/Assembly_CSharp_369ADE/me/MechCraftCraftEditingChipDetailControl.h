#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA36390)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA33E00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA299D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEA34100)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_REFRESH_OFFSET UNITYSDK_OFFSET(0xEA2A390)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xEA33FD0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_MOIOMPLMGPF_OFFSET UNITYSDK_OFFSET(0xEA33E40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_OHMIBFAEGJE_OFFSET UNITYSDK_OFFSET(0xEA33F60)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_EELLOALGBPM_OFFSET UNITYSDK_OFFSET(0xEA345C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA34150)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_NMKPFEJAMNI_OFFSET UNITYSDK_OFFSET(0xEA34780)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_LDIIAEODBBI_OFFSET UNITYSDK_OFFSET(0xEA349E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_AOHMCFANGCN_OFFSET UNITYSDK_OFFSET(0xEA34C40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_NFIFDIGGILL_OFFSET UNITYSDK_OFFSET(0xEA34E80)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_IAFNMDBBPCP_OFFSET UNITYSDK_OFFSET(0xEA352E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_DHNMPADNECL_OFFSET UNITYSDK_OFFSET(0xEA360F0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftEditingChipDetailControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84573u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::size_t kField_m_TextIDEmptyDesc = 0x28u;
    static constexpr ::std::size_t kField_m_AttrDesc = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA36390u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA33E00u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA299D0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEA34100u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xEA2A390u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xEA33FD0u;
    static constexpr ::std::uintptr_t kRva_MOIOMPLMGPF = 0xEA33E40u;
    static constexpr ::std::uintptr_t kRva_OHMIBFAEGJE = 0xEA33F60u;
    static constexpr ::std::uintptr_t kRva_EELLOALGBPM = 0xEA345C0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA34150u;
    static constexpr ::std::uintptr_t kRva_NMKPFEJAMNI = 0xEA34780u;
    static constexpr ::std::uintptr_t kRva_LDIIAEODBBI = 0xEA349E0u;
    static constexpr ::std::uintptr_t kRva_AOHMCFANGCN = 0xEA34C40u;
    static constexpr ::std::uintptr_t kRva_NFIFDIGGILL = 0xEA34E80u;
    static constexpr ::std::uintptr_t kRva_IAFNMDBBPCP = 0xEA352E0u;
    static constexpr ::std::uintptr_t kRva_DHNMPADNECL = 0xEA360F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftEditingChipDetailControl_TypeDefinitionIndex = 84573u;
#pragma pack(push, 1)
class MechCraftCraftEditingChipDetailControl : public ::UnityEngine::MonoBehaviour {
public:
    using AttrTypeDesc = ::RPG::Client::MechCraft::View::MechCraftCraftEditingChipDetailControl__AttrTypeDesc;
    using u_u_c_u_DisplayClass20_0 = ::RPG::Client::MechCraft::View::MechCraftCraftEditingChipDetailControl__u_u_c_u_DisplayClass20_0;
    ::IALBJEGDCFI* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftCraftEditingChipDetailControlBinder* m_Binder; // 0x20
    ::RPG::Client::TextID m_TextIDEmptyDesc; // 0x28
    ::Il2CppList<::RPG::Client::MechCraft::View::MechCraftCraftEditingChipDetailControl__AttrTypeDesc*>* m_AttrDesc; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA36390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::IALBJEGDCFI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA33E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::IALBJEGDCFI* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IALBJEGDCFI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::IALBJEGDCFI*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA299D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::IALBJEGDCFI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IALBJEGDCFI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEA34100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xEA2A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::IALBJEGDCFI*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xEA33FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::IALBJEGDCFI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IALBJEGDCFI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIOMPLMGPF = ::System::Void (*)(void*, ::IALBJEGDCFI*, const ::MethodInfo*);
    struct Hook_MOIOMPLMGPF { static constexpr ::std::uintptr_t rva = 0xEA33E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIOMPLMGPF"; using Fn = Fn_MOIOMPLMGPF; };
    ::System::Void MOIOMPLMGPF(::IALBJEGDCFI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_MOIOMPLMGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IALBJEGDCFI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_MOIOMPLMGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHMIBFAEGJE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OHMIBFAEGJE { static constexpr ::std::uintptr_t rva = 0xEA33F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHMIBFAEGJE"; using Fn = Fn_OHMIBFAEGJE; };
    ::System::Void OHMIBFAEGJE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_OHMIBFAEGJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_OHMIBFAEGJE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EELLOALGBPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EELLOALGBPM { static constexpr ::std::uintptr_t rva = 0xEA345C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EELLOALGBPM"; using Fn = Fn_EELLOALGBPM; };
    ::System::Void EELLOALGBPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_EELLOALGBPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_EELLOALGBPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::IALBJEGDCFI*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA34150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::IALBJEGDCFI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IALBJEGDCFI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMKPFEJAMNI = ::System::Void (*)(void*, ::KFGGDNIGKGG*, const ::MethodInfo*);
    struct Hook_NMKPFEJAMNI { static constexpr ::std::uintptr_t rva = 0xEA34780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMKPFEJAMNI"; using Fn = Fn_NMKPFEJAMNI; };
    ::System::Void NMKPFEJAMNI(::KFGGDNIGKGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_NMKPFEJAMNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFGGDNIGKGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_NMKPFEJAMNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDIIAEODBBI = ::System::Void (*)(void*, ::FKLECLLJCEH*, const ::MethodInfo*);
    struct Hook_LDIIAEODBBI { static constexpr ::std::uintptr_t rva = 0xEA349E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDIIAEODBBI"; using Fn = Fn_LDIIAEODBBI; };
    ::System::Void LDIIAEODBBI(::FKLECLLJCEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_LDIIAEODBBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKLECLLJCEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_LDIIAEODBBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOHMCFANGCN = ::System::Void (*)(void*, ::IALBJEGDCFI*, const ::MethodInfo*);
    struct Hook_AOHMCFANGCN { static constexpr ::std::uintptr_t rva = 0xEA34C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOHMCFANGCN"; using Fn = Fn_AOHMCFANGCN; };
    ::System::Void AOHMCFANGCN(::IALBJEGDCFI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_AOHMCFANGCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IALBJEGDCFI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_AOHMCFANGCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFIFDIGGILL = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NFIFDIGGILL { static constexpr ::std::uintptr_t rva = 0xEA34E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFIFDIGGILL"; using Fn = Fn_NFIFDIGGILL; };
    ::System::Void NFIFDIGGILL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_NFIFDIGGILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_NFIFDIGGILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAFNMDBBPCP = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IAFNMDBBPCP { static constexpr ::std::uintptr_t rva = 0xEA352E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAFNMDBBPCP"; using Fn = Fn_IAFNMDBBPCP; };
    ::Il2CppObject* IAFNMDBBPCP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_IAFNMDBBPCP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_IAFNMDBBPCP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHNMPADNECL = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DHNMPADNECL { static constexpr ::std::uintptr_t rva = 0xEA360F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHNMPADNECL"; using Fn = Fn_DHNMPADNECL; };
    ::Il2CppObject* DHNMPADNECL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_DHNMPADNECL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_DHNMPADNECL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftEditingChipDetailControl) == 0x40, "MechCraftCraftEditingChipDetailControl size mismatch");
static_assert(offsetof(MechCraftCraftEditingChipDetailControl, LFGMLJCCPCH) == 0x18, "MechCraftCraftEditingChipDetailControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftCraftEditingChipDetailControl, m_Binder) == 0x20, "MechCraftCraftEditingChipDetailControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftCraftEditingChipDetailControl, m_TextIDEmptyDesc) == 0x28, "MechCraftCraftEditingChipDetailControl.m_TextIDEmptyDesc offset mismatch");
static_assert(offsetof(MechCraftCraftEditingChipDetailControl, m_AttrDesc) == 0x38, "MechCraftCraftEditingChipDetailControl.m_AttrDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
