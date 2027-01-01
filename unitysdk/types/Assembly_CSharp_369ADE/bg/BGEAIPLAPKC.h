#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LoadSessionPhase.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define BGEAIPLAPKC_CTOR_OFFSET UNITYSDK_OFFSET(0xC212190)
#define BGEAIPLAPKC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC2121A0)
#define BGEAIPLAPKC_JNGNPBKNDMA_OFFSET UNITYSDK_OFFSET(0xC212040)
#define BGEAIPLAPKC_KJEGMOJBFBI_OFFSET UNITYSDK_OFFSET(0xC212080)
#define BGEAIPLAPKC_ONAOELGOFBH_OFFSET UNITYSDK_OFFSET(0xC2120D0)
#define BGEAIPLAPKC_EAIDEPOAIAK_OFFSET UNITYSDK_OFFSET(0xC212120)
#define BGEAIPLAPKC_GET_LASTFAILUREMESSAGE_OFFSET UNITYSDK_OFFSET(0xC212170)
#define BGEAIPLAPKC_SET_LASTFAILUREMESSAGE_OFFSET UNITYSDK_OFFSET(0xC212180)
#define BGEAIPLAPKC_COCCHMHOFIE_OFFSET UNITYSDK_OFFSET(0xC212220)
#define BGEAIPLAPKC_PBHGKCMPBHP_OFFSET UNITYSDK_OFFSET(0xC2122D0)
#define BGEAIPLAPKC_GAEJKGACJNB_OFFSET UNITYSDK_OFFSET(0xC2123D0)
#define BGEAIPLAPKC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC212440)
#define BGEAIPLAPKC_BLACKFNDDAJ_OFFSET UNITYSDK_OFFSET(0xC212600)
#define BGEAIPLAPKC_KKDDPMJKKIN_OFFSET UNITYSDK_OFFSET(0xC212650)
#define BGEAIPLAPKC_LLNGNIAHBAL_OFFSET UNITYSDK_OFFSET(0xC212690)
#define BGEAIPLAPKC_EOFJIPBCEGF_OFFSET UNITYSDK_OFFSET(0xC2126E0)
#define BGEAIPLAPKC_NAAHKNJLAMO_OFFSET UNITYSDK_OFFSET(0xC2127D0)
#define BGEAIPLAPKC_CAAOHLFLFOJ_OFFSET UNITYSDK_OFFSET(0xC212830)
#define BGEAIPLAPKC_BDLHDLEMABC_OFFSET UNITYSDK_OFFSET(0xC212890)

namespace offsets {
struct BGEAIPLAPKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52087u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LastFailureMessage_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_NHNHKBJJKPP = 0x18u;
    static constexpr ::std::size_t kField_FFFFJCOACPK = 0x20u;
    static constexpr ::std::size_t kField_AFBEKOJJAKG = 0x24u;
    static constexpr ::std::size_t kField_NOHNKAIALPJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC212190u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC2121A0u;
    static constexpr ::std::uintptr_t kRva_JNGNPBKNDMA = 0xC212040u;
    static constexpr ::std::uintptr_t kRva_KJEGMOJBFBI = 0xC212080u;
    static constexpr int kSlot_KJEGMOJBFBI = 8;
    static constexpr ::std::uintptr_t kRva_ONAOELGOFBH = 0xC2120D0u;
    static constexpr int kSlot_ONAOELGOFBH = 5;
    static constexpr ::std::uintptr_t kRva_EAIDEPOAIAK = 0xC212120u;
    static constexpr int kSlot_EAIDEPOAIAK = 9;
    static constexpr ::std::uintptr_t kRva_get_LastFailureMessage = 0xC212170u;
    static constexpr int kSlot_get_LastFailureMessage = 10;
    static constexpr ::std::uintptr_t kRva_set_LastFailureMessage = 0xC212180u;
    static constexpr ::std::uintptr_t kRva_COCCHMHOFIE = 0xC212220u;
    static constexpr int kSlot_COCCHMHOFIE = 7;
    static constexpr ::std::uintptr_t kRva_PBHGKCMPBHP = 0xC2122D0u;
    static constexpr int kSlot_PBHGKCMPBHP = 4;
    static constexpr ::std::uintptr_t kRva_GAEJKGACJNB = 0xC2123D0u;
    static constexpr int kSlot_GAEJKGACJNB = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC212440u;
    static constexpr int kSlot_Dispose = 12;
    static constexpr ::std::uintptr_t kRva_BLACKFNDDAJ = 0xC212600u;
    static constexpr int kSlot_BLACKFNDDAJ = 15;
    static constexpr ::std::uintptr_t kRva_KKDDPMJKKIN = 0xC212650u;
    static constexpr int kSlot_KKDDPMJKKIN = 16;
    static constexpr ::std::uintptr_t kRva_LLNGNIAHBAL = 0xC212690u;
    static constexpr int kSlot_LLNGNIAHBAL = 17;
    static constexpr ::std::uintptr_t kRva_EOFJIPBCEGF = 0xC2126E0u;
    static constexpr ::std::uintptr_t kRva_NAAHKNJLAMO = 0xC2127D0u;
    static constexpr ::std::uintptr_t kRva_CAAOHLFLFOJ = 0xC212830u;
    static constexpr ::std::uintptr_t kRva_BDLHDLEMABC = 0xC212890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGEAIPLAPKC_TypeDefinitionIndex = 52087u;
#pragma pack(push, 1)
class BGEAIPLAPKC : public ::Il2CppObject {
public:
    using m_InstantiateAsync_d_u_19 = ::BGEAIPLAPKC__m_InstantiateAsync_d_u_19;
    using m_LoadAssetAsync_d_u_18 = ::BGEAIPLAPKC__m_LoadAssetAsync_d_u_18;
    ::System::String* m_LastFailureMessage_k_u_BackingField; // 0x10
    ::UnityEngine::Object* NHNHKBJJKPP; // 0x18
    ::System::Int32 FFFFJCOACPK; // 0x20
    ::System::Boolean AFBEKOJJAKG; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::Sofa::Runtime::ReactiveBinding::LoadSessionPhase NOHNKAIALPJ; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC212190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEAIPLAPKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEAIPLAPKC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC2121A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEAIPLAPKC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEAIPLAPKC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNGNPBKNDMA = ::Sofa::Runtime::ReactiveBinding::LoadSessionPhase (*)(void*, const ::MethodInfo*);
    struct Hook_JNGNPBKNDMA { static constexpr ::std::uintptr_t rva = 0xC212040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNGNPBKNDMA"; using Fn = Fn_JNGNPBKNDMA; };
    ::Sofa::Runtime::ReactiveBinding::LoadSessionPhase JNGNPBKNDMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEAIPLAPKC_JNGNPBKNDMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Runtime::ReactiveBinding::LoadSessionPhase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEAIPLAPKC_JNGNPBKNDMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KJEGMOJBFBI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KJEGMOJBFBI { static constexpr ::std::uintptr_t rva = 0xC212080u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KJEGMOJBFBI"; using Fn = Fn_KJEGMOJBFBI; };
    ::System::Boolean KJEGMOJBFBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEAIPLAPKC_KJEGMOJBFBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEAIPLAPKC_KJEGMOJBFBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KJEGMOJBFBI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ONAOELGOFBH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ONAOELGOFBH { static constexpr ::std::uintptr_t rva = 0xC2120D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ONAOELGOFBH"; using Fn = Fn_ONAOELGOFBH; };
    ::System::Boolean ONAOELGOFBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEAIPLAPKC_ONAOELGOFBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEAIPLAPKC_ONAOELGOFBH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ONAOELGOFBH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EAIDEPOAIAK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EAIDEPOAIAK { static constexpr ::std::uintptr_t rva = 0xC212120u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EAIDEPOAIAK"; using Fn = Fn_EAIDEPOAIAK; };
    ::System::Boolean EAIDEPOAIAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEAIPLAPKC_EAIDEPOAIAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEAIPLAPKC_EAIDEPOAIAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EAIDEPOAIAK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_LastFailureMessage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastFailureMessage { static constexpr ::std::uintptr_t rva = 0xC212170u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_LastFailureMessage"; using Fn = Fn_get_LastFailureMessage; };
    ::System::String* get_LastFailureMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEAIPLAPKC_GET_LASTFAILUREMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEAIPLAPKC_GET_LASTFAILUREMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_LastFailureMessage() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_LastFailureMessage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LastFailureMessage { static constexpr ::std::uintptr_t rva = 0xC212180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastFailureMessage"; using Fn = Fn_set_LastFailureMessage; };
    ::System::Void set_LastFailureMessage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEAIPLAPKC_SET_LASTFAILUREMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEAIPLAPKC_SET_LASTFAILUREMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COCCHMHOFIE = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_COCCHMHOFIE { static constexpr ::std::uintptr_t rva = 0xC212220u; static constexpr int slot = 7; static constexpr ::std::string_view name = "COCCHMHOFIE"; using Fn = Fn_COCCHMHOFIE; };
    ::Cysharp::Threading::Tasks::UniTask COCCHMHOFIE(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEAIPLAPKC_COCCHMHOFIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEAIPLAPKC_COCCHMHOFIE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_COCCHMHOFIE(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_PBHGKCMPBHP = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PBHGKCMPBHP { static constexpr ::std::uintptr_t rva = 0xC2122D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PBHGKCMPBHP"; using Fn = Fn_PBHGKCMPBHP; };
    ::Il2CppObject* PBHGKCMPBHP(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEAIPLAPKC_PBHGKCMPBHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEAIPLAPKC_PBHGKCMPBHP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_PBHGKCMPBHP(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GAEJKGACJNB = ::System::Boolean (*)(void*, ::UnityEngine::Object**, const ::MethodInfo*);
    struct Hook_GAEJKGACJNB { static constexpr ::std::uintptr_t rva = 0xC2123D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GAEJKGACJNB"; using Fn = Fn_GAEJKGACJNB; };
    ::System::Boolean GAEJKGACJNB(::UnityEngine::Object** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEAIPLAPKC_GAEJKGACJNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Object**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEAIPLAPKC_GAEJKGACJNB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GAEJKGACJNB(::UnityEngine::Object** a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC212440u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEAIPLAPKC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEAIPLAPKC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_BLACKFNDDAJ = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_BLACKFNDDAJ { static constexpr ::std::uintptr_t rva = 0xC212600u; static constexpr int slot = 15; static constexpr ::std::string_view name = "BLACKFNDDAJ"; using Fn = Fn_BLACKFNDDAJ; };
    ::System::Void BLACKFNDDAJ(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEAIPLAPKC_BLACKFNDDAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEAIPLAPKC_BLACKFNDDAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BLACKFNDDAJ(::UnityEngine::Object* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_KKDDPMJKKIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKDDPMJKKIN { static constexpr ::std::uintptr_t rva = 0xC212650u; static constexpr int slot = 16; static constexpr ::std::string_view name = "KKDDPMJKKIN"; using Fn = Fn_KKDDPMJKKIN; };
    ::System::Void KKDDPMJKKIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEAIPLAPKC_KKDDPMJKKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEAIPLAPKC_KKDDPMJKKIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KKDDPMJKKIN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_LLNGNIAHBAL = ::System::Void (*)(void*, ::Sofa::Runtime::ReactiveBinding::LoadSessionPhase, ::System::String*, const ::MethodInfo*);
    struct Hook_LLNGNIAHBAL { static constexpr ::std::uintptr_t rva = 0xC212690u; static constexpr int slot = 17; static constexpr ::std::string_view name = "LLNGNIAHBAL"; using Fn = Fn_LLNGNIAHBAL; };
    ::System::Void LLNGNIAHBAL(::Sofa::Runtime::ReactiveBinding::LoadSessionPhase a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEAIPLAPKC_LLNGNIAHBAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Runtime::ReactiveBinding::LoadSessionPhase, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEAIPLAPKC_LLNGNIAHBAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LLNGNIAHBAL(::Sofa::Runtime::ReactiveBinding::LoadSessionPhase a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_EOFJIPBCEGF = ::System::Void (*)(void*, ::Sofa::Runtime::ReactiveBinding::LoadSessionPhase, ::System::String*, const ::MethodInfo*);
    struct Hook_EOFJIPBCEGF { static constexpr ::std::uintptr_t rva = 0xC2126E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOFJIPBCEGF"; using Fn = Fn_EOFJIPBCEGF; };
    ::System::Void EOFJIPBCEGF(::Sofa::Runtime::ReactiveBinding::LoadSessionPhase a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEAIPLAPKC_EOFJIPBCEGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Runtime::ReactiveBinding::LoadSessionPhase, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEAIPLAPKC_EOFJIPBCEGF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NAAHKNJLAMO = ::System::Void (*)(void*, ::Sofa::Runtime::ReactiveBinding::LoadSessionPhase, const ::MethodInfo*);
    struct Hook_NAAHKNJLAMO { static constexpr ::std::uintptr_t rva = 0xC2127D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAAHKNJLAMO"; using Fn = Fn_NAAHKNJLAMO; };
    ::System::Void NAAHKNJLAMO(::Sofa::Runtime::ReactiveBinding::LoadSessionPhase a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEAIPLAPKC_NAAHKNJLAMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Runtime::ReactiveBinding::LoadSessionPhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEAIPLAPKC_NAAHKNJLAMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CAAOHLFLFOJ = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CAAOHLFLFOJ { static constexpr ::std::uintptr_t rva = 0xC212830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAAOHLFLFOJ"; using Fn = Fn_CAAOHLFLFOJ; };
    ::System::Boolean CAAOHLFLFOJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEAIPLAPKC_CAAOHLFLFOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEAIPLAPKC_CAAOHLFLFOJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDLHDLEMABC = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_BDLHDLEMABC { static constexpr ::std::uintptr_t rva = 0xC212890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDLHDLEMABC"; using Fn = Fn_BDLHDLEMABC; };
    ::System::Void BDLHDLEMABC(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEAIPLAPKC_BDLHDLEMABC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEAIPLAPKC_BDLHDLEMABC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGEAIPLAPKC) == 0x30, "BGEAIPLAPKC size mismatch");
static_assert(offsetof(BGEAIPLAPKC, m_LastFailureMessage_k_u_BackingField) == 0x10, "BGEAIPLAPKC.m_LastFailureMessage_k_u_BackingField offset mismatch");
static_assert(offsetof(BGEAIPLAPKC, NHNHKBJJKPP) == 0x18, "BGEAIPLAPKC.NHNHKBJJKPP offset mismatch");
static_assert(offsetof(BGEAIPLAPKC, FFFFJCOACPK) == 0x20, "BGEAIPLAPKC.FFFFJCOACPK offset mismatch");
static_assert(offsetof(BGEAIPLAPKC, AFBEKOJJAKG) == 0x24, "BGEAIPLAPKC.AFBEKOJJAKG offset mismatch");
static_assert(offsetof(BGEAIPLAPKC, NOHNKAIALPJ) == 0x28, "BGEAIPLAPKC.NOHNKAIALPJ offset mismatch");
UNITYSDK_DIAG_POP
