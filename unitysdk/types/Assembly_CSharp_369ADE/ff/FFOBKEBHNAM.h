#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define FFOBKEBHNAM_CTOR_OFFSET UNITYSDK_OFFSET(0x17196C70)
#define FFOBKEBHNAM_ONBIND_OFFSET UNITYSDK_OFFSET(0x171965C0)
#define FFOBKEBHNAM_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x17196880)
#define FFOBKEBHNAM_CHKHMMGCPCB_OFFSET UNITYSDK_OFFSET(0x17196970)
#define FFOBKEBHNAM_JPIABGPFEGD_OFFSET UNITYSDK_OFFSET(0x17196BC0)
#define FFOBKEBHNAM_PPOAJKIINKG_OFFSET UNITYSDK_OFFSET(0x171969E0)
#define FFOBKEBHNAM_IAALPPGKDGL_OFFSET UNITYSDK_OFFSET(0x17196A70)
#define FFOBKEBHNAM_KBGNFAKDHEH_OFFSET UNITYSDK_OFFSET(0x17196C10)
#define FFOBKEBHNAM_ABPPHEDINPP_OFFSET UNITYSDK_OFFSET(0x17196B00)

namespace offsets {
struct FFOBKEBHNAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74907u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEDGLNFKGDC = 0x68u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x70u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17196C70u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x171965C0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x17196880u;
    static constexpr ::std::uintptr_t kRva_CHKHMMGCPCB = 0x17196970u;
    static constexpr ::std::uintptr_t kRva_JPIABGPFEGD = 0x17196BC0u;
    static constexpr ::std::uintptr_t kRva_PPOAJKIINKG = 0x171969E0u;
    static constexpr ::std::uintptr_t kRva_IAALPPGKDGL = 0x17196A70u;
    static constexpr ::std::uintptr_t kRva_KBGNFAKDHEH = 0x17196C10u;
    static constexpr ::std::uintptr_t kRva_ABPPHEDINPP = 0x17196B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFOBKEBHNAM_TypeDefinitionIndex = 74907u;
#pragma pack(push, 1)
class FFOBKEBHNAM : public ::FMPCODLIOLG {
public:
    ::RPG::Client::RPGAnimationEvent* MEDGLNFKGDC; // 0x68
    ::JPOKOHEHHLL* IGHAHBNLIJA; // 0x70
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17196C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFOBKEBHNAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFOBKEBHNAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x171965C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFOBKEBHNAM_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFOBKEBHNAM_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::JPOKOHEHHLL*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x17196880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::JPOKOHEHHLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFOBKEBHNAM_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPOKOHEHHLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFOBKEBHNAM_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHKHMMGCPCB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHKHMMGCPCB { static constexpr ::std::uintptr_t rva = 0x17196970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHKHMMGCPCB"; using Fn = Fn_CHKHMMGCPCB; };
    ::System::Void CHKHMMGCPCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFOBKEBHNAM_CHKHMMGCPCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFOBKEBHNAM_CHKHMMGCPCB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JPIABGPFEGD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPIABGPFEGD { static constexpr ::std::uintptr_t rva = 0x17196BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPIABGPFEGD"; using Fn = Fn_JPIABGPFEGD; };
    ::System::Void JPIABGPFEGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFOBKEBHNAM_JPIABGPFEGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFOBKEBHNAM_JPIABGPFEGD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPOAJKIINKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPOAJKIINKG { static constexpr ::std::uintptr_t rva = 0x171969E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPOAJKIINKG"; using Fn = Fn_PPOAJKIINKG; };
    ::System::Void PPOAJKIINKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFOBKEBHNAM_PPOAJKIINKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFOBKEBHNAM_PPOAJKIINKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAALPPGKDGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IAALPPGKDGL { static constexpr ::std::uintptr_t rva = 0x17196A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAALPPGKDGL"; using Fn = Fn_IAALPPGKDGL; };
    ::System::Void IAALPPGKDGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFOBKEBHNAM_IAALPPGKDGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFOBKEBHNAM_IAALPPGKDGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KBGNFAKDHEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KBGNFAKDHEH { static constexpr ::std::uintptr_t rva = 0x17196C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBGNFAKDHEH"; using Fn = Fn_KBGNFAKDHEH; };
    ::System::Void KBGNFAKDHEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFOBKEBHNAM_KBGNFAKDHEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFOBKEBHNAM_KBGNFAKDHEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABPPHEDINPP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABPPHEDINPP { static constexpr ::std::uintptr_t rva = 0x17196B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABPPHEDINPP"; using Fn = Fn_ABPPHEDINPP; };
    ::System::Void ABPPHEDINPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFOBKEBHNAM_ABPPHEDINPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFOBKEBHNAM_ABPPHEDINPP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFOBKEBHNAM) == 0x80, "FFOBKEBHNAM size mismatch");
static_assert(offsetof(FFOBKEBHNAM, MEDGLNFKGDC) == 0x68, "FFOBKEBHNAM.MEDGLNFKGDC offset mismatch");
static_assert(offsetof(FFOBKEBHNAM, IGHAHBNLIJA) == 0x70, "FFOBKEBHNAM.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(FFOBKEBHNAM, APPGGMLEPLN) == 0x78, "FFOBKEBHNAM.APPGGMLEPLN offset mismatch");
UNITYSDK_DIAG_POP
