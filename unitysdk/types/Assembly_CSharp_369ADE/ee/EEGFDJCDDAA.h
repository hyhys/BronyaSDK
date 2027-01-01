#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define EEGFDJCDDAA_CTOR_OFFSET UNITYSDK_OFFSET(0x15D3CEF0)
#define EEGFDJCDDAA_ONBIND_OFFSET UNITYSDK_OFFSET(0x15D3C720)
#define EEGFDJCDDAA_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x15D3C960)
#define EEGFDJCDDAA_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x15D3CA60)
#define EEGFDJCDDAA_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x15D3CE10)
#define EEGFDJCDDAA_NENHDNAJMPM_OFFSET UNITYSDK_OFFSET(0x15D3CEA0)
#define EEGFDJCDDAA_ENJOBBFNEFE_OFFSET UNITYSDK_OFFSET(0x15D3CCF0)

namespace offsets {
struct EEGFDJCDDAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75433u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEDGLNFKGDC = 0x68u;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x70u;
    static constexpr ::std::size_t kField_EEHODNKAAMH = 0x78u;
    static constexpr ::std::size_t kField_LPMHMLOGPPN = 0x80u;
    static constexpr ::std::size_t kField_OJKPNKKJADJ = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D3CEF0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x15D3C720u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x15D3C960u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x15D3CA60u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x15D3CE10u;
    static constexpr ::std::uintptr_t kRva_NENHDNAJMPM = 0x15D3CEA0u;
    static constexpr ::std::uintptr_t kRva_ENJOBBFNEFE = 0x15D3CCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEGFDJCDDAA_TypeDefinitionIndex = 75433u;
#pragma pack(push, 1)
class EEGFDJCDDAA : public ::FMPCODLIOLG {
public:
    ::RPG::Client::RPGAnimationEvent* MEDGLNFKGDC; // 0x68
    ::UnityEngine::Animation* KCOAILOHDND; // 0x70
    ::BANDDFEHONE* EEHODNKAAMH; // 0x78
    ::UnityEngine::UI::Image* LPMHMLOGPPN; // 0x80
    ::UnityEngine::UI::Image* OJKPNKKJADJ; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D3CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEGFDJCDDAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEGFDJCDDAA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x15D3C720u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEGFDJCDDAA_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEGFDJCDDAA_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x15D3C960u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEGFDJCDDAA_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEGFDJCDDAA_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::BANDDFEHONE*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x15D3CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::BANDDFEHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEGFDJCDDAA_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BANDDFEHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEGFDJCDDAA_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x15D3CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEGFDJCDDAA_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEGFDJCDDAA_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NENHDNAJMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NENHDNAJMPM { static constexpr ::std::uintptr_t rva = 0x15D3CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NENHDNAJMPM"; using Fn = Fn_NENHDNAJMPM; };
    ::System::Void NENHDNAJMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEGFDJCDDAA_NENHDNAJMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEGFDJCDDAA_NENHDNAJMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ENJOBBFNEFE = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ENJOBBFNEFE { static constexpr ::std::uintptr_t rva = 0x15D3CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENJOBBFNEFE"; using Fn = Fn_ENJOBBFNEFE; };
    ::System::String* ENJOBBFNEFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEGFDJCDDAA_ENJOBBFNEFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEGFDJCDDAA_ENJOBBFNEFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEGFDJCDDAA) == 0x90, "EEGFDJCDDAA size mismatch");
static_assert(offsetof(EEGFDJCDDAA, MEDGLNFKGDC) == 0x68, "EEGFDJCDDAA.MEDGLNFKGDC offset mismatch");
static_assert(offsetof(EEGFDJCDDAA, KCOAILOHDND) == 0x70, "EEGFDJCDDAA.KCOAILOHDND offset mismatch");
static_assert(offsetof(EEGFDJCDDAA, EEHODNKAAMH) == 0x78, "EEGFDJCDDAA.EEHODNKAAMH offset mismatch");
static_assert(offsetof(EEGFDJCDDAA, LPMHMLOGPPN) == 0x80, "EEGFDJCDDAA.LPMHMLOGPPN offset mismatch");
static_assert(offsetof(EEGFDJCDDAA, OJKPNKKJADJ) == 0x88, "EEGFDJCDDAA.OJKPNKKJADJ offset mismatch");
UNITYSDK_DIAG_POP
