#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kk/KKAKDKDKNKM.h"

#define OJBONJNMGBC_CTOR_OFFSET UNITYSDK_OFFSET(0xCF97740)
#define OJBONJNMGBC_HDPIMCPNAJH_OFFSET UNITYSDK_OFFSET(0xCF96F10)
#define OJBONJNMGBC_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCF96F50)
#define OJBONJNMGBC_IGIEMENOCOK_OFFSET UNITYSDK_OFFSET(0xCF974E0)
#define OJBONJNMGBC_PPGHECKLLLN_OFFSET UNITYSDK_OFFSET(0xCF97540)
#define OJBONJNMGBC_CLEAR_OFFSET UNITYSDK_OFFSET(0xCF975B0)
#define OJBONJNMGBC_PCDIGONHNHA_OFFSET UNITYSDK_OFFSET(0xCF97240)

namespace offsets {
struct OJBONJNMGBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74061u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPCHCEFOKJB = 0x48u;
    static constexpr ::std::size_t kField_JHDAPCCGBCP = 0x4Cu;
    static constexpr ::std::size_t kField_JIEFCLCBHFD = 0x4Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF97740u;
    static constexpr ::std::uintptr_t kRva_HDPIMCPNAJH = 0xCF96F10u;
    static constexpr int kSlot_HDPIMCPNAJH = 5;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCF96F50u;
    static constexpr int kSlot_PAGKOAEOLKA = 7;
    static constexpr ::std::uintptr_t kRva_IGIEMENOCOK = 0xCF974E0u;
    static constexpr ::std::uintptr_t kRva_PPGHECKLLLN = 0xCF97540u;
    static constexpr int kSlot_PPGHECKLLLN = 9;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCF975B0u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_PCDIGONHNHA = 0xCF97240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJBONJNMGBC_TypeDefinitionIndex = 74061u;
#pragma pack(push, 1)
class OJBONJNMGBC : public ::KKAKDKDKNKM {
public:
    ::System::Single HPCHCEFOKJB; // 0x48
    ::System::Boolean JHDAPCCGBCP; // 0x4C
    ::System::Boolean JIEFCLCBHFD; // 0x4D
    ::std::uint8_t _tail_pad_0x4E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF97740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBONJNMGBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBONJNMGBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HDPIMCPNAJH = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HDPIMCPNAJH { static constexpr ::std::uintptr_t rva = 0xCF96F10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HDPIMCPNAJH"; using Fn = Fn_HDPIMCPNAJH; };
    ::System::String* HDPIMCPNAJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBONJNMGBC_HDPIMCPNAJH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBONJNMGBC_HDPIMCPNAJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_HDPIMCPNAJH() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCF96F50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBONJNMGBC_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBONJNMGBC_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_IGIEMENOCOK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IGIEMENOCOK { static constexpr ::std::uintptr_t rva = 0xCF974E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGIEMENOCOK"; using Fn = Fn_IGIEMENOCOK; };
    ::System::Void IGIEMENOCOK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBONJNMGBC_IGIEMENOCOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBONJNMGBC_IGIEMENOCOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPGHECKLLLN = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PPGHECKLLLN { static constexpr ::std::uintptr_t rva = 0xCF97540u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PPGHECKLLLN"; using Fn = Fn_PPGHECKLLLN; };
    ::System::Boolean PPGHECKLLLN(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBONJNMGBC_PPGHECKLLLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBONJNMGBC_PPGHECKLLLN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PPGHECKLLLN(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCF975B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBONJNMGBC_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBONJNMGBC_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PCDIGONHNHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCDIGONHNHA { static constexpr ::std::uintptr_t rva = 0xCF97240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCDIGONHNHA"; using Fn = Fn_PCDIGONHNHA; };
    ::System::Void PCDIGONHNHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBONJNMGBC_PCDIGONHNHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBONJNMGBC_PCDIGONHNHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJBONJNMGBC) == 0x50, "OJBONJNMGBC size mismatch");
static_assert(offsetof(OJBONJNMGBC, HPCHCEFOKJB) == 0x48, "OJBONJNMGBC.HPCHCEFOKJB offset mismatch");
static_assert(offsetof(OJBONJNMGBC, JHDAPCCGBCP) == 0x4C, "OJBONJNMGBC.JHDAPCCGBCP offset mismatch");
static_assert(offsetof(OJBONJNMGBC, JIEFCLCBHFD) == 0x4D, "OJBONJNMGBC.JIEFCLCBHFD offset mismatch");
UNITYSDK_DIAG_POP
