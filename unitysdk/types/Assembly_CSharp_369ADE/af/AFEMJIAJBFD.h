#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/ADOJBOKNGMB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fc/FCFLKPABIOM.h"

#define AFEMJIAJBFD_CTOR_OFFSET UNITYSDK_OFFSET(0xDAA2E60)
#define AFEMJIAJBFD_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xDAA2E20)
#define AFEMJIAJBFD_GFIJGKKMMIP_OFFSET UNITYSDK_OFFSET(0xDAA2EA0)
#define AFEMJIAJBFD_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0xDAA2FC0)
#define AFEMJIAJBFD_JFIIFBJPHPC_OFFSET UNITYSDK_OFFSET(0xDAA3010)
#define AFEMJIAJBFD_HHPNEJMBACH_OFFSET UNITYSDK_OFFSET(0xDAA3050)
#define AFEMJIAJBFD_NMBMEBMCJGE_OFFSET UNITYSDK_OFFSET(0xDAA3160)
#define AFEMJIAJBFD_HPIHBILPDJP_OFFSET UNITYSDK_OFFSET(0xDAA2F10)
#define AFEMJIAJBFD_HPIHBILPDJP_OFFSET_2 UNITYSDK_OFFSET(0xDAA33E0)

namespace offsets {
struct AFEMJIAJBFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72425u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGPNICLDPOM = 0x20u;
    static constexpr ::std::size_t kField_OIDAGBPPNBJ = 0x28u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x30u;
    static constexpr ::std::size_t kField_AHIPPHLHGCO = 0x68u;
    static constexpr ::std::size_t kField_CKIDJOPJMBP = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAA2E60u;
    static constexpr ::std::uintptr_t kRva_get_PrefabPath = 0xDAA2E20u;
    static constexpr int kSlot_get_PrefabPath = 8;
    static constexpr ::std::uintptr_t kRva_GFIJGKKMMIP = 0xDAA2EA0u;
    static constexpr ::std::uintptr_t kRva_MHFNJCLKNMG = 0xDAA2FC0u;
    static constexpr int kSlot_MHFNJCLKNMG = 9;
    static constexpr ::std::uintptr_t kRva_JFIIFBJPHPC = 0xDAA3010u;
    static constexpr int kSlot_JFIIFBJPHPC = 10;
    static constexpr ::std::uintptr_t kRva_HHPNEJMBACH = 0xDAA3050u;
    static constexpr int kSlot_HHPNEJMBACH = 12;
    static constexpr ::std::uintptr_t kRva_NMBMEBMCJGE = 0xDAA3160u;
    static constexpr int kSlot_NMBMEBMCJGE = 11;
    static constexpr ::std::uintptr_t kRva_HPIHBILPDJP = 0xDAA2F10u;
    static constexpr ::std::uintptr_t kRva_HPIHBILPDJP_2 = 0xDAA33E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFEMJIAJBFD_TypeDefinitionIndex = 72425u;
#pragma pack(push, 1)
class AFEMJIAJBFD : public ::FCFLKPABIOM {
public:
    ::LAJCPEFEOPN* IGPNICLDPOM; // 0x20
    ::DEBEAKKOHLN* OIDAGBPPNBJ; // 0x28
    ::ADOJBOKNGMB EABKOHGCHFP; // 0x30
    ::System::Boolean AHIPPHLHGCO; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::System::Single CKIDJOPJMBP; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LAJCPEFEOPN*, ::ADOJBOKNGMB, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAA2E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LAJCPEFEOPN* a1, ::ADOJBOKNGMB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFEMJIAJBFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAJCPEFEOPN*, ::ADOJBOKNGMB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFEMJIAJBFD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_PrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabPath { static constexpr ::std::uintptr_t rva = 0xDAA2E20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_PrefabPath"; using Fn = Fn_get_PrefabPath; };
    ::System::String* get_PrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFEMJIAJBFD_GET_PREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFEMJIAJBFD_GET_PREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GFIJGKKMMIP = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GFIJGKKMMIP { static constexpr ::std::uintptr_t rva = 0xDAA2EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFIJGKKMMIP"; using Fn = Fn_GFIJGKKMMIP; };
    ::System::Void GFIJGKKMMIP(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFEMJIAJBFD_GFIJGKKMMIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFEMJIAJBFD_GFIJGKKMMIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MHFNJCLKNMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHFNJCLKNMG { static constexpr ::std::uintptr_t rva = 0xDAA2FC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MHFNJCLKNMG"; using Fn = Fn_MHFNJCLKNMG; };
    ::System::Void MHFNJCLKNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFEMJIAJBFD_MHFNJCLKNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFEMJIAJBFD_MHFNJCLKNMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHFNJCLKNMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_JFIIFBJPHPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFIIFBJPHPC { static constexpr ::std::uintptr_t rva = 0xDAA3010u; static constexpr int slot = 10; static constexpr ::std::string_view name = "JFIIFBJPHPC"; using Fn = Fn_JFIIFBJPHPC; };
    ::System::Void JFIIFBJPHPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFEMJIAJBFD_JFIIFBJPHPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFEMJIAJBFD_JFIIFBJPHPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JFIIFBJPHPC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HHPNEJMBACH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHPNEJMBACH { static constexpr ::std::uintptr_t rva = 0xDAA3050u; static constexpr int slot = 12; static constexpr ::std::string_view name = "HHPNEJMBACH"; using Fn = Fn_HHPNEJMBACH; };
    ::System::Void HHPNEJMBACH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFEMJIAJBFD_HHPNEJMBACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFEMJIAJBFD_HHPNEJMBACH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HHPNEJMBACH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NMBMEBMCJGE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMBMEBMCJGE { static constexpr ::std::uintptr_t rva = 0xDAA3160u; static constexpr int slot = 11; static constexpr ::std::string_view name = "NMBMEBMCJGE"; using Fn = Fn_NMBMEBMCJGE; };
    ::System::Void NMBMEBMCJGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFEMJIAJBFD_NMBMEBMCJGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFEMJIAJBFD_NMBMEBMCJGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NMBMEBMCJGE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_HPIHBILPDJP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HPIHBILPDJP { static constexpr ::std::uintptr_t rva = 0xDAA2F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPIHBILPDJP"; using Fn = Fn_HPIHBILPDJP; };
    ::System::Void HPIHBILPDJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFEMJIAJBFD_HPIHBILPDJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFEMJIAJBFD_HPIHBILPDJP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPIHBILPDJP_2 = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HPIHBILPDJP_2 { static constexpr ::std::uintptr_t rva = 0xDAA33E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPIHBILPDJP"; using Fn = Fn_HPIHBILPDJP_2; };
    ::System::Void HPIHBILPDJP_2(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFEMJIAJBFD_HPIHBILPDJP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFEMJIAJBFD_HPIHBILPDJP_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFEMJIAJBFD) == 0x70, "AFEMJIAJBFD size mismatch");
static_assert(offsetof(AFEMJIAJBFD, IGPNICLDPOM) == 0x20, "AFEMJIAJBFD.IGPNICLDPOM offset mismatch");
static_assert(offsetof(AFEMJIAJBFD, OIDAGBPPNBJ) == 0x28, "AFEMJIAJBFD.OIDAGBPPNBJ offset mismatch");
static_assert(offsetof(AFEMJIAJBFD, EABKOHGCHFP) == 0x30, "AFEMJIAJBFD.EABKOHGCHFP offset mismatch");
static_assert(offsetof(AFEMJIAJBFD, AHIPPHLHGCO) == 0x68, "AFEMJIAJBFD.AHIPPHLHGCO offset mismatch");
static_assert(offsetof(AFEMJIAJBFD, CKIDJOPJMBP) == 0x6C, "AFEMJIAJBFD.CKIDJOPJMBP offset mismatch");
UNITYSDK_DIAG_POP
