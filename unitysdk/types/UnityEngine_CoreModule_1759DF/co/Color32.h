#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_COLOR32_CTOR_OFFSET UNITYSDK_OFFSET(0x3F0BB50)
#define UNITYENGINE_COLOR32_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x215819F0)
#define UNITYENGINE_COLOR32_OP_IMPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x21581D60)
#define UNITYENGINE_COLOR32_LERP_OFFSET UNITYSDK_OFFSET(0x21581DB0)
#define UNITYENGINE_COLOR32_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F0BB70)

namespace UnityEngine {
namespace offsets {
struct Color32_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4219u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rgba = 0x0u;
    static constexpr ::std::size_t kField_r = 0x0u;
    static constexpr ::std::size_t kField_g = 0x1u;
    static constexpr ::std::size_t kField_b = 0x2u;
    static constexpr ::std::size_t kField_a = 0x3u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F0BB50u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x215819F0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_2 = 0x21581D60u;
    static constexpr ::std::uintptr_t kRva_Lerp = 0x21581DB0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F0BB70u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Color32_TypeDefinitionIndex = 4219u;
#pragma pack(push, 1)
struct Color32 {
    ::System::Int32 rgba; // 0x0
    [[nodiscard]] ::System::Byte& r() noexcept { return *reinterpret_cast<::System::Byte*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Byte const& r() const noexcept { return *reinterpret_cast<::System::Byte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Byte& g() noexcept { return *reinterpret_cast<::System::Byte*>(reinterpret_cast<::std::uint8_t*>(this) + 0x1); }
    [[nodiscard]] ::System::Byte const& g() const noexcept { return *reinterpret_cast<::System::Byte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x1); }
    [[nodiscard]] ::System::Byte& b() noexcept { return *reinterpret_cast<::System::Byte*>(reinterpret_cast<::std::uint8_t*>(this) + 0x2); }
    [[nodiscard]] ::System::Byte const& b() const noexcept { return *reinterpret_cast<::System::Byte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x2); }
    [[nodiscard]] ::System::Byte& a() noexcept { return *reinterpret_cast<::System::Byte*>(reinterpret_cast<::std::uint8_t*>(this) + 0x3); }
    [[nodiscard]] ::System::Byte const& a() const noexcept { return *reinterpret_cast<::System::Byte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x3); }
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F0BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Byte a1, ::System::Byte a2, ::System::Byte a3, ::System::Byte a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR32_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR32_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x215819F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; };
    template <typename _SdkP0 = ::UnityEngine::Color>
    static ::UnityEngine::Color32 op_Implicit(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR32_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color32 (*)(_SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR32_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_op_Implicit_2 { static constexpr ::std::uintptr_t rva = 0x21581D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; };
    template <typename _SdkRet = ::UnityEngine::Color>
    static _SdkRet op_Implicit_2(::UnityEngine::Color32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR32_OP_IMPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR32_OP_IMPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Lerp = ::UnityEngine::Color32 (*)(::UnityEngine::Color32, ::UnityEngine::Color32, ::System::Single, const ::MethodInfo*);
    struct Hook_Lerp { static constexpr ::std::uintptr_t rva = 0x21581DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Lerp"; using Fn = Fn_Lerp; };
    static ::UnityEngine::Color32 Lerp(::UnityEngine::Color32 a1, ::UnityEngine::Color32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR32_LERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color32 (*)(::UnityEngine::Color32, ::UnityEngine::Color32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR32_LERP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F0BB70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR32_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR32_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Color32) == 0x4, "Color32 size mismatch");
static_assert(offsetof(Color32, rgba) == 0x0, "Color32.rgba offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
