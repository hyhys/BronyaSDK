#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BEBKIEOBLPK.h"

#define DOENPDABHEM_CTOR_OFFSET UNITYSDK_OFFSET(0x13E92D40)
#define DOENPDABHEM_ONBIND_OFFSET UNITYSDK_OFFSET(0x13E91E30)
#define DOENPDABHEM_FPJDPOLOMFC_OFFSET UNITYSDK_OFFSET(0x13E91EF0)
#define DOENPDABHEM_AGKBMFAEANC_OFFSET UNITYSDK_OFFSET(0x13E91FF0)
#define DOENPDABHEM_OJBDKADMNAK_OFFSET UNITYSDK_OFFSET(0x13E92360)
#define DOENPDABHEM_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x13E92430)

namespace offsets {
struct DOENPDABHEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75168u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGFKOHJEIII = 0xB0u;
    static constexpr ::std::size_t kField_PFMHLMJLJNN = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E92D40u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x13E91E30u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_FPJDPOLOMFC = 0x13E91EF0u;
    static constexpr ::std::uintptr_t kRva_AGKBMFAEANC = 0x13E91FF0u;
    static constexpr ::std::uintptr_t kRva_OJBDKADMNAK = 0x13E92360u;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x13E92430u;
    static constexpr int kSlot_NKPPGDENJAE = 25;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOENPDABHEM_TypeDefinitionIndex = 75168u;
#pragma pack(push, 1)
class DOENPDABHEM : public ::BEBKIEOBLPK {
public:
    ::UnityEngine::UI::Image* PGFKOHJEIII; // 0xB0
    ::JCBKJPLDPGK* PFMHLMJLJNN; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E92D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOENPDABHEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOENPDABHEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x13E91E30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOENPDABHEM_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOENPDABHEM_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FPJDPOLOMFC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FPJDPOLOMFC { static constexpr ::std::uintptr_t rva = 0x13E91EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPJDPOLOMFC"; using Fn = Fn_FPJDPOLOMFC; };
    ::System::Void FPJDPOLOMFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOENPDABHEM_FPJDPOLOMFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOENPDABHEM_FPJDPOLOMFC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AGKBMFAEANC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_AGKBMFAEANC { static constexpr ::std::uintptr_t rva = 0x13E91FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGKBMFAEANC"; using Fn = Fn_AGKBMFAEANC; };
    ::System::Int32 AGKBMFAEANC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOENPDABHEM_AGKBMFAEANC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOENPDABHEM_AGKBMFAEANC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OJBDKADMNAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OJBDKADMNAK { static constexpr ::std::uintptr_t rva = 0x13E92360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJBDKADMNAK"; using Fn = Fn_OJBDKADMNAK; };
    ::System::Void OJBDKADMNAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOENPDABHEM_OJBDKADMNAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOENPDABHEM_OJBDKADMNAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x13E92430u; static constexpr int slot = 25; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOENPDABHEM_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOENPDABHEM_NKPPGDENJAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NKPPGDENJAE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOENPDABHEM) == 0xC0, "DOENPDABHEM size mismatch");
static_assert(offsetof(DOENPDABHEM, PGFKOHJEIII) == 0xB0, "DOENPDABHEM.PGFKOHJEIII offset mismatch");
static_assert(offsetof(DOENPDABHEM, PFMHLMJLJNN) == 0xB8, "DOENPDABHEM.PFMHLMJLJNN offset mismatch");
UNITYSDK_DIAG_POP
