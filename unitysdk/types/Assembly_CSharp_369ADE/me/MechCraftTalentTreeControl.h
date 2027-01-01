#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA83A40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA811C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA81200)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_GET_FADEINPROTECTSECONDS_OFFSET UNITYSDK_OFFSET(0xEA82770)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA81260)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_COIPJIENKPJ_OFFSET UNITYSDK_OFFSET(0xEA82F30)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_IAOEPEKCFJB_OFFSET UNITYSDK_OFFSET(0xEA82B50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_HCIGJHIHGFA_OFFSET UNITYSDK_OFFSET(0xEA83150)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_ILFPGBKFCPA_OFFSET UNITYSDK_OFFSET(0xEA83630)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_LDIBNACEKGI_OFFSET UNITYSDK_OFFSET(0xEA83800)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftTalentTreeControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84739u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::size_t kField_m_PathControls = 0x28u;
    static constexpr ::std::size_t kField_m_ActorControls = 0x30u;
    static constexpr ::std::size_t kField_m_PhaseControls = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA83A40u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA811C0u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA81200u;
    static constexpr ::std::uintptr_t kRva_get_FadeInProtectSeconds = 0xEA82770u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA81260u;
    static constexpr ::std::uintptr_t kRva_COIPJIENKPJ = 0xEA82F30u;
    static constexpr ::std::uintptr_t kRva_IAOEPEKCFJB = 0xEA82B50u;
    static constexpr ::std::uintptr_t kRva_HCIGJHIHGFA = 0xEA83150u;
    static constexpr ::std::uintptr_t kRva_ILFPGBKFCPA = 0xEA83630u;
    static constexpr ::std::uintptr_t kRva_LDIBNACEKGI = 0xEA83800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftTalentTreeControl_TypeDefinitionIndex = 84739u;
#pragma pack(push, 1)
class MechCraftTalentTreeControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::RPG::Client::MechCraft::View::MechCraftTalentTreeControl__u_u_c;
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::MechCraft::View::MechCraftTalentTreeControl__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass14_0 = ::RPG::Client::MechCraft::View::MechCraftTalentTreeControl__u_u_c_u_DisplayClass14_0;
    ::FOHGGGFAGNK* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftTalentTreeControlBinder* m_Binder; // 0x20
    ::Il2CppList<::RPG::Client::MechCraft::View::MechCraftTalentPathControl*>* m_PathControls; // 0x28
    ::Il2CppList<::RPG::Client::MechCraft::View::MechCraftTalentActorIconControl*>* m_ActorControls; // 0x30
    ::Il2CppList<::RPG::Client::MechCraft::View::MechCraftTalentPointPhaseControl*>* m_PhaseControls; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA83A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::FOHGGGFAGNK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA811C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::FOHGGGFAGNK* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOHGGGFAGNK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::FOHGGGFAGNK*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA81200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::FOHGGGFAGNK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOHGGGFAGNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FadeInProtectSeconds = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FadeInProtectSeconds { static constexpr ::std::uintptr_t rva = 0xEA82770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FadeInProtectSeconds"; using Fn = Fn_get_FadeInProtectSeconds; };
    ::System::Single get_FadeInProtectSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_GET_FADEINPROTECTSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_GET_FADEINPROTECTSECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::FOHGGGFAGNK*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA81260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::FOHGGGFAGNK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOHGGGFAGNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COIPJIENKPJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_COIPJIENKPJ { static constexpr ::std::uintptr_t rva = 0xEA82F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COIPJIENKPJ"; using Fn = Fn_COIPJIENKPJ; };
    ::System::Void COIPJIENKPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_COIPJIENKPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_COIPJIENKPJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAOEPEKCFJB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IAOEPEKCFJB { static constexpr ::std::uintptr_t rva = 0xEA82B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAOEPEKCFJB"; using Fn = Fn_IAOEPEKCFJB; };
    ::System::Void IAOEPEKCFJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_IAOEPEKCFJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_IAOEPEKCFJB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCIGJHIHGFA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HCIGJHIHGFA { static constexpr ::std::uintptr_t rva = 0xEA83150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCIGJHIHGFA"; using Fn = Fn_HCIGJHIHGFA; };
    ::System::Void HCIGJHIHGFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_HCIGJHIHGFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_HCIGJHIHGFA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ILFPGBKFCPA = ::RPG::Client::MechCraft::View::MechCraftTalentPointControl* (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, const ::MethodInfo*);
    struct Hook_ILFPGBKFCPA { static constexpr ::std::uintptr_t rva = 0xEA83630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILFPGBKFCPA"; using Fn = Fn_ILFPGBKFCPA; };
    ::RPG::Client::MechCraft::View::MechCraftTalentPointControl* ILFPGBKFCPA(::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_ILFPGBKFCPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftTalentPointControl* (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_ILFPGBKFCPA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDIBNACEKGI = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, const ::MethodInfo*);
    struct Hook_LDIBNACEKGI { static constexpr ::std::uintptr_t rva = 0xEA83800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDIBNACEKGI"; using Fn = Fn_LDIBNACEKGI; };
    ::System::Void LDIBNACEKGI(::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_LDIBNACEKGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_LDIBNACEKGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftTalentTreeControl) == 0x40, "MechCraftTalentTreeControl size mismatch");
static_assert(offsetof(MechCraftTalentTreeControl, LFGMLJCCPCH) == 0x18, "MechCraftTalentTreeControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftTalentTreeControl, m_Binder) == 0x20, "MechCraftTalentTreeControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftTalentTreeControl, m_PathControls) == 0x28, "MechCraftTalentTreeControl.m_PathControls offset mismatch");
static_assert(offsetof(MechCraftTalentTreeControl, m_ActorControls) == 0x30, "MechCraftTalentTreeControl.m_ActorControls offset mismatch");
static_assert(offsetof(MechCraftTalentTreeControl, m_PhaseControls) == 0x38, "MechCraftTalentTreeControl.m_PhaseControls offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
