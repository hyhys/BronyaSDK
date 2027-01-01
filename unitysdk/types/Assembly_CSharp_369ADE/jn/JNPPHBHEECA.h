#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define JNPPHBHEECA_CTOR_OFFSET UNITYSDK_OFFSET(0xC1B0430)
#define JNPPHBHEECA_ONBIND_OFFSET UNITYSDK_OFFSET(0xC1AF9E0)
#define JNPPHBHEECA_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xC1AFC50)
#define JNPPHBHEECA_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC1AFDD0)
#define JNPPHBHEECA_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC1AFE30)
#define JNPPHBHEECA_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xC1AFF50)
#define JNPPHBHEECA_HIEIOKHNMPB_OFFSET UNITYSDK_OFFSET(0xC1AFFC0)
#define JNPPHBHEECA_EMJLEJCLNLP_OFFSET UNITYSDK_OFFSET(0xC1B0010)
#define JNPPHBHEECA_LKHFOAPIEHF_OFFSET UNITYSDK_OFFSET(0xC1B01B0)
#define JNPPHBHEECA_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC1B0270)
#define JNPPHBHEECA_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC1B0360)

namespace offsets {
struct JNPPHBHEECA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75175u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPGCONDGEHH = 0x68u;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x70u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x78u;
    static constexpr ::std::size_t kField_MOHBBJBMNFF = 0x80u;
    static constexpr ::std::size_t kField_KKPMEGLFAPM = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1B0430u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC1AF9E0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xC1AFC50u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xC1AFDD0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC1AFE30u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xC1AFF50u;
    static constexpr ::std::uintptr_t kRva_HIEIOKHNMPB = 0xC1AFFC0u;
    static constexpr ::std::uintptr_t kRva_EMJLEJCLNLP = 0xC1B0010u;
    static constexpr ::std::uintptr_t kRva_LKHFOAPIEHF = 0xC1B01B0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC1B0270u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC1B0360u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNPPHBHEECA_TypeDefinitionIndex = 75175u;
#pragma pack(push, 1)
class JNPPHBHEECA : public ::FMPCODLIOLG {
public:
    ::DOBHGKLLBEA* FPGCONDGEHH; // 0x68
    ::RPG::Client::BattleSilverWolf999CustomUIData* APPIHABBCGK; // 0x70
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x78
    ::PMCKIIMPIIA* MOHBBJBMNFF; // 0x80
    ::KCEOHCCIPIE* KKPMEGLFAPM; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1B0430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPPHBHEECA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPPHBHEECA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC1AF9E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPPHBHEECA_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPPHBHEECA_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xC1AFC50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPPHBHEECA_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPPHBHEECA_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xC1AFDD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPPHBHEECA_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPPHBHEECA_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC1AFE30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPPHBHEECA_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPPHBHEECA_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xC1AFF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPPHBHEECA_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPPHBHEECA_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIEIOKHNMPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HIEIOKHNMPB { static constexpr ::std::uintptr_t rva = 0xC1AFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIEIOKHNMPB"; using Fn = Fn_HIEIOKHNMPB; };
    ::System::Void HIEIOKHNMPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPPHBHEECA_HIEIOKHNMPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPPHBHEECA_HIEIOKHNMPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMJLEJCLNLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EMJLEJCLNLP { static constexpr ::std::uintptr_t rva = 0xC1B0010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMJLEJCLNLP"; using Fn = Fn_EMJLEJCLNLP; };
    ::System::Void EMJLEJCLNLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPPHBHEECA_EMJLEJCLNLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPPHBHEECA_EMJLEJCLNLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKHFOAPIEHF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LKHFOAPIEHF { static constexpr ::std::uintptr_t rva = 0xC1B01B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKHFOAPIEHF"; using Fn = Fn_LKHFOAPIEHF; };
    ::System::Void LKHFOAPIEHF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPPHBHEECA_LKHFOAPIEHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPPHBHEECA_LKHFOAPIEHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC1B0270u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPPHBHEECA_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPPHBHEECA_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC1B0360u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPPHBHEECA_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPPHBHEECA_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNPPHBHEECA) == 0x90, "JNPPHBHEECA size mismatch");
static_assert(offsetof(JNPPHBHEECA, FPGCONDGEHH) == 0x68, "JNPPHBHEECA.FPGCONDGEHH offset mismatch");
static_assert(offsetof(JNPPHBHEECA, APPIHABBCGK) == 0x70, "JNPPHBHEECA.APPIHABBCGK offset mismatch");
static_assert(offsetof(JNPPHBHEECA, KAKEIDJDNHJ) == 0x78, "JNPPHBHEECA.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(JNPPHBHEECA, MOHBBJBMNFF) == 0x80, "JNPPHBHEECA.MOHBBJBMNFF offset mismatch");
static_assert(offsetof(JNPPHBHEECA, KKPMEGLFAPM) == 0x88, "JNPPHBHEECA.KKPMEGLFAPM offset mismatch");
UNITYSDK_DIAG_POP
