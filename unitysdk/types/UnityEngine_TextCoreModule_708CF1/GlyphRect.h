#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_TEXTCORE_GLYPHRECT_CTOR_OFFSET UNITYSDK_OFFSET(0x20EC0)
#define UNITYENGINE_TEXTCORE_GLYPHRECT_CCTOR_OFFSET UNITYSDK_OFFSET(0x21649E50)
#define UNITYENGINE_TEXTCORE_GLYPHRECT_GET_X_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_TEXTCORE_GLYPHRECT_GET_Y_OFFSET UNITYSDK_OFFSET(0xEE50)
#define UNITYENGINE_TEXTCORE_GLYPHRECT_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define UNITYENGINE_TEXTCORE_GLYPHRECT_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0xEE60)
#define UNITYENGINE_TEXTCORE_GLYPHRECT_GET_ZERO_OFFSET UNITYSDK_OFFSET(0x21649D10)
#define UNITYENGINE_TEXTCORE_GLYPHRECT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F24560)
#define UNITYENGINE_TEXTCORE_GLYPHRECT_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F245A0)
#define UNITYENGINE_TEXTCORE_GLYPHRECT_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F245E0)

namespace UnityEngine::TextCore {
namespace offsets {
struct GlyphRect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5860u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_X = 0x0u;
    static constexpr ::std::size_t kField_m_Y = 0x4u;
    static constexpr ::std::size_t kField_m_Width = 0x8u;
    static constexpr ::std::size_t kField_m_Height = 0xCu;
    static constexpr ::std::uint32_t kStatic_s_ZeroGlyphRect = 0x2B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21649E50u;
    static constexpr ::std::uintptr_t kRva_get_x = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_y = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_width = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_get_height = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_get_zero = 0x21649D10u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F24560u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F245A0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F245E0u;
    static constexpr int kSlot_Equals_2 = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GlyphRect_TypeDefinitionIndex = 5860u;
#pragma pack(push, 1)
struct GlyphRect {
    ::System::Int32 m_X; // 0x0
    ::System::Int32 m_Y; // 0x4
    ::System::Int32 m_Width; // 0x8
    ::System::Int32 m_Height; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::TextCore::GlyphRect* StaticGet_s_ZeroGlyphRect() noexcept {
        return reinterpret_cast<::UnityEngine::TextCore::GlyphRect*>(::Il2CppClass::GetStaticFieldFromIndex(GlyphRect_TypeDefinitionIndex, 0x2B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_GLYPHRECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_GLYPHRECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21649E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_GLYPHRECT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_GLYPHRECT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_x = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_x { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_x"; using Fn = Fn_get_x; };
    ::System::Int32 get_x(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_GLYPHRECT_GET_X_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_GLYPHRECT_GET_X_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_y = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_y { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_y"; using Fn = Fn_get_y; };
    ::System::Int32 get_y(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_GLYPHRECT_GET_Y_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_GLYPHRECT_GET_Y_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_width = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_width { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_width"; using Fn = Fn_get_width; };
    ::System::Int32 get_width(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_GLYPHRECT_GET_WIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_GLYPHRECT_GET_WIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_height = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_height { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_height"; using Fn = Fn_get_height; };
    ::System::Int32 get_height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_GLYPHRECT_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_GLYPHRECT_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_zero = ::UnityEngine::TextCore::GlyphRect (*)(const ::MethodInfo*);
    struct Hook_get_zero { static constexpr ::std::uintptr_t rva = 0x21649D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_zero"; using Fn = Fn_get_zero; };
    static ::UnityEngine::TextCore::GlyphRect get_zero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_GLYPHRECT_GET_ZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextCore::GlyphRect (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_GLYPHRECT_GET_ZERO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F24560u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_GLYPHRECT_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_GLYPHRECT_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F245A0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_GLYPHRECT_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_GLYPHRECT_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::UnityEngine::TextCore::GlyphRect, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F245E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::UnityEngine::TextCore::GlyphRect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_GLYPHRECT_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::TextCore::GlyphRect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_GLYPHRECT_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::UnityEngine::TextCore::GlyphRect a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GlyphRect) == 0x10, "GlyphRect size mismatch");
static_assert(offsetof(GlyphRect, m_X) == 0x0, "GlyphRect.m_X offset mismatch");
static_assert(offsetof(GlyphRect, m_Y) == 0x4, "GlyphRect.m_Y offset mismatch");
static_assert(offsetof(GlyphRect, m_Width) == 0x8, "GlyphRect.m_Width offset mismatch");
static_assert(offsetof(GlyphRect, m_Height) == 0xC, "GlyphRect.m_Height offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::TextCore
