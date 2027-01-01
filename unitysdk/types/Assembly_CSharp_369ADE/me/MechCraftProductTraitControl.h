#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA6B390)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_DOEDIICNMPG_OFFSET UNITYSDK_OFFSET(0xEA69800)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA69E10)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA45330)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEA6A190)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xEA69FF0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_MOIOMPLMGPF_OFFSET UNITYSDK_OFFSET(0xEA69E50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_DHFNNOLIKDA_OFFSET UNITYSDK_OFFSET(0xEA6A390)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_LDJLHADLDGK_OFFSET UNITYSDK_OFFSET(0xEA6A580)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA6A220)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_LDIIAEODBBI_OFFSET UNITYSDK_OFFSET(0xEA6AAC0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_MEPBAAJJLMA_OFFSET UNITYSDK_OFFSET(0xEA6A450)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_LEEEAMMHPFM_OFFSET UNITYSDK_OFFSET(0xEA6A6A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_OPMAODLLJNG_OFFSET UNITYSDK_OFFSET(0xEA6AC50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_CIANLIDPIHG_OFFSET UNITYSDK_OFFSET(0xEA6AD60)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftProductTraitControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84516u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Binder = 0x18u;
    static constexpr ::std::size_t kField_m_StateRootNotChecked = 0x20u;
    static constexpr ::std::size_t kField_m_StateRootChecked = 0x28u;
    static constexpr ::std::size_t kField_m_StateProgressNotChecked = 0x30u;
    static constexpr ::std::size_t kField_m_StateProgressChecked = 0x38u;
    static constexpr ::std::size_t kField_AACEAOLCGGP = 0x40u;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA6B390u;
    static constexpr ::std::uintptr_t kRva_DOEDIICNMPG = 0xEA69800u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA69E10u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA45330u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEA6A190u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xEA69FF0u;
    static constexpr ::std::uintptr_t kRva_MOIOMPLMGPF = 0xEA69E50u;
    static constexpr ::std::uintptr_t kRva_DHFNNOLIKDA = 0xEA6A390u;
    static constexpr ::std::uintptr_t kRva_LDJLHADLDGK = 0xEA6A580u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA6A220u;
    static constexpr ::std::uintptr_t kRva_LDIIAEODBBI = 0xEA6AAC0u;
    static constexpr ::std::uintptr_t kRva_MEPBAAJJLMA = 0xEA6A450u;
    static constexpr ::std::uintptr_t kRva_LEEEAMMHPFM = 0xEA6A6A0u;
    static constexpr ::std::uintptr_t kRva_OPMAODLLJNG = 0xEA6AC50u;
    static constexpr ::std::uintptr_t kRva_CIANLIDPIHG = 0xEA6AD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftProductTraitControl_TypeDefinitionIndex = 84516u;
#pragma pack(push, 1)
class MechCraftProductTraitControl : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::MechCraft::View::MechCraftProductTraitControlBinder* m_Binder; // 0x18
    ::System::String* m_StateRootNotChecked; // 0x20
    ::System::String* m_StateRootChecked; // 0x28
    ::System::String* m_StateProgressNotChecked; // 0x30
    ::System::String* m_StateProgressChecked; // 0x38
    ::Il2CppObject* AACEAOLCGGP; // 0x40
    ::KGBHKDBKNLG* LFGMLJCCPCH; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA6B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOEDIICNMPG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DOEDIICNMPG { static constexpr ::std::uintptr_t rva = 0xEA69800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOEDIICNMPG"; using Fn = Fn_DOEDIICNMPG; };
    ::Il2CppObject* DOEDIICNMPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_DOEDIICNMPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_DOEDIICNMPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::KGBHKDBKNLG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA69E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::KGBHKDBKNLG* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KGBHKDBKNLG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::KGBHKDBKNLG*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA45330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::KGBHKDBKNLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGBHKDBKNLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEA6A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::KGBHKDBKNLG*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xEA69FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::KGBHKDBKNLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGBHKDBKNLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIOMPLMGPF = ::System::Void (*)(void*, ::KGBHKDBKNLG*, const ::MethodInfo*);
    struct Hook_MOIOMPLMGPF { static constexpr ::std::uintptr_t rva = 0xEA69E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIOMPLMGPF"; using Fn = Fn_MOIOMPLMGPF; };
    ::System::Void MOIOMPLMGPF(::KGBHKDBKNLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_MOIOMPLMGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGBHKDBKNLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_MOIOMPLMGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHFNNOLIKDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHFNNOLIKDA { static constexpr ::std::uintptr_t rva = 0xEA6A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHFNNOLIKDA"; using Fn = Fn_DHFNNOLIKDA; };
    ::System::Void DHFNNOLIKDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_DHFNNOLIKDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_DHFNNOLIKDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDJLHADLDGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LDJLHADLDGK { static constexpr ::std::uintptr_t rva = 0xEA6A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDJLHADLDGK"; using Fn = Fn_LDJLHADLDGK; };
    ::System::Void LDJLHADLDGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_LDJLHADLDGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_LDJLHADLDGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::KGBHKDBKNLG*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA6A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::KGBHKDBKNLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGBHKDBKNLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDIIAEODBBI = ::System::Void (*)(void*, ::FKLECLLJCEH*, const ::MethodInfo*);
    struct Hook_LDIIAEODBBI { static constexpr ::std::uintptr_t rva = 0xEA6AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDIIAEODBBI"; using Fn = Fn_LDIIAEODBBI; };
    ::System::Void LDIIAEODBBI(::FKLECLLJCEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_LDIIAEODBBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKLECLLJCEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_LDIIAEODBBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEPBAAJJLMA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MEPBAAJJLMA { static constexpr ::std::uintptr_t rva = 0xEA6A450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEPBAAJJLMA"; using Fn = Fn_MEPBAAJJLMA; };
    ::System::Void MEPBAAJJLMA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_MEPBAAJJLMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_MEPBAAJJLMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEEEAMMHPFM = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LEEEAMMHPFM { static constexpr ::std::uintptr_t rva = 0xEA6A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEEEAMMHPFM"; using Fn = Fn_LEEEAMMHPFM; };
    ::System::Void LEEEAMMHPFM(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_LEEEAMMHPFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_LEEEAMMHPFM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OPMAODLLJNG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OPMAODLLJNG { static constexpr ::std::uintptr_t rva = 0xEA6AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPMAODLLJNG"; using Fn = Fn_OPMAODLLJNG; };
    ::System::Void OPMAODLLJNG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_OPMAODLLJNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_OPMAODLLJNG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIANLIDPIHG = ::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftChipTraitType, const ::MethodInfo*);
    struct Hook_CIANLIDPIHG { static constexpr ::std::uintptr_t rva = 0xEA6AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIANLIDPIHG"; using Fn = Fn_CIANLIDPIHG; };
    ::System::Void CIANLIDPIHG(::RPG::Client::MechCraft::MechCraftChipTraitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_CIANLIDPIHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftChipTraitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTTRAITCONTROL_CIANLIDPIHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftProductTraitControl) == 0x50, "MechCraftProductTraitControl size mismatch");
static_assert(offsetof(MechCraftProductTraitControl, m_Binder) == 0x18, "MechCraftProductTraitControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftProductTraitControl, m_StateRootNotChecked) == 0x20, "MechCraftProductTraitControl.m_StateRootNotChecked offset mismatch");
static_assert(offsetof(MechCraftProductTraitControl, m_StateRootChecked) == 0x28, "MechCraftProductTraitControl.m_StateRootChecked offset mismatch");
static_assert(offsetof(MechCraftProductTraitControl, m_StateProgressNotChecked) == 0x30, "MechCraftProductTraitControl.m_StateProgressNotChecked offset mismatch");
static_assert(offsetof(MechCraftProductTraitControl, m_StateProgressChecked) == 0x38, "MechCraftProductTraitControl.m_StateProgressChecked offset mismatch");
static_assert(offsetof(MechCraftProductTraitControl, AACEAOLCGGP) == 0x40, "MechCraftProductTraitControl.AACEAOLCGGP offset mismatch");
static_assert(offsetof(MechCraftProductTraitControl, LFGMLJCCPCH) == 0x48, "MechCraftProductTraitControl.LFGMLJCCPCH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
