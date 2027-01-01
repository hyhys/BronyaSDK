#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define KFEDBNDPAIB_CTOR_OFFSET UNITYSDK_OFFSET(0xC30F270)
#define KFEDBNDPAIB_ONBIND_OFFSET UNITYSDK_OFFSET(0xC30EB70)
#define KFEDBNDPAIB_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC30EC40)
#define KFEDBNDPAIB_JJBGNJFCHPL_OFFSET UNITYSDK_OFFSET(0xC30ECF0)
#define KFEDBNDPAIB_MPGLJNHHKDF_OFFSET UNITYSDK_OFFSET(0xC30EE00)
#define KFEDBNDPAIB_OIBGGPLEPMM_OFFSET UNITYSDK_OFFSET(0xC30EEC0)
#define KFEDBNDPAIB_BKDGEKIHPLB_OFFSET UNITYSDK_OFFSET(0xC30EF90)
#define KFEDBNDPAIB_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC30F0B0)
#define KFEDBNDPAIB_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC30F1A0)

namespace offsets {
struct KFEDBNDPAIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75048u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x68u;
    static constexpr ::std::size_t kField_EBAKNDKIBNB = 0x70u;
    static constexpr ::std::size_t kField_LFKAMKNIJKN = 0x74u;
    static constexpr ::std::size_t kField_AKBPNMEFGAO = 0x78u;
    static constexpr ::std::size_t kField_BHCPLIFADEN = 0x79u;
    static constexpr ::std::size_t kField_PFJFHHIGEGO = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC30F270u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC30EB70u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC30EC40u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_JJBGNJFCHPL = 0xC30ECF0u;
    static constexpr int kSlot_JJBGNJFCHPL = 23;
    static constexpr ::std::uintptr_t kRva_MPGLJNHHKDF = 0xC30EE00u;
    static constexpr int kSlot_MPGLJNHHKDF = 24;
    static constexpr ::std::uintptr_t kRva_OIBGGPLEPMM = 0xC30EEC0u;
    static constexpr ::std::uintptr_t kRva_BKDGEKIHPLB = 0xC30EF90u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC30F0B0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC30F1A0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFEDBNDPAIB_TypeDefinitionIndex = 75048u;
#pragma pack(push, 1)
class KFEDBNDPAIB : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x68
    ::System::Int32 EBAKNDKIBNB; // 0x70
    ::System::Int32 LFKAMKNIJKN; // 0x74
    ::System::Boolean AKBPNMEFGAO; // 0x78
    ::System::Boolean BHCPLIFADEN; // 0x79
    ::std::uint8_t _pad_0x7A[0x2];
    ::System::Int32 PFJFHHIGEGO; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC30F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEDBNDPAIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEDBNDPAIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC30EB70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEDBNDPAIB_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEDBNDPAIB_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC30EC40u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEDBNDPAIB_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEDBNDPAIB_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_JJBGNJFCHPL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JJBGNJFCHPL { static constexpr ::std::uintptr_t rva = 0xC30ECF0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "JJBGNJFCHPL"; using Fn = Fn_JJBGNJFCHPL; };
    ::System::Void JJBGNJFCHPL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEDBNDPAIB_JJBGNJFCHPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEDBNDPAIB_JJBGNJFCHPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JJBGNJFCHPL(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_MPGLJNHHKDF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPGLJNHHKDF { static constexpr ::std::uintptr_t rva = 0xC30EE00u; static constexpr int slot = 24; static constexpr ::std::string_view name = "MPGLJNHHKDF"; using Fn = Fn_MPGLJNHHKDF; };
    ::System::Void MPGLJNHHKDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEDBNDPAIB_MPGLJNHHKDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEDBNDPAIB_MPGLJNHHKDF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MPGLJNHHKDF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBGGPLEPMM = ::System::Void (*)(void*, ::DELOHEOCFBF, const ::MethodInfo*);
    struct Hook_OIBGGPLEPMM { static constexpr ::std::uintptr_t rva = 0xC30EEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIBGGPLEPMM"; using Fn = Fn_OIBGGPLEPMM; };
    ::System::Void OIBGGPLEPMM(::DELOHEOCFBF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEDBNDPAIB_OIBGGPLEPMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DELOHEOCFBF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEDBNDPAIB_OIBGGPLEPMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKDGEKIHPLB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BKDGEKIHPLB { static constexpr ::std::uintptr_t rva = 0xC30EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKDGEKIHPLB"; using Fn = Fn_BKDGEKIHPLB; };
    ::System::Void BKDGEKIHPLB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEDBNDPAIB_BKDGEKIHPLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEDBNDPAIB_BKDGEKIHPLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC30F0B0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEDBNDPAIB_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEDBNDPAIB_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC30F1A0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEDBNDPAIB_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEDBNDPAIB_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFEDBNDPAIB) == 0x80, "KFEDBNDPAIB size mismatch");
static_assert(offsetof(KFEDBNDPAIB, APPGGMLEPLN) == 0x68, "KFEDBNDPAIB.APPGGMLEPLN offset mismatch");
static_assert(offsetof(KFEDBNDPAIB, EBAKNDKIBNB) == 0x70, "KFEDBNDPAIB.EBAKNDKIBNB offset mismatch");
static_assert(offsetof(KFEDBNDPAIB, LFKAMKNIJKN) == 0x74, "KFEDBNDPAIB.LFKAMKNIJKN offset mismatch");
static_assert(offsetof(KFEDBNDPAIB, AKBPNMEFGAO) == 0x78, "KFEDBNDPAIB.AKBPNMEFGAO offset mismatch");
static_assert(offsetof(KFEDBNDPAIB, BHCPLIFADEN) == 0x79, "KFEDBNDPAIB.BHCPLIFADEN offset mismatch");
static_assert(offsetof(KFEDBNDPAIB, PFJFHHIGEGO) == 0x7C, "KFEDBNDPAIB.PFJFHHIGEGO offset mismatch");
UNITYSDK_DIAG_POP
