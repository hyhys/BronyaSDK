#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define DCDEFONFBCP_CTOR_OFFSET UNITYSDK_OFFSET(0xF85DD80)
#define DCDEFONFBCP_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xF85D750)
#define DCDEFONFBCP_ONBIND_OFFSET UNITYSDK_OFFSET(0xF85D7E0)
#define DCDEFONFBCP_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xF85D940)
#define DCDEFONFBCP_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xF85DA70)
#define DCDEFONFBCP_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xF85D990)
#define DCDEFONFBCP_JHJODHHJLAK_OFFSET UNITYSDK_OFFSET(0xF85DB00)
#define DCDEFONFBCP_MPKNGKLPBCK_OFFSET UNITYSDK_OFFSET(0xF85DBF0)
#define DCDEFONFBCP_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0xF85DCE0)

namespace offsets {
struct DCDEFONFBCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74647u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHKNGKLAMAF = 0x68u;
    static constexpr ::std::size_t kField_JGJCHJKLHFG = 0x70u;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x78u;
    static constexpr ::std::size_t kField_HGLBNNPGKPH = 0x80u;
    static constexpr ::std::size_t kField_FFIAGGGEAEG = 0x84u;
    static constexpr ::std::size_t kField_EMHAACACFOM = 0x85u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF85DD80u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xF85D750u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xF85D7E0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xF85D940u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xF85DA70u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xF85D990u;
    static constexpr ::std::uintptr_t kRva_JHJODHHJLAK = 0xF85DB00u;
    static constexpr ::std::uintptr_t kRva_MPKNGKLPBCK = 0xF85DBF0u;
    static constexpr ::std::uintptr_t kRva_BIOBBNGDGDF = 0xF85DCE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCDEFONFBCP_TypeDefinitionIndex = 74647u;
#pragma pack(push, 1)
class DCDEFONFBCP : public ::FMPCODLIOLG {
public:
    ::FDMDLGNFCFB* FHKNGKLAMAF; // 0x68
    ::RPG::Client::LocalizedText* JGJCHJKLHFG; // 0x70
    ::UnityEngine::Animation* KCOAILOHDND; // 0x78
    ::System::Int32 HGLBNNPGKPH; // 0x80
    ::System::Boolean FFIAGGGEAEG; // 0x84
    ::System::Boolean EMHAACACFOM; // 0x85
    ::std::uint8_t _tail_pad_0x86[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF85DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCDEFONFBCP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCDEFONFBCP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xF85D750u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCDEFONFBCP_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCDEFONFBCP_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xF85D7E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCDEFONFBCP_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCDEFONFBCP_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xF85D940u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCDEFONFBCP_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCDEFONFBCP_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xF85DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCDEFONFBCP_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCDEFONFBCP_NKPPGDENJAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xF85D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCDEFONFBCP_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCDEFONFBCP_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHJODHHJLAK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JHJODHHJLAK { static constexpr ::std::uintptr_t rva = 0xF85DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHJODHHJLAK"; using Fn = Fn_JHJODHHJLAK; };
    ::System::Void JHJODHHJLAK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCDEFONFBCP_JHJODHHJLAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCDEFONFBCP_JHJODHHJLAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MPKNGKLPBCK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MPKNGKLPBCK { static constexpr ::std::uintptr_t rva = 0xF85DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPKNGKLPBCK"; using Fn = Fn_MPKNGKLPBCK; };
    ::System::Void MPKNGKLPBCK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCDEFONFBCP_MPKNGKLPBCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCDEFONFBCP_MPKNGKLPBCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIOBBNGDGDF = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BIOBBNGDGDF { static constexpr ::std::uintptr_t rva = 0xF85DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIOBBNGDGDF"; using Fn = Fn_BIOBBNGDGDF; };
    ::System::Void BIOBBNGDGDF(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCDEFONFBCP_BIOBBNGDGDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCDEFONFBCP_BIOBBNGDGDF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCDEFONFBCP) == 0x88, "DCDEFONFBCP size mismatch");
static_assert(offsetof(DCDEFONFBCP, FHKNGKLAMAF) == 0x68, "DCDEFONFBCP.FHKNGKLAMAF offset mismatch");
static_assert(offsetof(DCDEFONFBCP, JGJCHJKLHFG) == 0x70, "DCDEFONFBCP.JGJCHJKLHFG offset mismatch");
static_assert(offsetof(DCDEFONFBCP, KCOAILOHDND) == 0x78, "DCDEFONFBCP.KCOAILOHDND offset mismatch");
static_assert(offsetof(DCDEFONFBCP, HGLBNNPGKPH) == 0x80, "DCDEFONFBCP.HGLBNNPGKPH offset mismatch");
static_assert(offsetof(DCDEFONFBCP, FFIAGGGEAEG) == 0x84, "DCDEFONFBCP.FFIAGGGEAEG offset mismatch");
static_assert(offsetof(DCDEFONFBCP, EMHAACACFOM) == 0x85, "DCDEFONFBCP.EMHAACACFOM offset mismatch");
UNITYSDK_DIAG_POP
