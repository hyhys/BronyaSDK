#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define LNCDCLGLNGE_CTOR_OFFSET UNITYSDK_OFFSET(0xC7A06C0)
#define LNCDCLGLNGE_ONBIND_OFFSET UNITYSDK_OFFSET(0xC7A0410)
#define LNCDCLGLNGE_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC7A04C0)
#define LNCDCLGLNGE_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC7A0520)
#define LNCDCLGLNGE_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC7A0620)
#define LNCDCLGLNGE_MDPEBFOFHCG_OFFSET UNITYSDK_OFFSET(0xC7A0570)

namespace offsets {
struct LNCDCLGLNGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75399u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HCPKJEKHAPF = 0x68u;
    static constexpr ::std::size_t kField_PDECIAHJGCM = 0x70u;
    static constexpr ::std::size_t kField_IKIIIHNECLG = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7A06C0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC7A0410u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xC7A04C0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC7A0520u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC7A0620u;
    static constexpr ::std::uintptr_t kRva_MDPEBFOFHCG = 0xC7A0570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNCDCLGLNGE_TypeDefinitionIndex = 75399u;
#pragma pack(push, 1)
class LNCDCLGLNGE : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Text* HCPKJEKHAPF; // 0x68
    ::MCNEHNAAICP* PDECIAHJGCM; // 0x70
    ::System::Int32 IKIIIHNECLG; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7A06C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNCDCLGLNGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNCDCLGLNGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC7A0410u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNCDCLGLNGE_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNCDCLGLNGE_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xC7A04C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNCDCLGLNGE_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNCDCLGLNGE_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC7A0520u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNCDCLGLNGE_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNCDCLGLNGE_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC7A0620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNCDCLGLNGE_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNCDCLGLNGE_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDPEBFOFHCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MDPEBFOFHCG { static constexpr ::std::uintptr_t rva = 0xC7A0570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDPEBFOFHCG"; using Fn = Fn_MDPEBFOFHCG; };
    ::System::Void MDPEBFOFHCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNCDCLGLNGE_MDPEBFOFHCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNCDCLGLNGE_MDPEBFOFHCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNCDCLGLNGE) == 0x80, "LNCDCLGLNGE size mismatch");
static_assert(offsetof(LNCDCLGLNGE, HCPKJEKHAPF) == 0x68, "LNCDCLGLNGE.HCPKJEKHAPF offset mismatch");
static_assert(offsetof(LNCDCLGLNGE, PDECIAHJGCM) == 0x70, "LNCDCLGLNGE.PDECIAHJGCM offset mismatch");
static_assert(offsetof(LNCDCLGLNGE, IKIIIHNECLG) == 0x78, "LNCDCLGLNGE.IKIIIHNECLG offset mismatch");
UNITYSDK_DIAG_POP
