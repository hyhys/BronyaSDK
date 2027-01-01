#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FMHKJNHEJII_CTOR_OFFSET UNITYSDK_OFFSET(0x172C0530)
#define FMHKJNHEJII_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x172BF7B0)
#define FMHKJNHEJII_NDPNAEDIBOC_OFFSET UNITYSDK_OFFSET(0x172BF920)
#define FMHKJNHEJII_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x172BF960)
#define FMHKJNHEJII_KHBMJJKJLGO_OFFSET UNITYSDK_OFFSET(0x172BF9D0)
#define FMHKJNHEJII_FCDOGEAHNFM_OFFSET UNITYSDK_OFFSET(0x172C03B0)
#define FMHKJNHEJII_HBDDPBAJJJI_OFFSET UNITYSDK_OFFSET(0x172C04B0)

namespace offsets {
struct FMHKJNHEJII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51471u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBGOPGBNMEO = 0x10u;
    static constexpr ::std::size_t kField_DAGOGJIHEPF = 0x18u;
    static constexpr ::std::size_t kField_CKJEOJCEHIC = 0x20u;
    static constexpr ::std::size_t kField_PKKKBFMCDBG = 0x28u;
    static constexpr ::std::size_t kField_JHHALJMJCJB = 0x30u;
    static constexpr ::std::size_t kField_GIPHDPLKAIM = 0x38u;
    static constexpr ::std::size_t kField_BBJHDLLJBIL = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172C0530u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x172BF7B0u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_NDPNAEDIBOC = 0x172BF920u;
    static constexpr int kSlot_NDPNAEDIBOC = 9;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x172BF960u;
    static constexpr int kSlot_ABKBOGIGAEH = 5;
    static constexpr ::std::uintptr_t kRva_KHBMJJKJLGO = 0x172BF9D0u;
    static constexpr int kSlot_KHBMJJKJLGO = 6;
    static constexpr ::std::uintptr_t kRva_FCDOGEAHNFM = 0x172C03B0u;
    static constexpr int kSlot_FCDOGEAHNFM = 7;
    static constexpr ::std::uintptr_t kRva_HBDDPBAJJJI = 0x172C04B0u;
    static constexpr int kSlot_HBDDPBAJJJI = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMHKJNHEJII_TypeDefinitionIndex = 51471u;
#pragma pack(push, 1)
class FMHKJNHEJII : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::UnityEngine::Vector4>* LBGOPGBNMEO; // 0x10
    ::Il2CppList<::UnityEngine::Vector4>* DAGOGJIHEPF; // 0x18
    ::Il2CppArray<::UnityEngine::Color32>* CKJEOJCEHIC; // 0x20
    ::NGNJJJDFFKF* PKKKBFMCDBG; // 0x28
    ::Il2CppArray<::UnityEngine::Color32>* JHHALJMJCJB; // 0x30
    ::System::Boolean GIPHDPLKAIM; // 0x38
    ::System::Boolean BBJHDLLJBIL; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172C0530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMHKJNHEJII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMHKJNHEJII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x172BF7B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMHKJNHEJII_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMHKJNHEJII_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NDPNAEDIBOC = ::GNFIJNAMOHD* (*)(void*, const ::MethodInfo*);
    struct Hook_NDPNAEDIBOC { static constexpr ::std::uintptr_t rva = 0x172BF920u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NDPNAEDIBOC"; using Fn = Fn_NDPNAEDIBOC; };
    ::GNFIJNAMOHD* NDPNAEDIBOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMHKJNHEJII_NDPNAEDIBOC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNFIJNAMOHD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMHKJNHEJII_NDPNAEDIBOC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GNFIJNAMOHD* CallVirtual_NDPNAEDIBOC() {
        return ::unitysdk::invoke_virtual<::GNFIJNAMOHD*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x172BF960u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMHKJNHEJII_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMHKJNHEJII_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ABKBOGIGAEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KHBMJJKJLGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHBMJJKJLGO { static constexpr ::std::uintptr_t rva = 0x172BF9D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KHBMJJKJLGO"; using Fn = Fn_KHBMJJKJLGO; };
    ::System::Void KHBMJJKJLGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMHKJNHEJII_KHBMJJKJLGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMHKJNHEJII_KHBMJJKJLGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHBMJJKJLGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FCDOGEAHNFM = ::System::Void (*)(void*, ::System::Int32, ::GGJFAFONDHN*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_FCDOGEAHNFM { static constexpr ::std::uintptr_t rva = 0x172C03B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FCDOGEAHNFM"; using Fn = Fn_FCDOGEAHNFM; };
    ::System::Void FCDOGEAHNFM(::System::Int32 a1, ::GGJFAFONDHN* a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMHKJNHEJII_FCDOGEAHNFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::GGJFAFONDHN*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMHKJNHEJII_FCDOGEAHNFM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Void CallVirtual_FCDOGEAHNFM(::System::Int32 a1, ::GGJFAFONDHN* a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3, a4, a5, a6);
    }
    using Fn_HBDDPBAJJJI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HBDDPBAJJJI { static constexpr ::std::uintptr_t rva = 0x172C04B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HBDDPBAJJJI"; using Fn = Fn_HBDDPBAJJJI; };
    ::System::Void HBDDPBAJJJI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMHKJNHEJII_HBDDPBAJJJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMHKJNHEJII_HBDDPBAJJJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HBDDPBAJJJI(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMHKJNHEJII) == 0x40, "FMHKJNHEJII size mismatch");
static_assert(offsetof(FMHKJNHEJII, LBGOPGBNMEO) == 0x10, "FMHKJNHEJII.LBGOPGBNMEO offset mismatch");
static_assert(offsetof(FMHKJNHEJII, DAGOGJIHEPF) == 0x18, "FMHKJNHEJII.DAGOGJIHEPF offset mismatch");
static_assert(offsetof(FMHKJNHEJII, CKJEOJCEHIC) == 0x20, "FMHKJNHEJII.CKJEOJCEHIC offset mismatch");
static_assert(offsetof(FMHKJNHEJII, PKKKBFMCDBG) == 0x28, "FMHKJNHEJII.PKKKBFMCDBG offset mismatch");
static_assert(offsetof(FMHKJNHEJII, JHHALJMJCJB) == 0x30, "FMHKJNHEJII.JHHALJMJCJB offset mismatch");
static_assert(offsetof(FMHKJNHEJII, GIPHDPLKAIM) == 0x38, "FMHKJNHEJII.GIPHDPLKAIM offset mismatch");
static_assert(offsetof(FMHKJNHEJII, BBJHDLLJBIL) == 0x39, "FMHKJNHEJII.BBJHDLLJBIL offset mismatch");
UNITYSDK_DIAG_POP
