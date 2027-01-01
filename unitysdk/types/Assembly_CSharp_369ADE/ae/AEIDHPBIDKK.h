#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define AEIDHPBIDKK_CTOR_OFFSET UNITYSDK_OFFSET(0xDA89740)
#define AEIDHPBIDKK_ONBIND_OFFSET UNITYSDK_OFFSET(0xDA88450)
#define AEIDHPBIDKK_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xDA886C0)
#define AEIDHPBIDKK_NFHJDCECMOD_OFFSET UNITYSDK_OFFSET(0xDA887F0)
#define AEIDHPBIDKK_HHNCOGOHCHC_OFFSET UNITYSDK_OFFSET(0xDA88A70)
#define AEIDHPBIDKK_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDA88E50)

namespace offsets {
struct AEIDHPBIDKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74600u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LGIDLJJEPMN = 0x68u;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x70u;
    static constexpr ::std::size_t kField_MOFHGHGKAFP = 0x78u;
    static constexpr ::std::size_t kField_LKAOENJHMHA = 0x80u;
    static constexpr ::std::size_t kField_PLPHEFCFGBG = 0x88u;
    static constexpr ::std::size_t kField_NHFPGLCLOMO = 0x90u;
    static constexpr ::std::size_t kField_JBDOICCALDN = 0xA4u;
    static constexpr ::std::size_t kField_PGFKAOFFKHD = 0xA8u;
    static constexpr ::std::size_t kField_HPGLNFKJKIJ = 0xACu;
    static constexpr ::std::size_t kField_JKJAIJONJNN = 0xB0u;
    static constexpr ::std::size_t kField_EMCBFBGJBJI = 0xB4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA89740u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xDA88450u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xDA886C0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_NFHJDCECMOD = 0xDA887F0u;
    static constexpr ::std::uintptr_t kRva_HHNCOGOHCHC = 0xDA88A70u;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xDA88E50u;
    static constexpr int kSlot_m_SetupView = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEIDHPBIDKK_TypeDefinitionIndex = 74600u;
#pragma pack(push, 1)
class AEIDHPBIDKK : public ::FMPCODLIOLG {
public:
    using IIHHPNIMMEP = ::AEIDHPBIDKK__IIHHPNIMMEP;
    using u_u_c_u_DisplayClass8_0 = ::AEIDHPBIDKK__u_u_c_u_DisplayClass8_0;
    ::UnityEngine::UI::Image* LGIDLJJEPMN; // 0x68
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x70
    ::AEIDHPBIDKK__IIHHPNIMMEP* MOFHGHGKAFP; // 0x78
    ::UnityEngine::UI::Image* LKAOENJHMHA; // 0x80
    ::UnityEngine::UI::Image* PLPHEFCFGBG; // 0x88
    ::std::uint8_t NHFPGLCLOMO[0x14]; // 0x90 (opaque: System.Nullable<UnityEngine.Color>)
    ::System::Single JBDOICCALDN; // 0xA4
    ::System::Single PGFKAOFFKHD; // 0xA8
    ::System::Single HPGLNFKJKIJ; // 0xAC
    ::std::uint8_t JKJAIJONJNN[0x2]; // 0xB0 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _pad_0xB2[0x2];
    ::System::Single EMCBFBGJBJI; // 0xB4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA89740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEIDHPBIDKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEIDHPBIDKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xDA88450u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEIDHPBIDKK_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEIDHPBIDKK_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xDA886C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEIDHPBIDKK_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEIDHPBIDKK_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_NFHJDCECMOD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NFHJDCECMOD { static constexpr ::std::uintptr_t rva = 0xDA887F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFHJDCECMOD"; using Fn = Fn_NFHJDCECMOD; };
    ::System::Void NFHJDCECMOD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEIDHPBIDKK_NFHJDCECMOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEIDHPBIDKK_NFHJDCECMOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHNCOGOHCHC = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_HHNCOGOHCHC { static constexpr ::std::uintptr_t rva = 0xDA88A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHNCOGOHCHC"; using Fn = Fn_HHNCOGOHCHC; };
    ::System::Void HHNCOGOHCHC(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEIDHPBIDKK_HHNCOGOHCHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEIDHPBIDKK_HHNCOGOHCHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xDA88E50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEIDHPBIDKK_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEIDHPBIDKK_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEIDHPBIDKK) == 0xB8, "AEIDHPBIDKK size mismatch");
static_assert(offsetof(AEIDHPBIDKK, LGIDLJJEPMN) == 0x68, "AEIDHPBIDKK.LGIDLJJEPMN offset mismatch");
static_assert(offsetof(AEIDHPBIDKK, JPHOOFFIAAH) == 0x70, "AEIDHPBIDKK.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(AEIDHPBIDKK, MOFHGHGKAFP) == 0x78, "AEIDHPBIDKK.MOFHGHGKAFP offset mismatch");
static_assert(offsetof(AEIDHPBIDKK, LKAOENJHMHA) == 0x80, "AEIDHPBIDKK.LKAOENJHMHA offset mismatch");
static_assert(offsetof(AEIDHPBIDKK, PLPHEFCFGBG) == 0x88, "AEIDHPBIDKK.PLPHEFCFGBG offset mismatch");
static_assert(offsetof(AEIDHPBIDKK, NHFPGLCLOMO) == 0x90, "AEIDHPBIDKK.NHFPGLCLOMO offset mismatch");
static_assert(offsetof(AEIDHPBIDKK, JBDOICCALDN) == 0xA4, "AEIDHPBIDKK.JBDOICCALDN offset mismatch");
static_assert(offsetof(AEIDHPBIDKK, PGFKAOFFKHD) == 0xA8, "AEIDHPBIDKK.PGFKAOFFKHD offset mismatch");
static_assert(offsetof(AEIDHPBIDKK, HPGLNFKJKIJ) == 0xAC, "AEIDHPBIDKK.HPGLNFKJKIJ offset mismatch");
static_assert(offsetof(AEIDHPBIDKK, JKJAIJONJNN) == 0xB0, "AEIDHPBIDKK.JKJAIJONJNN offset mismatch");
static_assert(offsetof(AEIDHPBIDKK, EMCBFBGJBJI) == 0xB4, "AEIDHPBIDKK.EMCBFBGJBJI offset mismatch");
UNITYSDK_DIAG_POP
