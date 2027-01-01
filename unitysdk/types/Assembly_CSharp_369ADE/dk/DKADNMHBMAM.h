#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CAOEEDDAPIK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define DKADNMHBMAM_CTOR_OFFSET UNITYSDK_OFFSET(0x11045A20)
#define DKADNMHBMAM_ONBIND_OFFSET UNITYSDK_OFFSET(0x110449F0)
#define DKADNMHBMAM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x11044BE0)
#define DKADNMHBMAM_JIABCJLODJI_OFFSET UNITYSDK_OFFSET(0x11044D10)
#define DKADNMHBMAM_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x11044D90)
#define DKADNMHBMAM_PEGNJCBFPFB_OFFSET UNITYSDK_OFFSET(0x11044DF0)
#define DKADNMHBMAM_LKOLIIDIBKI_OFFSET UNITYSDK_OFFSET(0x11045160)
#define DKADNMHBMAM_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x11044C30)
#define DKADNMHBMAM_DOEDECKEMEF_OFFSET UNITYSDK_OFFSET(0x11044FB0)
#define DKADNMHBMAM_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0x11045430)
#define DKADNMHBMAM_JKDKFHAPNBJ_OFFSET UNITYSDK_OFFSET(0x11045250)
#define DKADNMHBMAM_JPIABGPFEGD_OFFSET UNITYSDK_OFFSET(0x11045320)
#define DKADNMHBMAM_KBGNFAKDHEH_OFFSET UNITYSDK_OFFSET(0x110453B0)
#define DKADNMHBMAM_FLFHNAPIDJD_OFFSET UNITYSDK_OFFSET(0x11045520)
#define DKADNMHBMAM_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x110455E0)
#define DKADNMHBMAM_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x11045820)

namespace offsets {
struct DKADNMHBMAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74486u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OCEEDFPJEOK = 0xE8u;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0xF0u;
    static constexpr ::std::size_t kField_LALMKOAFHGI = 0xF8u;
    static constexpr ::std::size_t kField_DIDHOFMKIFH = 0x100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11045A20u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x110449F0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x11044BE0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_JIABCJLODJI = 0x11044D10u;
    static constexpr int kSlot_JIABCJLODJI = 15;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x11044D90u;
    static constexpr int kSlot_NKPPGDENJAE = 23;
    static constexpr ::std::uintptr_t kRva_PEGNJCBFPFB = 0x11044DF0u;
    static constexpr int kSlot_PEGNJCBFPFB = 25;
    static constexpr ::std::uintptr_t kRva_LKOLIIDIBKI = 0x11045160u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0x11044C30u;
    static constexpr ::std::uintptr_t kRva_DOEDECKEMEF = 0x11044FB0u;
    static constexpr ::std::uintptr_t kRva_BIOBBNGDGDF = 0x11045430u;
    static constexpr ::std::uintptr_t kRva_JKDKFHAPNBJ = 0x11045250u;
    static constexpr ::std::uintptr_t kRva_JPIABGPFEGD = 0x11045320u;
    static constexpr ::std::uintptr_t kRva_KBGNFAKDHEH = 0x110453B0u;
    static constexpr ::std::uintptr_t kRva_FLFHNAPIDJD = 0x11045520u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x110455E0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x11045820u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKADNMHBMAM_TypeDefinitionIndex = 74486u;
#pragma pack(push, 1)
class DKADNMHBMAM : public ::CAOEEDDAPIK {
public:
    using u_u_c_u_DisplayClass8_0 = ::DKADNMHBMAM__u_u_c_u_DisplayClass8_0;
    ::UnityEngine::UI::Text* OCEEDFPJEOK; // 0xE8
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0xF0
    ::UnityEngine::UI::Text* LALMKOAFHGI; // 0xF8
    ::System::String* DIDHOFMKIFH; // 0x100
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11045A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKADNMHBMAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKADNMHBMAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x110449F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKADNMHBMAM_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKADNMHBMAM_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x11044BE0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKADNMHBMAM_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKADNMHBMAM_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_JIABCJLODJI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JIABCJLODJI { static constexpr ::std::uintptr_t rva = 0x11044D10u; static constexpr int slot = 15; static constexpr ::std::string_view name = "JIABCJLODJI"; using Fn = Fn_JIABCJLODJI; };
    ::System::Void JIABCJLODJI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKADNMHBMAM_JIABCJLODJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKADNMHBMAM_JIABCJLODJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JIABCJLODJI(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x11044D90u; static constexpr int slot = 23; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKADNMHBMAM_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKADNMHBMAM_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NKPPGDENJAE(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_PEGNJCBFPFB = ::System::Void (*)(void*, ::GAHPNAEGACM*, const ::MethodInfo*);
    struct Hook_PEGNJCBFPFB { static constexpr ::std::uintptr_t rva = 0x11044DF0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "PEGNJCBFPFB"; using Fn = Fn_PEGNJCBFPFB; };
    ::System::Void PEGNJCBFPFB(::GAHPNAEGACM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKADNMHBMAM_PEGNJCBFPFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GAHPNAEGACM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKADNMHBMAM_PEGNJCBFPFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PEGNJCBFPFB(::GAHPNAEGACM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_LKOLIIDIBKI = ::System::Void (*)(void*, ::RPG::GameCore::LevelTurnLimitChange*, const ::MethodInfo*);
    struct Hook_LKOLIIDIBKI { static constexpr ::std::uintptr_t rva = 0x11045160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKOLIIDIBKI"; using Fn = Fn_LKOLIIDIBKI; };
    ::System::Void LKOLIIDIBKI(::RPG::GameCore::LevelTurnLimitChange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKADNMHBMAM_LKOLIIDIBKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelTurnLimitChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKADNMHBMAM_LKOLIIDIBKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0x11044C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKADNMHBMAM_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKADNMHBMAM_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOEDECKEMEF = ::System::Void (*)(void*, ::GAHPNAEGACM*, const ::MethodInfo*);
    struct Hook_DOEDECKEMEF { static constexpr ::std::uintptr_t rva = 0x11044FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOEDECKEMEF"; using Fn = Fn_DOEDECKEMEF; };
    ::System::Void DOEDECKEMEF(::GAHPNAEGACM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKADNMHBMAM_DOEDECKEMEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GAHPNAEGACM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKADNMHBMAM_DOEDECKEMEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIOBBNGDGDF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BIOBBNGDGDF { static constexpr ::std::uintptr_t rva = 0x11045430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIOBBNGDGDF"; using Fn = Fn_BIOBBNGDGDF; };
    ::System::Void BIOBBNGDGDF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKADNMHBMAM_BIOBBNGDGDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKADNMHBMAM_BIOBBNGDGDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKDKFHAPNBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKDKFHAPNBJ { static constexpr ::std::uintptr_t rva = 0x11045250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKDKFHAPNBJ"; using Fn = Fn_JKDKFHAPNBJ; };
    ::System::Void JKDKFHAPNBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKADNMHBMAM_JKDKFHAPNBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKADNMHBMAM_JKDKFHAPNBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JPIABGPFEGD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPIABGPFEGD { static constexpr ::std::uintptr_t rva = 0x11045320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPIABGPFEGD"; using Fn = Fn_JPIABGPFEGD; };
    ::System::Void JPIABGPFEGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKADNMHBMAM_JPIABGPFEGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKADNMHBMAM_JPIABGPFEGD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KBGNFAKDHEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KBGNFAKDHEH { static constexpr ::std::uintptr_t rva = 0x110453B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBGNFAKDHEH"; using Fn = Fn_KBGNFAKDHEH; };
    ::System::Void KBGNFAKDHEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKADNMHBMAM_KBGNFAKDHEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKADNMHBMAM_KBGNFAKDHEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLFHNAPIDJD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FLFHNAPIDJD { static constexpr ::std::uintptr_t rva = 0x11045520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLFHNAPIDJD"; using Fn = Fn_FLFHNAPIDJD; };
    ::System::Void FLFHNAPIDJD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKADNMHBMAM_FLFHNAPIDJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKADNMHBMAM_FLFHNAPIDJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x110455E0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKADNMHBMAM_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKADNMHBMAM_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x11045820u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKADNMHBMAM_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKADNMHBMAM_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKADNMHBMAM) == 0x108, "DKADNMHBMAM size mismatch");
static_assert(offsetof(DKADNMHBMAM, OCEEDFPJEOK) == 0xE8, "DKADNMHBMAM.OCEEDFPJEOK offset mismatch");
static_assert(offsetof(DKADNMHBMAM, JPHOOFFIAAH) == 0xF0, "DKADNMHBMAM.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(DKADNMHBMAM, LALMKOAFHGI) == 0xF8, "DKADNMHBMAM.LALMKOAFHGI offset mismatch");
static_assert(offsetof(DKADNMHBMAM, DIDHOFMKIFH) == 0x100, "DKADNMHBMAM.DIDHOFMKIFH offset mismatch");
UNITYSDK_DIAG_POP
