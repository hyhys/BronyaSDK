#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JGDJANDMKOB_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define JGDJANDMKOB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x167A0)
#define JGDJANDMKOB_CCTOR_OFFSET UNITYSDK_OFFSET(0xC095DA0)
#define JGDJANDMKOB_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x167E0)
#define JGDJANDMKOB_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0x16840)
#define JGDJANDMKOB_LCJMKJPECAP_OFFSET_2 UNITYSDK_OFFSET(0x168D0)

namespace offsets {
struct JGDJANDMKOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63187u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EFNAJMADAHM = 0x0u;
    static constexpr ::std::size_t kField_NKAACMGNNPK = 0x8u;
    static constexpr ::std::uint32_t kStatic_IGCMPJGPOND = 0x14D60u;
    static constexpr ::std::uint32_t kStatic_COAHELMPGLI = 0x14D70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x167A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC095DA0u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x167E0u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0x16840u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP_2 = 0x168D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGDJANDMKOB_TypeDefinitionIndex = 63187u;
#pragma pack(push, 1)
struct JGDJANDMKOB {
    ::UnityEngine::Vector2 EFNAJMADAHM; // 0x0
    ::UnityEngine::Vector2 NKAACMGNNPK; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JGDJANDMKOB* StaticGet_IGCMPJGPOND() noexcept {
        return reinterpret_cast<::JGDJANDMKOB*>(::Il2CppClass::GetStaticFieldFromIndex(JGDJANDMKOB_TypeDefinitionIndex, 0x14D60u));
    }
    [[nodiscard]] static ::JGDJANDMKOB* StaticGet_COAHELMPGLI() noexcept {
        return reinterpret_cast<::JGDJANDMKOB*>(::Il2CppClass::GetStaticFieldFromIndex(JGDJANDMKOB_TypeDefinitionIndex, 0x14D70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGDJANDMKOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGDJANDMKOB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x167A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Vector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGDJANDMKOB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGDJANDMKOB_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC095DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGDJANDMKOB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGDJANDMKOB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x167E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGDJANDMKOB_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGDJANDMKOB_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0x16840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    ::System::Boolean LCJMKJPECAP(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGDJANDMKOB_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGDJANDMKOB_LCJMKJPECAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCJMKJPECAP_2 = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP_2 { static constexpr ::std::uintptr_t rva = 0x168D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP_2; };
    ::System::Boolean LCJMKJPECAP_2(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGDJANDMKOB_LCJMKJPECAP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGDJANDMKOB_LCJMKJPECAP_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGDJANDMKOB) == 0x10, "JGDJANDMKOB size mismatch");
static_assert(offsetof(JGDJANDMKOB, EFNAJMADAHM) == 0x0, "JGDJANDMKOB.EFNAJMADAHM offset mismatch");
static_assert(offsetof(JGDJANDMKOB, NKAACMGNNPK) == 0x8, "JGDJANDMKOB.NKAACMGNNPK offset mismatch");
UNITYSDK_DIAG_POP
