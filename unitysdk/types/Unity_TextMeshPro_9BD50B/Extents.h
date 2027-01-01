#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define TMPRO_EXTENTS_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define TMPRO_EXTENTS_CCTOR_OFFSET UNITYSDK_OFFSET(0x2148D860)
#define TMPRO_EXTENTS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F05110)

namespace TMPro {
namespace offsets {
struct Extents_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46589u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_min_ = 0x0u;
    static constexpr ::std::size_t kField_max_ = 0x8u;
    static constexpr ::std::uint32_t kStatic_uninitialized = 0x10680u;
    static constexpr ::std::uint32_t kStatic_zero = 0x10690u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2148D860u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F05110u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Extents_TypeDefinitionIndex = 46589u;
#pragma pack(push, 1)
struct Extents {
    ::UnityEngine::Vector2 min_; // 0x0
    ::UnityEngine::Vector2 max_; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::TMPro::Extents* StaticGet_uninitialized() noexcept {
        return reinterpret_cast<::TMPro::Extents*>(::Il2CppClass::GetStaticFieldFromIndex(Extents_TypeDefinitionIndex, 0x10680u));
    }
    [[nodiscard]] static ::TMPro::Extents* StaticGet_zero() noexcept {
        return reinterpret_cast<::TMPro::Extents*>(::Il2CppClass::GetStaticFieldFromIndex(Extents_TypeDefinitionIndex, 0x10690u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_EXTENTS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_EXTENTS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2148D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_EXTENTS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_EXTENTS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F05110u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_EXTENTS_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_EXTENTS_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Extents) == 0x10, "Extents size mismatch");
static_assert(offsetof(Extents, min_) == 0x0, "Extents.min_ offset mismatch");
static_assert(offsetof(Extents, max_) == 0x8, "Extents.max_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
