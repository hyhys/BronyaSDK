#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cb/CBILPPJLIMK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define GLFJKDOINMH_CTOR_OFFSET UNITYSDK_OFFSET(0x1754FB30)
#define GLFJKDOINMH_ONBIND_OFFSET UNITYSDK_OFFSET(0x1754F650)
#define GLFJKDOINMH_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x1754F720)
#define GLFJKDOINMH_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x1754F8E0)
#define GLFJKDOINMH_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x1754F7C0)
#define GLFJKDOINMH_ACLJLDJNBFH_OFFSET UNITYSDK_OFFSET(0x1754F970)
#define GLFJKDOINMH_PIOGLEMHPJE_OFFSET UNITYSDK_OFFSET(0x1754FAF0)
#define GLFJKDOINMH_EBEHFIGHJAM_OFFSET UNITYSDK_OFFSET(0x1754F930)

namespace offsets {
struct GLFJKDOINMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74864u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JINLLOBAGML = 0x68u;
    static constexpr ::std::size_t kField_GMHMFHCIHGC = 0x70u;
    static constexpr ::std::size_t kField_AIJODBLPFHG = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1754FB30u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x1754F650u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x1754F720u;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x1754F8E0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0x1754F7C0u;
    static constexpr ::std::uintptr_t kRva_ACLJLDJNBFH = 0x1754F970u;
    static constexpr ::std::uintptr_t kRva_PIOGLEMHPJE = 0x1754FAF0u;
    static constexpr ::std::uintptr_t kRva_EBEHFIGHJAM = 0x1754F930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLFJKDOINMH_TypeDefinitionIndex = 74864u;
#pragma pack(push, 1)
class GLFJKDOINMH : public ::FMPCODLIOLG {
public:
    ::RPG::Client::UIStateCtrl* JINLLOBAGML; // 0x68
    ::NAMMEJAABAM* GMHMFHCIHGC; // 0x70
    ::CBILPPJLIMK AIJODBLPFHG; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1754FB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLFJKDOINMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLFJKDOINMH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x1754F650u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLFJKDOINMH_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLFJKDOINMH_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::CBILPPJLIMK, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x1754F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::CBILPPJLIMK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLFJKDOINMH_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBILPPJLIMK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLFJKDOINMH_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x1754F8E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLFJKDOINMH_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLFJKDOINMH_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0x1754F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLFJKDOINMH_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLFJKDOINMH_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACLJLDJNBFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACLJLDJNBFH { static constexpr ::std::uintptr_t rva = 0x1754F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACLJLDJNBFH"; using Fn = Fn_ACLJLDJNBFH; };
    ::System::Void ACLJLDJNBFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLFJKDOINMH_ACLJLDJNBFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLFJKDOINMH_ACLJLDJNBFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PIOGLEMHPJE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PIOGLEMHPJE { static constexpr ::std::uintptr_t rva = 0x1754FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIOGLEMHPJE"; using Fn = Fn_PIOGLEMHPJE; };
    ::System::Boolean PIOGLEMHPJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLFJKDOINMH_PIOGLEMHPJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLFJKDOINMH_PIOGLEMHPJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EBEHFIGHJAM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EBEHFIGHJAM { static constexpr ::std::uintptr_t rva = 0x1754F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBEHFIGHJAM"; using Fn = Fn_EBEHFIGHJAM; };
    ::System::Boolean EBEHFIGHJAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLFJKDOINMH_EBEHFIGHJAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLFJKDOINMH_EBEHFIGHJAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLFJKDOINMH) == 0x80, "GLFJKDOINMH size mismatch");
static_assert(offsetof(GLFJKDOINMH, JINLLOBAGML) == 0x68, "GLFJKDOINMH.JINLLOBAGML offset mismatch");
static_assert(offsetof(GLFJKDOINMH, GMHMFHCIHGC) == 0x70, "GLFJKDOINMH.GMHMFHCIHGC offset mismatch");
static_assert(offsetof(GLFJKDOINMH, AIJODBLPFHG) == 0x78, "GLFJKDOINMH.AIJODBLPFHG offset mismatch");
UNITYSDK_DIAG_POP
