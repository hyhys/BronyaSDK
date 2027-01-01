#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA48950)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA47700)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA47740)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEA47A10)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xEA478E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_MOIOMPLMGPF_OFFSET UNITYSDK_OFFSET(0xEA477C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_AEBHBNFCJLG_OFFSET UNITYSDK_OFFSET(0xEA47D00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA47AA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_FIFFPBCPAJA_OFFSET UNITYSDK_OFFSET(0xEA48320)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_CIABIJAEPMD_OFFSET UNITYSDK_OFFSET(0xEA48450)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftProgressOrderConstraintsControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84626u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::size_t kField_m_StateEmpty = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA48950u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA47700u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA47740u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEA47A10u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xEA478E0u;
    static constexpr ::std::uintptr_t kRva_MOIOMPLMGPF = 0xEA477C0u;
    static constexpr ::std::uintptr_t kRva_AEBHBNFCJLG = 0xEA47D00u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA47AA0u;
    static constexpr ::std::uintptr_t kRva_FIFFPBCPAJA = 0xEA48320u;
    static constexpr ::std::uintptr_t kRva_CIABIJAEPMD = 0xEA48450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftProgressOrderConstraintsControl_TypeDefinitionIndex = 84626u;
#pragma pack(push, 1)
class MechCraftCraftProgressOrderConstraintsControl : public ::UnityEngine::MonoBehaviour {
public:
    ::PDMBLCALNPD* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftCraftProgressOrderConstraintsControlBinder* m_Binder; // 0x20
    ::System::String* m_StateEmpty; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA48950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::PDMBLCALNPD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA47700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::PDMBLCALNPD* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PDMBLCALNPD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::PDMBLCALNPD*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA47740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::PDMBLCALNPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PDMBLCALNPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEA47A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::PDMBLCALNPD*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xEA478E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::PDMBLCALNPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PDMBLCALNPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIOMPLMGPF = ::System::Void (*)(void*, ::PDMBLCALNPD*, const ::MethodInfo*);
    struct Hook_MOIOMPLMGPF { static constexpr ::std::uintptr_t rva = 0xEA477C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIOMPLMGPF"; using Fn = Fn_MOIOMPLMGPF; };
    ::System::Void MOIOMPLMGPF(::PDMBLCALNPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_MOIOMPLMGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PDMBLCALNPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_MOIOMPLMGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEBHBNFCJLG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEBHBNFCJLG { static constexpr ::std::uintptr_t rva = 0xEA47D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEBHBNFCJLG"; using Fn = Fn_AEBHBNFCJLG; };
    ::System::Void AEBHBNFCJLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_AEBHBNFCJLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_AEBHBNFCJLG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::PDMBLCALNPD*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA47AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::PDMBLCALNPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PDMBLCALNPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIFFPBCPAJA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FIFFPBCPAJA { static constexpr ::std::uintptr_t rva = 0xEA48320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIFFPBCPAJA"; using Fn = Fn_FIFFPBCPAJA; };
    ::System::Void FIFFPBCPAJA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_FIFFPBCPAJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_FIFFPBCPAJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIABIJAEPMD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CIABIJAEPMD { static constexpr ::std::uintptr_t rva = 0xEA48450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIABIJAEPMD"; using Fn = Fn_CIABIJAEPMD; };
    ::System::Void CIABIJAEPMD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_CIABIJAEPMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTSCONTROL_CIABIJAEPMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftProgressOrderConstraintsControl) == 0x30, "MechCraftCraftProgressOrderConstraintsControl size mismatch");
static_assert(offsetof(MechCraftCraftProgressOrderConstraintsControl, LFGMLJCCPCH) == 0x18, "MechCraftCraftProgressOrderConstraintsControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftCraftProgressOrderConstraintsControl, m_Binder) == 0x20, "MechCraftCraftProgressOrderConstraintsControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftCraftProgressOrderConstraintsControl, m_StateEmpty) == 0x28, "MechCraftCraftProgressOrderConstraintsControl.m_StateEmpty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
