#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gn/GNPPNJNBKAI.h"

#define BEEACNMDGNA_CTOR_OFFSET UNITYSDK_OFFSET(0xBEE5AC0)
#define BEEACNMDGNA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xBEE5C50)
#define BEEACNMDGNA_CCTOR_OFFSET UNITYSDK_OFFSET(0xBEE6160)
#define BEEACNMDGNA_FFFJBMKNJNK_OFFSET UNITYSDK_OFFSET(0xBEE5A70)
#define BEEACNMDGNA_CHMCOKEGLIJ_OFFSET UNITYSDK_OFFSET(0xBEE5DC0)
#define BEEACNMDGNA_COAHNGPOAKB_OFFSET UNITYSDK_OFFSET(0xBEE6070)

namespace offsets {
struct BEEACNMDGNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51390u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HIDOHJEAHAK = 0x4C880u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEE5AC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xBEE5C50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBEE6160u;
    static constexpr ::std::uintptr_t kRva_FFFJBMKNJNK = 0xBEE5A70u;
    static constexpr int kSlot_FFFJBMKNJNK = 6;
    static constexpr ::std::uintptr_t kRva_CHMCOKEGLIJ = 0xBEE5DC0u;
    static constexpr int kSlot_CHMCOKEGLIJ = 8;
    static constexpr ::std::uintptr_t kRva_COAHNGPOAKB = 0xBEE6070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEEACNMDGNA_TypeDefinitionIndex = 51390u;
#pragma pack(push, 1)
class BEEACNMDGNA : public ::GNPPNJNBKAI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Gradient** StaticGet_HIDOHJEAHAK() noexcept {
        return reinterpret_cast<::UnityEngine::Gradient**>(::Il2CppClass::GetStaticFieldFromIndex(BEEACNMDGNA_TypeDefinitionIndex, 0x4C880u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEE5AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEACNMDGNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEACNMDGNA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Gradient*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xBEE5C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::UnityEngine::Gradient* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEACNMDGNA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Gradient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEACNMDGNA_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBEE6160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEACNMDGNA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEACNMDGNA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FFFJBMKNJNK = ::EnviromentSystemV2Space::PropertyType (*)(void*, const ::MethodInfo*);
    struct Hook_FFFJBMKNJNK { static constexpr ::std::uintptr_t rva = 0xBEE5A70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FFFJBMKNJNK"; using Fn = Fn_FFFJBMKNJNK; };
    ::EnviromentSystemV2Space::PropertyType FFFJBMKNJNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEACNMDGNA_FFFJBMKNJNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EnviromentSystemV2Space::PropertyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEACNMDGNA_FFFJBMKNJNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EnviromentSystemV2Space::PropertyType CallVirtual_FFFJBMKNJNK() {
        return ::unitysdk::invoke_virtual<::EnviromentSystemV2Space::PropertyType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CHMCOKEGLIJ = ::System::Void (*)(void*, ::GGJFAFONDHN*, ::GGJFAFONDHN*, ::AEKEIBNBMDJ*, ::GGJFAFONDHN**, ::DLGOFLDEIOF**, ::CBEBICGIOAB*, const ::MethodInfo*);
    struct Hook_CHMCOKEGLIJ { static constexpr ::std::uintptr_t rva = 0xBEE5DC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CHMCOKEGLIJ"; using Fn = Fn_CHMCOKEGLIJ; };
    ::System::Void CHMCOKEGLIJ(::GGJFAFONDHN* a1, ::GGJFAFONDHN* a2, ::AEKEIBNBMDJ* a3, ::GGJFAFONDHN** a4, ::DLGOFLDEIOF** a5, ::CBEBICGIOAB* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEACNMDGNA_CHMCOKEGLIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGJFAFONDHN*, ::GGJFAFONDHN*, ::AEKEIBNBMDJ*, ::GGJFAFONDHN**, ::DLGOFLDEIOF**, ::CBEBICGIOAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEACNMDGNA_CHMCOKEGLIJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Void CallVirtual_CHMCOKEGLIJ(::GGJFAFONDHN* a1, ::GGJFAFONDHN* a2, ::AEKEIBNBMDJ* a3, ::GGJFAFONDHN** a4, ::DLGOFLDEIOF** a5, ::CBEBICGIOAB* a6) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4, a5, a6);
    }
    using Fn_COAHNGPOAKB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_COAHNGPOAKB { static constexpr ::std::uintptr_t rva = 0xBEE6070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COAHNGPOAKB"; using Fn = Fn_COAHNGPOAKB; };
    ::System::Single COAHNGPOAKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEACNMDGNA_COAHNGPOAKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEACNMDGNA_COAHNGPOAKB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEEACNMDGNA) == 0x60, "BEEACNMDGNA size mismatch");
UNITYSDK_DIAG_POP
