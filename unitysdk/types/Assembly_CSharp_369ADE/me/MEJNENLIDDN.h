#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define MEJNENLIDDN_CTOR_OFFSET UNITYSDK_OFFSET(0xC910F50)
#define MEJNENLIDDN_ONBIND_OFFSET UNITYSDK_OFFSET(0xC90F700)
#define MEJNENLIDDN_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC90FAA0)
#define MEJNENLIDDN_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC90FB30)
#define MEJNENLIDDN_ONTICK_OFFSET UNITYSDK_OFFSET(0xC90FFB0)
#define MEJNENLIDDN_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC910230)
#define MEJNENLIDDN_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xC90FBB0)
#define MEJNENLIDDN_GBHCJKBPNHF_OFFSET UNITYSDK_OFFSET(0xC910310)
#define MEJNENLIDDN_LEEEAMMHPFM_OFFSET UNITYSDK_OFFSET(0xC910140)
#define MEJNENLIDDN_IAPPKJBIGDD_OFFSET UNITYSDK_OFFSET(0xC9105F0)
#define MEJNENLIDDN_DOKPJDIMHGC_OFFSET UNITYSDK_OFFSET(0xC910A90)
#define MEJNENLIDDN_LHDNMJEADDP_OFFSET UNITYSDK_OFFSET(0xC910AE0)
#define MEJNENLIDDN_OCIFGHLNHDH_OFFSET UNITYSDK_OFFSET(0xC90FDF0)
#define MEJNENLIDDN_GMGHJKHMHMJ_OFFSET UNITYSDK_OFFSET(0xC9102C0)
#define MEJNENLIDDN_KEABDDNLFGD_OFFSET UNITYSDK_OFFSET(0xC910560)
#define MEJNENLIDDN_BJHHKIPKDBO_OFFSET UNITYSDK_OFFSET(0xC910B30)
#define MEJNENLIDDN_PBAEGKLHOIM_OFFSET UNITYSDK_OFFSET(0xC910BF0)
#define MEJNENLIDDN_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC910CB0)
#define MEJNENLIDDN_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC910DF0)
#define MEJNENLIDDN_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xC910F10)

namespace offsets {
struct MEJNENLIDDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74650u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EBCEHALBJHM = 0x68u;
    static constexpr ::std::size_t kField_AHJEPNDLMJH = 0x70u;
    static constexpr ::std::size_t kField_FBKILIOPIKA = 0x78u;
    static constexpr ::std::size_t kField_BPPPCCICHJO = 0x80u;
    static constexpr ::std::size_t kField_MPDPLHLANMA = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC910F50u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC90F700u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xC90FAA0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC90FB30u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xC90FFB0u;
    static constexpr int kSlot_m_OnTick = 14;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC910230u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xC90FBB0u;
    static constexpr ::std::uintptr_t kRva_GBHCJKBPNHF = 0xC910310u;
    static constexpr ::std::uintptr_t kRva_LEEEAMMHPFM = 0xC910140u;
    static constexpr ::std::uintptr_t kRva_IAPPKJBIGDD = 0xC9105F0u;
    static constexpr ::std::uintptr_t kRva_DOKPJDIMHGC = 0xC910A90u;
    static constexpr ::std::uintptr_t kRva_LHDNMJEADDP = 0xC910AE0u;
    static constexpr ::std::uintptr_t kRva_OCIFGHLNHDH = 0xC90FDF0u;
    static constexpr ::std::uintptr_t kRva_GMGHJKHMHMJ = 0xC9102C0u;
    static constexpr ::std::uintptr_t kRva_KEABDDNLFGD = 0xC910560u;
    static constexpr ::std::uintptr_t kRva_BJHHKIPKDBO = 0xC910B30u;
    static constexpr ::std::uintptr_t kRva_PBAEGKLHOIM = 0xC910BF0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC910CB0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC910DF0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
    static constexpr ::std::uintptr_t kRva_get_HasTick = 0xC910F10u;
    static constexpr int kSlot_get_HasTick = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEJNENLIDDN_TypeDefinitionIndex = 74650u;
#pragma pack(push, 1)
class MEJNENLIDDN : public ::FMPCODLIOLG {
public:
    ::Il2CppList<::GNHEKDHMANH*>* EBCEHALBJHM; // 0x68
    ::RPG::Client::BattleSilverWolf999CustomUIData* AHJEPNDLMJH; // 0x70
    ::UnityEngine::RectTransform* FBKILIOPIKA; // 0x78
    ::RPG::Client::CustomSlider* BPPPCCICHJO; // 0x80
    ::UnityEngine::RectTransform* MPDPLHLANMA; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC910F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJNENLIDDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJNENLIDDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC90F700u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJNENLIDDN_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJNENLIDDN_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xC90FAA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJNENLIDDN_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJNENLIDDN_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC90FB30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJNENLIDDN_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJNENLIDDN_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xC90FFB0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJNENLIDDN_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJNENLIDDN_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC910230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJNENLIDDN_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJNENLIDDN_NKPPGDENJAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xC90FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJNENLIDDN_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJNENLIDDN_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBHCJKBPNHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBHCJKBPNHF { static constexpr ::std::uintptr_t rva = 0xC910310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBHCJKBPNHF"; using Fn = Fn_GBHCJKBPNHF; };
    ::System::Void GBHCJKBPNHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJNENLIDDN_GBHCJKBPNHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJNENLIDDN_GBHCJKBPNHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEEEAMMHPFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEEEAMMHPFM { static constexpr ::std::uintptr_t rva = 0xC910140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEEEAMMHPFM"; using Fn = Fn_LEEEAMMHPFM; };
    ::System::Void LEEEAMMHPFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJNENLIDDN_LEEEAMMHPFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJNENLIDDN_LEEEAMMHPFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAPPKJBIGDD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_IAPPKJBIGDD { static constexpr ::std::uintptr_t rva = 0xC9105F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAPPKJBIGDD"; using Fn = Fn_IAPPKJBIGDD; };
    ::System::Single IAPPKJBIGDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJNENLIDDN_IAPPKJBIGDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJNENLIDDN_IAPPKJBIGDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DOKPJDIMHGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOKPJDIMHGC { static constexpr ::std::uintptr_t rva = 0xC910A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOKPJDIMHGC"; using Fn = Fn_DOKPJDIMHGC; };
    ::System::Void DOKPJDIMHGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJNENLIDDN_DOKPJDIMHGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJNENLIDDN_DOKPJDIMHGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHDNMJEADDP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHDNMJEADDP { static constexpr ::std::uintptr_t rva = 0xC910AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHDNMJEADDP"; using Fn = Fn_LHDNMJEADDP; };
    ::System::Void LHDNMJEADDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJNENLIDDN_LHDNMJEADDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJNENLIDDN_LHDNMJEADDP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OCIFGHLNHDH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OCIFGHLNHDH { static constexpr ::std::uintptr_t rva = 0xC90FDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCIFGHLNHDH"; using Fn = Fn_OCIFGHLNHDH; };
    ::System::Boolean OCIFGHLNHDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJNENLIDDN_OCIFGHLNHDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJNENLIDDN_OCIFGHLNHDH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GMGHJKHMHMJ = ::HJCPBDECGML* (*)(void*, const ::MethodInfo*);
    struct Hook_GMGHJKHMHMJ { static constexpr ::std::uintptr_t rva = 0xC9102C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMGHJKHMHMJ"; using Fn = Fn_GMGHJKHMHMJ; };
    ::HJCPBDECGML* GMGHJKHMHMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJNENLIDDN_GMGHJKHMHMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJCPBDECGML* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJNENLIDDN_GMGHJKHMHMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KEABDDNLFGD = ::Il2CppList<::IOLGDGNPEEO*>* (*)(void*, const ::MethodInfo*);
    struct Hook_KEABDDNLFGD { static constexpr ::std::uintptr_t rva = 0xC910560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEABDDNLFGD"; using Fn = Fn_KEABDDNLFGD; };
    ::Il2CppList<::IOLGDGNPEEO*>* KEABDDNLFGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJNENLIDDN_KEABDDNLFGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IOLGDGNPEEO*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJNENLIDDN_KEABDDNLFGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BJHHKIPKDBO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BJHHKIPKDBO { static constexpr ::std::uintptr_t rva = 0xC910B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJHHKIPKDBO"; using Fn = Fn_BJHHKIPKDBO; };
    ::System::Void BJHHKIPKDBO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJNENLIDDN_BJHHKIPKDBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJNENLIDDN_BJHHKIPKDBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBAEGKLHOIM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PBAEGKLHOIM { static constexpr ::std::uintptr_t rva = 0xC910BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBAEGKLHOIM"; using Fn = Fn_PBAEGKLHOIM; };
    ::System::Void PBAEGKLHOIM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJNENLIDDN_PBAEGKLHOIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJNENLIDDN_PBAEGKLHOIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC910CB0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJNENLIDDN_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJNENLIDDN_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC910DF0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJNENLIDDN_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJNENLIDDN_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_HasTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTick { static constexpr ::std::uintptr_t rva = 0xC910F10u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_HasTick"; using Fn = Fn_get_HasTick; };
    ::System::Boolean get_HasTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJNENLIDDN_GET_HASTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJNENLIDDN_GET_HASTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEJNENLIDDN) == 0x90, "MEJNENLIDDN size mismatch");
static_assert(offsetof(MEJNENLIDDN, EBCEHALBJHM) == 0x68, "MEJNENLIDDN.EBCEHALBJHM offset mismatch");
static_assert(offsetof(MEJNENLIDDN, AHJEPNDLMJH) == 0x70, "MEJNENLIDDN.AHJEPNDLMJH offset mismatch");
static_assert(offsetof(MEJNENLIDDN, FBKILIOPIKA) == 0x78, "MEJNENLIDDN.FBKILIOPIKA offset mismatch");
static_assert(offsetof(MEJNENLIDDN, BPPPCCICHJO) == 0x80, "MEJNENLIDDN.BPPPCCICHJO offset mismatch");
static_assert(offsetof(MEJNENLIDDN, MPDPLHLANMA) == 0x88, "MEJNENLIDDN.MPDPLHLANMA offset mismatch");
UNITYSDK_DIAG_POP
