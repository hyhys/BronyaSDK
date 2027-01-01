#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HCNCDEOBPLN_OCPBGGOKLII_CTOR_OFFSET UNITYSDK_OFFSET(0x3ED2EA0)
#define HCNCDEOBPLN_OCPBGGOKLII_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x19340)
#define HCNCDEOBPLN_OCPBGGOKLII_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC9BB20)
#define HCNCDEOBPLN_OCPBGGOKLII_BDIPBHMGBDE_OFFSET UNITYSDK_OFFSET(0x3ED2EB0)
#define HCNCDEOBPLN_OCPBGGOKLII_CJAONFMFLNG_OFFSET UNITYSDK_OFFSET(0xEC20)
#define HCNCDEOBPLN_OCPBGGOKLII_PFJALDBHPPL_OFFSET UNITYSDK_OFFSET(0xEE50)
#define HCNCDEOBPLN_OCPBGGOKLII_LKEFCMNJDJI_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define HCNCDEOBPLN_OCPBGGOKLII_LDCGNGDPGAM_OFFSET UNITYSDK_OFFSET(0x3ED2EC0)

namespace offsets {
struct HCNCDEOBPLN__OCPBGGOKLII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45654u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNNKCDKLMLF = 0x0u;
    static constexpr ::std::size_t kField_GDNMBGPIALM = 0x4u;
    static constexpr ::std::size_t kField_KEEBPHBMONO = 0x8u;
    static constexpr ::std::uint32_t kStatic_COAHELMPGLI = 0x6E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3ED2EA0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x19340u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC9BB20u;
    static constexpr ::std::uintptr_t kRva_BDIPBHMGBDE = 0x3ED2EB0u;
    static constexpr ::std::uintptr_t kRva_CJAONFMFLNG = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_PFJALDBHPPL = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_LKEFCMNJDJI = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_LDCGNGDPGAM = 0x3ED2EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCNCDEOBPLN__OCPBGGOKLII_TypeDefinitionIndex = 45654u;
#pragma pack(push, 1)
struct HCNCDEOBPLN__OCPBGGOKLII {
    ::System::Int32 HNNKCDKLMLF; // 0x0
    ::System::Int32 GDNMBGPIALM; // 0x4
    ::System::Int32 KEEBPHBMONO; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HCNCDEOBPLN__OCPBGGOKLII* StaticGet_COAHELMPGLI() noexcept {
        return reinterpret_cast<::HCNCDEOBPLN__OCPBGGOKLII*>(::Il2CppClass::GetStaticFieldFromIndex(HCNCDEOBPLN__OCPBGGOKLII_TypeDefinitionIndex, 0x6E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3ED2EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNCDEOBPLN_OCPBGGOKLII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNCDEOBPLN_OCPBGGOKLII_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNCDEOBPLN_OCPBGGOKLII_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNCDEOBPLN_OCPBGGOKLII_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC9BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNCDEOBPLN_OCPBGGOKLII_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNCDEOBPLN_OCPBGGOKLII_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BDIPBHMGBDE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BDIPBHMGBDE { static constexpr ::std::uintptr_t rva = 0x3ED2EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDIPBHMGBDE"; using Fn = Fn_BDIPBHMGBDE; };
    ::System::Boolean BDIPBHMGBDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNCDEOBPLN_OCPBGGOKLII_BDIPBHMGBDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNCDEOBPLN_OCPBGGOKLII_BDIPBHMGBDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJAONFMFLNG = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CJAONFMFLNG { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJAONFMFLNG"; using Fn = Fn_CJAONFMFLNG; };
    ::System::Int32 CJAONFMFLNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNCDEOBPLN_OCPBGGOKLII_CJAONFMFLNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNCDEOBPLN_OCPBGGOKLII_CJAONFMFLNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PFJALDBHPPL = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PFJALDBHPPL { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFJALDBHPPL"; using Fn = Fn_PFJALDBHPPL; };
    ::System::Int32 PFJALDBHPPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNCDEOBPLN_OCPBGGOKLII_PFJALDBHPPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNCDEOBPLN_OCPBGGOKLII_PFJALDBHPPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LKEFCMNJDJI = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_LKEFCMNJDJI { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKEFCMNJDJI"; using Fn = Fn_LKEFCMNJDJI; };
    ::System::Int32 LKEFCMNJDJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNCDEOBPLN_OCPBGGOKLII_LKEFCMNJDJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNCDEOBPLN_OCPBGGOKLII_LKEFCMNJDJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDCGNGDPGAM = ::HCNCDEOBPLN__OCPBGGOKLII (*)(void*, const ::MethodInfo*);
    struct Hook_LDCGNGDPGAM { static constexpr ::std::uintptr_t rva = 0x3ED2EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDCGNGDPGAM"; using Fn = Fn_LDCGNGDPGAM; };
    ::HCNCDEOBPLN__OCPBGGOKLII LDCGNGDPGAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNCDEOBPLN_OCPBGGOKLII_LDCGNGDPGAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HCNCDEOBPLN__OCPBGGOKLII (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNCDEOBPLN_OCPBGGOKLII_LDCGNGDPGAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCNCDEOBPLN__OCPBGGOKLII) == 0xC, "HCNCDEOBPLN__OCPBGGOKLII size mismatch");
static_assert(offsetof(HCNCDEOBPLN__OCPBGGOKLII, HNNKCDKLMLF) == 0x0, "HCNCDEOBPLN__OCPBGGOKLII.HNNKCDKLMLF offset mismatch");
static_assert(offsetof(HCNCDEOBPLN__OCPBGGOKLII, GDNMBGPIALM) == 0x4, "HCNCDEOBPLN__OCPBGGOKLII.GDNMBGPIALM offset mismatch");
static_assert(offsetof(HCNCDEOBPLN__OCPBGGOKLII, KEEBPHBMONO) == 0x8, "HCNCDEOBPLN__OCPBGGOKLII.KEEBPHBMONO offset mismatch");
UNITYSDK_DIAG_POP
