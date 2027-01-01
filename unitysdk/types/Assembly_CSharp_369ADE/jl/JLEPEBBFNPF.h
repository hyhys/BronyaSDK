#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLEPEBBFNPF_CTOR_OFFSET UNITYSDK_OFFSET(0xC1559B0)
#define JLEPEBBFNPF_GET_CACHEKEY_OFFSET UNITYSDK_OFFSET(0xC1555B0)
#define JLEPEBBFNPF_MANJAHAGLAF_OFFSET UNITYSDK_OFFSET(0xC155600)
#define JLEPEBBFNPF_OBNPMEAMBJG_OFFSET UNITYSDK_OFFSET(0xC155650)
#define JLEPEBBFNPF_IENFOJDFJFP_OFFSET UNITYSDK_OFFSET(0xC1557F0)
#define JLEPEBBFNPF_EILNOKGPIAH_OFFSET UNITYSDK_OFFSET(0xC1558A0)
#define JLEPEBBFNPF_BKNBFDFHHPL_OFFSET UNITYSDK_OFFSET(0xC1558F0)
#define JLEPEBBFNPF_LLGAKMPMKIO_OFFSET UNITYSDK_OFFSET(0xC155940)

namespace offsets {
struct JLEPEBBFNPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84831u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HLFOAONDEOG = 0x10u;
    static constexpr ::std::size_t kField_LMDIICFMGNO = 0x18u;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1559B0u;
    static constexpr ::std::uintptr_t kRva_get_CacheKey = 0xC1555B0u;
    static constexpr int kSlot_get_CacheKey = 10;
    static constexpr ::std::uintptr_t kRva_MANJAHAGLAF = 0xC155600u;
    static constexpr int kSlot_MANJAHAGLAF = 4;
    static constexpr ::std::uintptr_t kRva_OBNPMEAMBJG = 0xC155650u;
    static constexpr int kSlot_OBNPMEAMBJG = 5;
    static constexpr ::std::uintptr_t kRva_IENFOJDFJFP = 0xC1557F0u;
    static constexpr int kSlot_IENFOJDFJFP = 6;
    static constexpr ::std::uintptr_t kRva_EILNOKGPIAH = 0xC1558A0u;
    static constexpr int kSlot_EILNOKGPIAH = 7;
    static constexpr ::std::uintptr_t kRva_BKNBFDFHHPL = 0xC1558F0u;
    static constexpr int kSlot_BKNBFDFHHPL = 8;
    static constexpr ::std::uintptr_t kRva_LLGAKMPMKIO = 0xC155940u;
    static constexpr int kSlot_LLGAKMPMKIO = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLEPEBBFNPF_TypeDefinitionIndex = 84831u;
#pragma pack(push, 1)
class JLEPEBBFNPF : public ::Il2CppObject {
public:
    using u_u_c = ::JLEPEBBFNPF__u_u_c;
    ::FJOADPKDFLC* HLFOAONDEOG; // 0x10
    ::HEKHCLACHJE* LMDIICFMGNO; // 0x18
    ::CJLPABADMFD* IBPBJBOKKMF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CJLPABADMFD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1559B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CJLPABADMFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEPEBBFNPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJLPABADMFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEPEBBFNPF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CacheKey = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CacheKey { static constexpr ::std::uintptr_t rva = 0xC1555B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_CacheKey"; using Fn = Fn_get_CacheKey; };
    ::System::Int32 get_CacheKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEPEBBFNPF_GET_CACHEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEPEBBFNPF_GET_CACHEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CacheKey() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MANJAHAGLAF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MANJAHAGLAF { static constexpr ::std::uintptr_t rva = 0xC155600u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MANJAHAGLAF"; using Fn = Fn_MANJAHAGLAF; };
    ::Il2CppObject* MANJAHAGLAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEPEBBFNPF_MANJAHAGLAF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEPEBBFNPF_MANJAHAGLAF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MANJAHAGLAF() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OBNPMEAMBJG = ::HEKHCLACHJE* (*)(void*, const ::MethodInfo*);
    struct Hook_OBNPMEAMBJG { static constexpr ::std::uintptr_t rva = 0xC155650u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OBNPMEAMBJG"; using Fn = Fn_OBNPMEAMBJG; };
    ::HEKHCLACHJE* OBNPMEAMBJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEPEBBFNPF_OBNPMEAMBJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEKHCLACHJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEPEBBFNPF_OBNPMEAMBJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HEKHCLACHJE* CallVirtual_OBNPMEAMBJG() {
        return ::unitysdk::invoke_virtual<::HEKHCLACHJE*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IENFOJDFJFP = ::FJOADPKDFLC* (*)(void*, const ::MethodInfo*);
    struct Hook_IENFOJDFJFP { static constexpr ::std::uintptr_t rva = 0xC1557F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IENFOJDFJFP"; using Fn = Fn_IENFOJDFJFP; };
    ::FJOADPKDFLC* IENFOJDFJFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEPEBBFNPF_IENFOJDFJFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJOADPKDFLC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEPEBBFNPF_IENFOJDFJFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FJOADPKDFLC* CallVirtual_IENFOJDFJFP() {
        return ::unitysdk::invoke_virtual<::FJOADPKDFLC*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EILNOKGPIAH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EILNOKGPIAH { static constexpr ::std::uintptr_t rva = 0xC1558A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EILNOKGPIAH"; using Fn = Fn_EILNOKGPIAH; };
    ::Il2CppObject* EILNOKGPIAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEPEBBFNPF_EILNOKGPIAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEPEBBFNPF_EILNOKGPIAH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_EILNOKGPIAH() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BKNBFDFHHPL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BKNBFDFHHPL { static constexpr ::std::uintptr_t rva = 0xC1558F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BKNBFDFHHPL"; using Fn = Fn_BKNBFDFHHPL; };
    ::System::Boolean BKNBFDFHHPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEPEBBFNPF_BKNBFDFHHPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEPEBBFNPF_BKNBFDFHHPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BKNBFDFHHPL() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LLGAKMPMKIO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LLGAKMPMKIO { static constexpr ::std::uintptr_t rva = 0xC155940u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LLGAKMPMKIO"; using Fn = Fn_LLGAKMPMKIO; };
    ::Il2CppObject* LLGAKMPMKIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEPEBBFNPF_LLGAKMPMKIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEPEBBFNPF_LLGAKMPMKIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_LLGAKMPMKIO() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLEPEBBFNPF) == 0x28, "JLEPEBBFNPF size mismatch");
static_assert(offsetof(JLEPEBBFNPF, HLFOAONDEOG) == 0x10, "JLEPEBBFNPF.HLFOAONDEOG offset mismatch");
static_assert(offsetof(JLEPEBBFNPF, LMDIICFMGNO) == 0x18, "JLEPEBBFNPF.LMDIICFMGNO offset mismatch");
static_assert(offsetof(JLEPEBBFNPF, IBPBJBOKKMF) == 0x20, "JLEPEBBFNPF.IBPBJBOKKMF offset mismatch");
UNITYSDK_DIAG_POP
