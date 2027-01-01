#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA80430)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_CCTOR_OFFSET UNITYSDK_OFFSET(0xEA804A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_KCEDLPGDJLN_OFFSET UNITYSDK_OFFSET(0xEA7D990)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_HEHMNGANAJO_OFFSET UNITYSDK_OFFSET(0xEA7D650)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_GET_ANCHORAREA_OFFSET UNITYSDK_OFFSET(0xEA7E250)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_GET_ACTIVATEDURATION_OFFSET UNITYSDK_OFFSET(0xEA7E3E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEA7E5A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xEA7E0C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_MOIOMPLMGPF_OFFSET UNITYSDK_OFFSET(0xEA7DE80)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_EHFDFKJGFBB_OFFSET UNITYSDK_OFFSET(0xEA7FBD0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_BJAPGBDHHFM_OFFSET UNITYSDK_OFFSET(0xEA7E630)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_JEJLPHKIHLB_OFFSET UNITYSDK_OFFSET(0xEA7F1C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_KPANOFMDLCI_OFFSET UNITYSDK_OFFSET(0xEA80100)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_AHHJOACILOK_OFFSET UNITYSDK_OFFSET(0xEA803A0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftTalentPointControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84756u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::size_t kField_m_StateDefault = 0x28u;
    static constexpr ::std::size_t kField_m_StateActive = 0x30u;
    static constexpr ::std::size_t kField_m_StateFinish = 0x38u;
    static constexpr ::std::size_t kField_m_StateLocked = 0x40u;
    static constexpr ::std::size_t kField_m_SfxStartTime = 0x48u;
    static constexpr ::std::size_t kField_m_SfxEventName = 0x50u;
    static constexpr ::std::size_t kField_HGMADJOAKFF = 0x58u;
    static constexpr ::std::uint32_t kStatic_OGEHBDKMGFE = 0x14460u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA80430u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEA804A0u;
    static constexpr ::std::uintptr_t kRva_KCEDLPGDJLN = 0xEA7D990u;
    static constexpr ::std::uintptr_t kRva_HEHMNGANAJO = 0xEA7D650u;
    static constexpr ::std::uintptr_t kRva_get_AnchorArea = 0xEA7E250u;
    static constexpr ::std::uintptr_t kRva_get_ActivateDuration = 0xEA7E3E0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEA7E5A0u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xEA7E0C0u;
    static constexpr ::std::uintptr_t kRva_MOIOMPLMGPF = 0xEA7DE80u;
    static constexpr ::std::uintptr_t kRva_EHFDFKJGFBB = 0xEA7FBD0u;
    static constexpr ::std::uintptr_t kRva_BJAPGBDHHFM = 0xEA7E630u;
    static constexpr ::std::uintptr_t kRva_JEJLPHKIHLB = 0xEA7F1C0u;
    static constexpr ::std::uintptr_t kRva_KPANOFMDLCI = 0xEA80100u;
    static constexpr ::std::uintptr_t kRva_AHHJOACILOK = 0xEA803A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftTalentPointControl_TypeDefinitionIndex = 84756u;
#pragma pack(push, 1)
class MechCraftTalentPointControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass21_0 = ::RPG::Client::MechCraft::View::MechCraftTalentPointControl__u_u_c_u_DisplayClass21_0;
    using u_u_c_u_DisplayClass22_0 = ::RPG::Client::MechCraft::View::MechCraftTalentPointControl__u_u_c_u_DisplayClass22_0;
    using u_u_PlaySfx_d_u_24 = ::RPG::Client::MechCraft::View::MechCraftTalentPointControl__u_u_PlaySfx_d_u_24;
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftTalentPointControlBinder* m_Binder; // 0x20
    ::System::String* m_StateDefault; // 0x28
    ::System::String* m_StateActive; // 0x30
    ::System::String* m_StateFinish; // 0x38
    ::System::String* m_StateLocked; // 0x40
    ::System::Single m_SfxStartTime; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::System::String* m_SfxEventName; // 0x50
    ::std::uint8_t HGMADJOAKFF[0x2]; // 0x58 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _tail_pad_0x5A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_OGEHBDKMGFE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MechCraftTalentPointControl_TypeDefinitionIndex, 0x14460u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA80430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEA804A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KCEDLPGDJLN = ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_KCEDLPGDJLN { static constexpr ::std::uintptr_t rva = 0xEA7D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCEDLPGDJLN"; using Fn = Fn_KCEDLPGDJLN; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* KCEDLPGDJLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_KCEDLPGDJLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_KCEDLPGDJLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEHMNGANAJO = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, const ::MethodInfo*);
    struct Hook_HEHMNGANAJO { static constexpr ::std::uintptr_t rva = 0xEA7D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEHMNGANAJO"; using Fn = Fn_HEHMNGANAJO; };
    ::System::Void HEHMNGANAJO(::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_HEHMNGANAJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_HEHMNGANAJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AnchorArea = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnchorArea { static constexpr ::std::uintptr_t rva = 0xEA7E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnchorArea"; using Fn = Fn_get_AnchorArea; };
    ::UnityEngine::RectTransform* get_AnchorArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_GET_ANCHORAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_GET_ANCHORAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivateDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivateDuration { static constexpr ::std::uintptr_t rva = 0xEA7E3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivateDuration"; using Fn = Fn_get_ActivateDuration; };
    ::System::Single get_ActivateDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_GET_ACTIVATEDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_GET_ACTIVATEDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEA7E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xEA7E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIOMPLMGPF = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, const ::MethodInfo*);
    struct Hook_MOIOMPLMGPF { static constexpr ::std::uintptr_t rva = 0xEA7DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIOMPLMGPF"; using Fn = Fn_MOIOMPLMGPF; };
    ::System::Void MOIOMPLMGPF(::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_MOIOMPLMGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_MOIOMPLMGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHFDFKJGFBB = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_EHFDFKJGFBB { static constexpr ::std::uintptr_t rva = 0xEA7FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFDFKJGFBB"; using Fn = Fn_EHFDFKJGFBB; };
    ::System::Void EHFDFKJGFBB(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_EHFDFKJGFBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_EHFDFKJGFBB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BJAPGBDHHFM = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, const ::MethodInfo*);
    struct Hook_BJAPGBDHHFM { static constexpr ::std::uintptr_t rva = 0xEA7E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJAPGBDHHFM"; using Fn = Fn_BJAPGBDHHFM; };
    ::System::Void BJAPGBDHHFM(::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_BJAPGBDHHFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_BJAPGBDHHFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEJLPHKIHLB = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointState, const ::MethodInfo*);
    struct Hook_JEJLPHKIHLB { static constexpr ::std::uintptr_t rva = 0xEA7F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEJLPHKIHLB"; using Fn = Fn_JEJLPHKIHLB; };
    ::System::Void JEJLPHKIHLB(::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_JEJLPHKIHLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_JEJLPHKIHLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPANOFMDLCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPANOFMDLCI { static constexpr ::std::uintptr_t rva = 0xEA80100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPANOFMDLCI"; using Fn = Fn_KPANOFMDLCI; };
    ::System::Void KPANOFMDLCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_KPANOFMDLCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_KPANOFMDLCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHHJOACILOK = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_AHHJOACILOK { static constexpr ::std::uintptr_t rva = 0xEA803A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHHJOACILOK"; using Fn = Fn_AHHJOACILOK; };
    ::System::Collections::IEnumerator* AHHJOACILOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_AHHJOACILOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_AHHJOACILOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftTalentPointControl) == 0x60, "MechCraftTalentPointControl size mismatch");
static_assert(offsetof(MechCraftTalentPointControl, LFGMLJCCPCH) == 0x18, "MechCraftTalentPointControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftTalentPointControl, m_Binder) == 0x20, "MechCraftTalentPointControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftTalentPointControl, m_StateDefault) == 0x28, "MechCraftTalentPointControl.m_StateDefault offset mismatch");
static_assert(offsetof(MechCraftTalentPointControl, m_StateActive) == 0x30, "MechCraftTalentPointControl.m_StateActive offset mismatch");
static_assert(offsetof(MechCraftTalentPointControl, m_StateFinish) == 0x38, "MechCraftTalentPointControl.m_StateFinish offset mismatch");
static_assert(offsetof(MechCraftTalentPointControl, m_StateLocked) == 0x40, "MechCraftTalentPointControl.m_StateLocked offset mismatch");
static_assert(offsetof(MechCraftTalentPointControl, m_SfxStartTime) == 0x48, "MechCraftTalentPointControl.m_SfxStartTime offset mismatch");
static_assert(offsetof(MechCraftTalentPointControl, m_SfxEventName) == 0x50, "MechCraftTalentPointControl.m_SfxEventName offset mismatch");
static_assert(offsetof(MechCraftTalentPointControl, HGMADJOAKFF) == 0x58, "MechCraftTalentPointControl.HGMADJOAKFF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
