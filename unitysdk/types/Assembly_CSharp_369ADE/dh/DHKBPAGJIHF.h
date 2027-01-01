#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PEAOEHAEJPG.h"

#define DHKBPAGJIHF_CTOR_OFFSET UNITYSDK_OFFSET(0x109C9EE0)
#define DHKBPAGJIHF_DDCGIMAGEJF_OFFSET UNITYSDK_OFFSET(0x109C9DC0)
#define DHKBPAGJIHF_ONJHLHJFKAM_OFFSET UNITYSDK_OFFSET(0x109C9DD0)
#define DHKBPAGJIHF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x109C9DE0)
#define DHKBPAGJIHF_EJLDDHIMBEM_OFFSET UNITYSDK_OFFSET(0x109C9F00)

namespace offsets {
struct DHKBPAGJIHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76869u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGGAIBEGCBE = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109C9EE0u;
    static constexpr ::std::uintptr_t kRva_DDCGIMAGEJF = 0x109C9DC0u;
    static constexpr ::std::uintptr_t kRva_ONJHLHJFKAM = 0x109C9DD0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x109C9DE0u;
    static constexpr ::std::uintptr_t kRva_EJLDDHIMBEM = 0x109C9F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHKBPAGJIHF_TypeDefinitionIndex = 76869u;
#pragma pack(push, 1)
class DHKBPAGJIHF : public ::PEAOEHAEJPG {
public:
    ::System::Single PGGAIBEGCBE; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109C9EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKBPAGJIHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKBPAGJIHF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDCGIMAGEJF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DDCGIMAGEJF { static constexpr ::std::uintptr_t rva = 0x109C9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDCGIMAGEJF"; using Fn = Fn_DDCGIMAGEJF; };
    ::System::Single DDCGIMAGEJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKBPAGJIHF_DDCGIMAGEJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKBPAGJIHF_DDCGIMAGEJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ONJHLHJFKAM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ONJHLHJFKAM { static constexpr ::std::uintptr_t rva = 0x109C9DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONJHLHJFKAM"; using Fn = Fn_ONJHLHJFKAM; };
    ::System::Void ONJHLHJFKAM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKBPAGJIHF_ONJHLHJFKAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKBPAGJIHF_ONJHLHJFKAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DHKBPAGJIHF* (*)(void*, ::MOGBNBGMIHF*, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x109C9DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::DHKBPAGJIHF* BPLPBPMEODA(::MOGBNBGMIHF* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKBPAGJIHF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DHKBPAGJIHF* (*)(void*, ::MOGBNBGMIHF*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKBPAGJIHF_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EJLDDHIMBEM = ::System::Boolean (*)(void*, ::MOGBNBGMIHF*, ::System::Single, const ::MethodInfo*);
    struct Hook_EJLDDHIMBEM { static constexpr ::std::uintptr_t rva = 0x109C9F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJLDDHIMBEM"; using Fn = Fn_EJLDDHIMBEM; };
    ::System::Boolean EJLDDHIMBEM(::MOGBNBGMIHF* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKBPAGJIHF_EJLDDHIMBEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MOGBNBGMIHF*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKBPAGJIHF_EJLDDHIMBEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHKBPAGJIHF) == 0x48, "DHKBPAGJIHF size mismatch");
static_assert(offsetof(DHKBPAGJIHF, PGGAIBEGCBE) == 0x40, "DHKBPAGJIHF.PGGAIBEGCBE offset mismatch");
UNITYSDK_DIAG_POP
