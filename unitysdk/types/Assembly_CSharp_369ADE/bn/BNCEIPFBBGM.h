#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define BNCEIPFBBGM_CTOR_OFFSET UNITYSDK_OFFSET(0xCE36BE0)
#define BNCEIPFBBGM_ONBIND_OFFSET UNITYSDK_OFFSET(0xCE362B0)
#define BNCEIPFBBGM_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xCE36360)
#define BNCEIPFBBGM_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xCE363D0)
#define BNCEIPFBBGM_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xCE36510)
#define BNCEIPFBBGM_CEIJFOAEKEO_OFFSET UNITYSDK_OFFSET(0xCE365F0)
#define BNCEIPFBBGM_FOBOKELDJCP_OFFSET UNITYSDK_OFFSET(0xCE36880)
#define BNCEIPFBBGM_KMIEEJEHMIC_OFFSET UNITYSDK_OFFSET(0xCE36900)
#define BNCEIPFBBGM_NDHIDNBEECG_OFFSET UNITYSDK_OFFSET(0xCE369B0)
#define BNCEIPFBBGM_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xCE36A70)
#define BNCEIPFBBGM_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xCE36B40)
#define BNCEIPFBBGM_SETUPVIEW_B_4_0_OFFSET UNITYSDK_OFFSET(0xCE36C10)

namespace offsets {
struct BNCEIPFBBGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74421u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KPFKDKLCFKG = 0x68u;
    static constexpr ::std::size_t kField_PKIGHMIMJLF = 0x70u;
    static constexpr ::std::size_t kField_OGJJJANDJMP = 0x78u;
    static constexpr ::std::size_t kField_NDGOOLJNBAG = 0x80u;
    static constexpr ::std::size_t kField_JOABOKENFCJ = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE36BE0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCE362B0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xCE36360u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xCE363D0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xCE36510u;
    static constexpr ::std::uintptr_t kRva_CEIJFOAEKEO = 0xCE365F0u;
    static constexpr ::std::uintptr_t kRva_FOBOKELDJCP = 0xCE36880u;
    static constexpr ::std::uintptr_t kRva_KMIEEJEHMIC = 0xCE36900u;
    static constexpr ::std::uintptr_t kRva_NDHIDNBEECG = 0xCE369B0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xCE36A70u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xCE36B40u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
    static constexpr ::std::uintptr_t kRva_m_SetupView_b_u_4_0 = 0xCE36C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNCEIPFBBGM_TypeDefinitionIndex = 74421u;
#pragma pack(push, 1)
class BNCEIPFBBGM : public ::FMPCODLIOLG {
public:
    ::GEDMHFPPBHN* KPFKDKLCFKG; // 0x68
    ::MADHNHEMBOJ* PKIGHMIMJLF; // 0x70
    ::RPG::Client::PrefabLoadMeta* OGJJJANDJMP; // 0x78
    ::FLLAGHIOFMD* NDGOOLJNBAG; // 0x80
    ::System::Boolean JOABOKENFCJ; // 0x88
    ::std::uint8_t _tail_pad_0x89[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE36BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNCEIPFBBGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNCEIPFBBGM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCE362B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNCEIPFBBGM_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNCEIPFBBGM_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xCE36360u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNCEIPFBBGM_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNCEIPFBBGM_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xCE363D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::CAOEEDDAPIK__EKKMCPGLFAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNCEIPFBBGM_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNCEIPFBBGM_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xCE36510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNCEIPFBBGM_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNCEIPFBBGM_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CEIJFOAEKEO = ::System::Void (*)(void*, ::RPG::Client::ShowAttackTimeParam*, const ::MethodInfo*);
    struct Hook_CEIJFOAEKEO { static constexpr ::std::uintptr_t rva = 0xCE365F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEIJFOAEKEO"; using Fn = Fn_CEIJFOAEKEO; };
    ::System::Void CEIJFOAEKEO(::RPG::Client::ShowAttackTimeParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNCEIPFBBGM_CEIJFOAEKEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ShowAttackTimeParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNCEIPFBBGM_CEIJFOAEKEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOBOKELDJCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOBOKELDJCP { static constexpr ::std::uintptr_t rva = 0xCE36880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOBOKELDJCP"; using Fn = Fn_FOBOKELDJCP; };
    ::System::Void FOBOKELDJCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNCEIPFBBGM_FOBOKELDJCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNCEIPFBBGM_FOBOKELDJCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KMIEEJEHMIC = ::System::Void (*)(void*, ::RPG::Client::ShowAttackTimeParam*, const ::MethodInfo*);
    struct Hook_KMIEEJEHMIC { static constexpr ::std::uintptr_t rva = 0xCE36900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMIEEJEHMIC"; using Fn = Fn_KMIEEJEHMIC; };
    ::System::Void KMIEEJEHMIC(::RPG::Client::ShowAttackTimeParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNCEIPFBBGM_KMIEEJEHMIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ShowAttackTimeParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNCEIPFBBGM_KMIEEJEHMIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDHIDNBEECG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NDHIDNBEECG { static constexpr ::std::uintptr_t rva = 0xCE369B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDHIDNBEECG"; using Fn = Fn_NDHIDNBEECG; };
    ::System::Void NDHIDNBEECG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNCEIPFBBGM_NDHIDNBEECG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNCEIPFBBGM_NDHIDNBEECG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xCE36A70u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNCEIPFBBGM_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNCEIPFBBGM_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xCE36B40u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNCEIPFBBGM_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNCEIPFBBGM_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_m_SetupView_b_u_4_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xCE36C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupView>b__4_0"; using Fn = Fn_m_SetupView_b_u_4_0; };
    ::System::Void m_SetupView_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNCEIPFBBGM_SETUPVIEW_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNCEIPFBBGM_SETUPVIEW_B_4_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNCEIPFBBGM) == 0x90, "BNCEIPFBBGM size mismatch");
static_assert(offsetof(BNCEIPFBBGM, KPFKDKLCFKG) == 0x68, "BNCEIPFBBGM.KPFKDKLCFKG offset mismatch");
static_assert(offsetof(BNCEIPFBBGM, PKIGHMIMJLF) == 0x70, "BNCEIPFBBGM.PKIGHMIMJLF offset mismatch");
static_assert(offsetof(BNCEIPFBBGM, OGJJJANDJMP) == 0x78, "BNCEIPFBBGM.OGJJJANDJMP offset mismatch");
static_assert(offsetof(BNCEIPFBBGM, NDGOOLJNBAG) == 0x80, "BNCEIPFBBGM.NDGOOLJNBAG offset mismatch");
static_assert(offsetof(BNCEIPFBBGM, JOABOKENFCJ) == 0x88, "BNCEIPFBBGM.JOABOKENFCJ offset mismatch");
UNITYSDK_DIAG_POP
