#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define JEJLOGJHKFN_CTOR_OFFSET UNITYSDK_OFFSET(0xC058110)
#define JEJLOGJHKFN_ONBIND_OFFSET UNITYSDK_OFFSET(0xC057750)
#define JEJLOGJHKFN_GJFNGHECENA_OFFSET UNITYSDK_OFFSET(0xC057BB0)
#define JEJLOGJHKFN_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC057C00)
#define JEJLOGJHKFN_GHMPLFGCFIH_OFFSET UNITYSDK_OFFSET(0xC057CE0)
#define JEJLOGJHKFN_LMPHIKNNFIO_OFFSET UNITYSDK_OFFSET(0xC057D40)
#define JEJLOGJHKFN_FGAOIFDPGFO_OFFSET UNITYSDK_OFFSET(0xC057DA0)
#define JEJLOGJHKFN_HNHIPAEIGIB_OFFSET UNITYSDK_OFFSET(0xC057FF0)
#define JEJLOGJHKFN_OLGBOANHKAB_OFFSET UNITYSDK_OFFSET(0xC0580A0)
#define JEJLOGJHKFN_HLMBMNLADOI_OFFSET UNITYSDK_OFFSET(0xC057F50)

namespace offsets {
struct JEJLOGJHKFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75548u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBNHBLLNBEJ = 0x68u;
    static constexpr ::std::size_t kField_IKMCLKPAKKC = 0x70u;
    static constexpr ::std::size_t kField_HLGFPEKMBNN = 0x78u;
    static constexpr ::std::size_t kField_LPMHMLOGPPN = 0x80u;
    static constexpr ::std::size_t kField_MNLPJDCDACO = 0x88u;
    static constexpr ::std::size_t kField_OKAHFPJGBOE = 0x90u;
    static constexpr ::std::size_t kField_KPHBEFNBLFG = 0x98u;
    static constexpr ::std::size_t kField_HCKIBDHBPMH = 0xA0u;
    static constexpr ::std::size_t kField_FDFONIKBFMN = 0xA8u;
    static constexpr ::std::size_t kField_DPLPOKFHDCL = 0xB0u;
    static constexpr ::std::size_t kField_HDCJMCDEDJI = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC058110u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC057750u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_GJFNGHECENA = 0xC057BB0u;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC057C00u;
    static constexpr ::std::uintptr_t kRva_GHMPLFGCFIH = 0xC057CE0u;
    static constexpr ::std::uintptr_t kRva_LMPHIKNNFIO = 0xC057D40u;
    static constexpr ::std::uintptr_t kRva_FGAOIFDPGFO = 0xC057DA0u;
    static constexpr ::std::uintptr_t kRva_HNHIPAEIGIB = 0xC057FF0u;
    static constexpr ::std::uintptr_t kRva_OLGBOANHKAB = 0xC0580A0u;
    static constexpr ::std::uintptr_t kRva_HLMBMNLADOI = 0xC057F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEJLOGJHKFN_TypeDefinitionIndex = 75548u;
#pragma pack(push, 1)
class JEJLOGJHKFN : public ::FMPCODLIOLG {
public:
    ::RPG::Client::GridFightItemConfig* DBNHBLLNBEJ; // 0x68
    ::RPG::Client::MonoUIColorSwitcher* IKMCLKPAKKC; // 0x70
    ::UnityEngine::Transform* HLGFPEKMBNN; // 0x78
    ::UnityEngine::UI::Image* LPMHMLOGPPN; // 0x80
    ::UnityEngine::Transform* MNLPJDCDACO; // 0x88
    ::UnityEngine::Transform* OKAHFPJGBOE; // 0x90
    ::UnityEngine::Transform* KPHBEFNBLFG; // 0x98
    ::UnityEngine::UI::Image* HCKIBDHBPMH; // 0xA0
    ::UnityEngine::UI::Text* FDFONIKBFMN; // 0xA8
    ::UnityEngine::Transform* DPLPOKFHDCL; // 0xB0
    ::System::Boolean HDCJMCDEDJI; // 0xB8
    ::std::uint8_t _tail_pad_0xB9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC058110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJLOGJHKFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJLOGJHKFN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC057750u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJLOGJHKFN_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJLOGJHKFN_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GJFNGHECENA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GJFNGHECENA { static constexpr ::std::uintptr_t rva = 0xC057BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJFNGHECENA"; using Fn = Fn_GJFNGHECENA; };
    ::System::Void GJFNGHECENA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJLOGJHKFN_GJFNGHECENA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJLOGJHKFN_GJFNGHECENA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::Client::GridFightItemConfig*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC057C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::Client::GridFightItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJLOGJHKFN_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJLOGJHKFN_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHMPLFGCFIH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GHMPLFGCFIH { static constexpr ::std::uintptr_t rva = 0xC057CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHMPLFGCFIH"; using Fn = Fn_GHMPLFGCFIH; };
    ::System::Void GHMPLFGCFIH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJLOGJHKFN_GHMPLFGCFIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJLOGJHKFN_GHMPLFGCFIH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMPHIKNNFIO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LMPHIKNNFIO { static constexpr ::std::uintptr_t rva = 0xC057D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMPHIKNNFIO"; using Fn = Fn_LMPHIKNNFIO; };
    ::System::Void LMPHIKNNFIO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJLOGJHKFN_LMPHIKNNFIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJLOGJHKFN_LMPHIKNNFIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGAOIFDPGFO = ::System::Void (*)(void*, ::RPG::Client::GridFightItemFrameInfo*, const ::MethodInfo*);
    struct Hook_FGAOIFDPGFO { static constexpr ::std::uintptr_t rva = 0xC057DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGAOIFDPGFO"; using Fn = Fn_FGAOIFDPGFO; };
    ::System::Void FGAOIFDPGFO(::RPG::Client::GridFightItemFrameInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJLOGJHKFN_FGAOIFDPGFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightItemFrameInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJLOGJHKFN_FGAOIFDPGFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNHIPAEIGIB = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HNHIPAEIGIB { static constexpr ::std::uintptr_t rva = 0xC057FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNHIPAEIGIB"; using Fn = Fn_HNHIPAEIGIB; };
    ::System::Void HNHIPAEIGIB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJLOGJHKFN_HNHIPAEIGIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJLOGJHKFN_HNHIPAEIGIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLGBOANHKAB = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OLGBOANHKAB { static constexpr ::std::uintptr_t rva = 0xC0580A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLGBOANHKAB"; using Fn = Fn_OLGBOANHKAB; };
    ::System::Void OLGBOANHKAB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJLOGJHKFN_OLGBOANHKAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJLOGJHKFN_OLGBOANHKAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLMBMNLADOI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HLMBMNLADOI { static constexpr ::std::uintptr_t rva = 0xC057F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLMBMNLADOI"; using Fn = Fn_HLMBMNLADOI; };
    ::System::Void HLMBMNLADOI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJLOGJHKFN_HLMBMNLADOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJLOGJHKFN_HLMBMNLADOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEJLOGJHKFN) == 0xC0, "JEJLOGJHKFN size mismatch");
static_assert(offsetof(JEJLOGJHKFN, DBNHBLLNBEJ) == 0x68, "JEJLOGJHKFN.DBNHBLLNBEJ offset mismatch");
static_assert(offsetof(JEJLOGJHKFN, IKMCLKPAKKC) == 0x70, "JEJLOGJHKFN.IKMCLKPAKKC offset mismatch");
static_assert(offsetof(JEJLOGJHKFN, HLGFPEKMBNN) == 0x78, "JEJLOGJHKFN.HLGFPEKMBNN offset mismatch");
static_assert(offsetof(JEJLOGJHKFN, LPMHMLOGPPN) == 0x80, "JEJLOGJHKFN.LPMHMLOGPPN offset mismatch");
static_assert(offsetof(JEJLOGJHKFN, MNLPJDCDACO) == 0x88, "JEJLOGJHKFN.MNLPJDCDACO offset mismatch");
static_assert(offsetof(JEJLOGJHKFN, OKAHFPJGBOE) == 0x90, "JEJLOGJHKFN.OKAHFPJGBOE offset mismatch");
static_assert(offsetof(JEJLOGJHKFN, KPHBEFNBLFG) == 0x98, "JEJLOGJHKFN.KPHBEFNBLFG offset mismatch");
static_assert(offsetof(JEJLOGJHKFN, HCKIBDHBPMH) == 0xA0, "JEJLOGJHKFN.HCKIBDHBPMH offset mismatch");
static_assert(offsetof(JEJLOGJHKFN, FDFONIKBFMN) == 0xA8, "JEJLOGJHKFN.FDFONIKBFMN offset mismatch");
static_assert(offsetof(JEJLOGJHKFN, DPLPOKFHDCL) == 0xB0, "JEJLOGJHKFN.DPLPOKFHDCL offset mismatch");
static_assert(offsetof(JEJLOGJHKFN, HDCJMCDEDJI) == 0xB8, "JEJLOGJHKFN.HDCJMCDEDJI offset mismatch");
UNITYSDK_DIAG_POP
