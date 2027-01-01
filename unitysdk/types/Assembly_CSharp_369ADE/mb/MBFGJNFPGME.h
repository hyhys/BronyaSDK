#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define MBFGJNFPGME_CTOR_OFFSET UNITYSDK_OFFSET(0xC882AE0)
#define MBFGJNFPGME_ONBIND_OFFSET UNITYSDK_OFFSET(0xC882240)
#define MBFGJNFPGME_HAKEGEMLAOG_OFFSET UNITYSDK_OFFSET(0xC8823B0)
#define MBFGJNFPGME_FDGKNJOILDE_OFFSET UNITYSDK_OFFSET(0xC882540)
#define MBFGJNFPGME_GKFAOMHGCCF_OFFSET UNITYSDK_OFFSET(0xC8825D0)
#define MBFGJNFPGME_CFEOLGOGMOG_OFFSET UNITYSDK_OFFSET(0xC882630)
#define MBFGJNFPGME_IMKGLNFCHAE_OFFSET UNITYSDK_OFFSET(0xC882680)
#define MBFGJNFPGME_AHEBEDHGMGK_OFFSET UNITYSDK_OFFSET(0xC8827C0)
#define MBFGJNFPGME_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC882880)
#define MBFGJNFPGME_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC8829C0)

namespace offsets {
struct MBFGJNFPGME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75155u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKHOINAHNFE = 0x68u;
    static constexpr ::std::size_t kField_JINLLOBAGML = 0x70u;
    static constexpr ::std::size_t kField_JFMIAKKDAKF = 0x78u;
    static constexpr ::std::size_t kField_JHFJLGCADBI = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC882AE0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC882240u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_HAKEGEMLAOG = 0xC8823B0u;
    static constexpr ::std::uintptr_t kRva_FDGKNJOILDE = 0xC882540u;
    static constexpr ::std::uintptr_t kRva_GKFAOMHGCCF = 0xC8825D0u;
    static constexpr ::std::uintptr_t kRva_CFEOLGOGMOG = 0xC882630u;
    static constexpr ::std::uintptr_t kRva_IMKGLNFCHAE = 0xC882680u;
    static constexpr ::std::uintptr_t kRva_AHEBEDHGMGK = 0xC8827C0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC882880u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC8829C0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBFGJNFPGME_TypeDefinitionIndex = 75155u;
#pragma pack(push, 1)
class MBFGJNFPGME : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animation* BKHOINAHNFE; // 0x68
    ::RPG::Client::UIStateCtrl* JINLLOBAGML; // 0x70
    ::Il2CppDictionary<::System::Int32, ::System::String*>* JFMIAKKDAKF; // 0x78
    ::System::Int32 JHFJLGCADBI; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC882AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBFGJNFPGME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBFGJNFPGME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC882240u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBFGJNFPGME_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBFGJNFPGME_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HAKEGEMLAOG = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HAKEGEMLAOG { static constexpr ::std::uintptr_t rva = 0xC8823B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAKEGEMLAOG"; using Fn = Fn_HAKEGEMLAOG; };
    ::System::Void HAKEGEMLAOG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBFGJNFPGME_HAKEGEMLAOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBFGJNFPGME_HAKEGEMLAOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDGKNJOILDE = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FDGKNJOILDE { static constexpr ::std::uintptr_t rva = 0xC882540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDGKNJOILDE"; using Fn = Fn_FDGKNJOILDE; };
    ::System::Void FDGKNJOILDE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBFGJNFPGME_FDGKNJOILDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBFGJNFPGME_FDGKNJOILDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKFAOMHGCCF = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GKFAOMHGCCF { static constexpr ::std::uintptr_t rva = 0xC8825D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKFAOMHGCCF"; using Fn = Fn_GKFAOMHGCCF; };
    ::System::Void GKFAOMHGCCF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBFGJNFPGME_GKFAOMHGCCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBFGJNFPGME_GKFAOMHGCCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFEOLGOGMOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFEOLGOGMOG { static constexpr ::std::uintptr_t rva = 0xC882630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFEOLGOGMOG"; using Fn = Fn_CFEOLGOGMOG; };
    ::System::Void CFEOLGOGMOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBFGJNFPGME_CFEOLGOGMOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBFGJNFPGME_CFEOLGOGMOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IMKGLNFCHAE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IMKGLNFCHAE { static constexpr ::std::uintptr_t rva = 0xC882680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMKGLNFCHAE"; using Fn = Fn_IMKGLNFCHAE; };
    ::System::Void IMKGLNFCHAE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBFGJNFPGME_IMKGLNFCHAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBFGJNFPGME_IMKGLNFCHAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHEBEDHGMGK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AHEBEDHGMGK { static constexpr ::std::uintptr_t rva = 0xC8827C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHEBEDHGMGK"; using Fn = Fn_AHEBEDHGMGK; };
    ::System::Void AHEBEDHGMGK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBFGJNFPGME_AHEBEDHGMGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBFGJNFPGME_AHEBEDHGMGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC882880u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBFGJNFPGME_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBFGJNFPGME_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC8829C0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBFGJNFPGME_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBFGJNFPGME_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBFGJNFPGME) == 0x88, "MBFGJNFPGME size mismatch");
static_assert(offsetof(MBFGJNFPGME, BKHOINAHNFE) == 0x68, "MBFGJNFPGME.BKHOINAHNFE offset mismatch");
static_assert(offsetof(MBFGJNFPGME, JINLLOBAGML) == 0x70, "MBFGJNFPGME.JINLLOBAGML offset mismatch");
static_assert(offsetof(MBFGJNFPGME, JFMIAKKDAKF) == 0x78, "MBFGJNFPGME.JFMIAKKDAKF offset mismatch");
static_assert(offsetof(MBFGJNFPGME, JHFJLGCADBI) == 0x80, "MBFGJNFPGME.JHFJLGCADBI offset mismatch");
UNITYSDK_DIAG_POP
