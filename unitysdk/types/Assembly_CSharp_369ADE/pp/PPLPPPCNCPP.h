#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPLPPPCNCPP_CTOR_OFFSET UNITYSDK_OFFSET(0xD4F61C0)
#define PPLPPPCNCPP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD4F5F90)
#define PPLPPPCNCPP_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xD4F6040)
#define PPLPPPCNCPP_AABIJAPKCAH_OFFSET UNITYSDK_OFFSET(0xD4F60A0)
#define PPLPPPCNCPP_KPNCMNLCKKM_OFFSET UNITYSDK_OFFSET(0xD4F60F0)
#define PPLPPPCNCPP_EDOGPEOFHBC_OFFSET UNITYSDK_OFFSET(0xD4F6140)
#define PPLPPPCNCPP_EKEMIJMLAKM_OFFSET UNITYSDK_OFFSET(0xD4F6180)

namespace offsets {
struct PPLPPPCNCPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51024u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDLCCJIEAED = 0x10u;
    static constexpr ::std::size_t kField_JKJJEINDFMA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4F61C0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD4F5F90u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xD4F6040u;
    static constexpr ::std::uintptr_t kRva_AABIJAPKCAH = 0xD4F60A0u;
    static constexpr ::std::uintptr_t kRva_KPNCMNLCKKM = 0xD4F60F0u;
    static constexpr ::std::uintptr_t kRva_EDOGPEOFHBC = 0xD4F6140u;
    static constexpr ::std::uintptr_t kRva_EKEMIJMLAKM = 0xD4F6180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPLPPPCNCPP_TypeDefinitionIndex = 51024u;
#pragma pack(push, 1)
class PPLPPPCNCPP : public ::Il2CppObject {
public:
    ::System::String* BDLCCJIEAED; // 0x10
    ::DHBOGGBEMFF* JKJJEINDFMA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4F61C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPLPPPCNCPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPLPPPCNCPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD4F5F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPLPPPCNCPP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPLPPPCNCPP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xD4F6040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPLPPPCNCPP_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPLPPPCNCPP_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AABIJAPKCAH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AABIJAPKCAH { static constexpr ::std::uintptr_t rva = 0xD4F60A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AABIJAPKCAH"; using Fn = Fn_AABIJAPKCAH; };
    ::System::Void AABIJAPKCAH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPLPPPCNCPP_AABIJAPKCAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPLPPPCNCPP_AABIJAPKCAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPNCMNLCKKM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KPNCMNLCKKM { static constexpr ::std::uintptr_t rva = 0xD4F60F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPNCMNLCKKM"; using Fn = Fn_KPNCMNLCKKM; };
    ::System::Void KPNCMNLCKKM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPLPPPCNCPP_KPNCMNLCKKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPLPPPCNCPP_KPNCMNLCKKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDOGPEOFHBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDOGPEOFHBC { static constexpr ::std::uintptr_t rva = 0xD4F6140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDOGPEOFHBC"; using Fn = Fn_EDOGPEOFHBC; };
    ::System::Void EDOGPEOFHBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPLPPPCNCPP_EDOGPEOFHBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPLPPPCNCPP_EDOGPEOFHBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKEMIJMLAKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKEMIJMLAKM { static constexpr ::std::uintptr_t rva = 0xD4F6180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKEMIJMLAKM"; using Fn = Fn_EKEMIJMLAKM; };
    ::System::Void EKEMIJMLAKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPLPPPCNCPP_EKEMIJMLAKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPLPPPCNCPP_EKEMIJMLAKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPLPPPCNCPP) == 0x20, "PPLPPPCNCPP size mismatch");
static_assert(offsetof(PPLPPPCNCPP, BDLCCJIEAED) == 0x10, "PPLPPPCNCPP.BDLCCJIEAED offset mismatch");
static_assert(offsetof(PPLPPPCNCPP, JKJJEINDFMA) == 0x18, "PPLPPPCNCPP.JKJJEINDFMA offset mismatch");
UNITYSDK_DIAG_POP
