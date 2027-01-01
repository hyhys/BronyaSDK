#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_GUICONTENT_CTOR_OFFSET UNITYSDK_OFFSET(0x215F91D0)
#define UNITYENGINE_GUICONTENT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x215F91F0)
#define UNITYENGINE_GUICONTENT_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x215F9210)
#define UNITYENGINE_GUICONTENT_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x215F9220)
#define UNITYENGINE_GUICONTENT_CCTOR_OFFSET UNITYSDK_OFFSET(0x215F94F0)
#define UNITYENGINE_GUICONTENT_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x215F0750)
#define UNITYENGINE_GUICONTENT_SET_TEXT_OFFSET UNITYSDK_OFFSET(0x215F0760)
#define UNITYENGINE_GUICONTENT_SET_IMAGE_OFFSET UNITYSDK_OFFSET(0x215F91B0)
#define UNITYENGINE_GUICONTENT_GET_TOOLTIP_OFFSET UNITYSDK_OFFSET(0x215F45C0)
#define UNITYENGINE_GUICONTENT_SET_TOOLTIP_OFFSET UNITYSDK_OFFSET(0x215F91C0)
#define UNITYENGINE_GUICONTENT_TEMP_OFFSET UNITYSDK_OFFSET(0x215ED1C0)
#define UNITYENGINE_GUICONTENT_TEMP_OFFSET_2 UNITYSDK_OFFSET(0x215EFF00)
#define UNITYENGINE_GUICONTENT_CLEARSTATICCACHE_OFFSET UNITYSDK_OFFSET(0x215F9270)
#define UNITYENGINE_GUICONTENT_TEMP_OFFSET_3 UNITYSDK_OFFSET(0x215F9390)

namespace UnityEngine {
namespace offsets {
struct GUIContent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5187u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Text = 0x10u;
    static constexpr ::std::size_t kField_m_Image = 0x18u;
    static constexpr ::std::size_t kField_m_Tooltip = 0x20u;
    static constexpr ::std::uint32_t kStatic_s_Image = 0xDEA0u;
    static constexpr ::std::uint32_t kStatic_s_Text = 0xDEA8u;
    static constexpr ::std::uint32_t kStatic_none = 0xDEB0u;
    static constexpr ::std::uint32_t kStatic_s_TextImage = 0xDEB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215F91D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x215F91F0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x215F9210u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x215F9220u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215F94F0u;
    static constexpr ::std::uintptr_t kRva_get_text = 0x215F0750u;
    static constexpr ::std::uintptr_t kRva_set_text = 0x215F0760u;
    static constexpr ::std::uintptr_t kRva_set_image = 0x215F91B0u;
    static constexpr ::std::uintptr_t kRva_get_tooltip = 0x215F45C0u;
    static constexpr ::std::uintptr_t kRva_set_tooltip = 0x215F91C0u;
    static constexpr ::std::uintptr_t kRva_Temp = 0x215ED1C0u;
    static constexpr ::std::uintptr_t kRva_Temp_2 = 0x215EFF00u;
    static constexpr ::std::uintptr_t kRva_ClearStaticCache = 0x215F9270u;
    static constexpr ::std::uintptr_t kRva_Temp_3 = 0x215F9390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GUIContent_TypeDefinitionIndex = 5187u;
#pragma pack(push, 1)
class GUIContent : public ::Il2CppObject {
public:
    ::System::String* m_Text; // 0x10
    ::UnityEngine::Texture* m_Image; // 0x18
    ::System::String* m_Tooltip; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::GUIContent** StaticGet_s_Image() noexcept {
        return reinterpret_cast<::UnityEngine::GUIContent**>(::Il2CppClass::GetStaticFieldFromIndex(GUIContent_TypeDefinitionIndex, 0xDEA0u));
    }
    [[nodiscard]] static ::UnityEngine::GUIContent** StaticGet_s_Text() noexcept {
        return reinterpret_cast<::UnityEngine::GUIContent**>(::Il2CppClass::GetStaticFieldFromIndex(GUIContent_TypeDefinitionIndex, 0xDEA8u));
    }
    [[nodiscard]] static ::UnityEngine::GUIContent** StaticGet_none() noexcept {
        return reinterpret_cast<::UnityEngine::GUIContent**>(::Il2CppClass::GetStaticFieldFromIndex(GUIContent_TypeDefinitionIndex, 0xDEB0u));
    }
    [[nodiscard]] static ::UnityEngine::GUIContent** StaticGet_s_TextImage() noexcept {
        return reinterpret_cast<::UnityEngine::GUIContent**>(::Il2CppClass::GetStaticFieldFromIndex(GUIContent_TypeDefinitionIndex, 0xDEB8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215F91D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICONTENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICONTENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x215F91F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICONTENT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICONTENT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Texture*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x215F9210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::UnityEngine::Texture* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICONTENT_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Texture*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICONTENT_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::UnityEngine::GUIContent*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x215F9220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::UnityEngine::GUIContent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICONTENT_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GUIContent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICONTENT_CTOR_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215F94F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICONTENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICONTENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_text = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_text { static constexpr ::std::uintptr_t rva = 0x215F0750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_text"; using Fn = Fn_get_text; };
    ::System::String* get_text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICONTENT_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICONTENT_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_text = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_text { static constexpr ::std::uintptr_t rva = 0x215F0760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_text"; using Fn = Fn_set_text; };
    ::System::Void set_text(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICONTENT_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICONTENT_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_image = ::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_set_image { static constexpr ::std::uintptr_t rva = 0x215F91B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_image"; using Fn = Fn_set_image; };
    ::System::Void set_image(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICONTENT_SET_IMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICONTENT_SET_IMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_tooltip = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_tooltip { static constexpr ::std::uintptr_t rva = 0x215F45C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tooltip"; using Fn = Fn_get_tooltip; };
    ::System::String* get_tooltip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICONTENT_GET_TOOLTIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICONTENT_GET_TOOLTIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_tooltip = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_tooltip { static constexpr ::std::uintptr_t rva = 0x215F91C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_tooltip"; using Fn = Fn_set_tooltip; };
    ::System::Void set_tooltip(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICONTENT_SET_TOOLTIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICONTENT_SET_TOOLTIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Temp = ::UnityEngine::GUIContent* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Temp { static constexpr ::std::uintptr_t rva = 0x215ED1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Temp"; using Fn = Fn_Temp; };
    static ::UnityEngine::GUIContent* Temp(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICONTENT_TEMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GUIContent* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICONTENT_TEMP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Temp_2 = ::UnityEngine::GUIContent* (*)(::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_Temp_2 { static constexpr ::std::uintptr_t rva = 0x215EFF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Temp"; using Fn = Fn_Temp_2; };
    static ::UnityEngine::GUIContent* Temp_2(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICONTENT_TEMP_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GUIContent* (*)(::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICONTENT_TEMP_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearStaticCache = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearStaticCache { static constexpr ::std::uintptr_t rva = 0x215F9270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearStaticCache"; using Fn = Fn_ClearStaticCache; };
    static ::System::Void ClearStaticCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICONTENT_CLEARSTATICCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICONTENT_CLEARSTATICCACHE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Temp_3 = ::Il2CppArray<::UnityEngine::GUIContent*>* (*)(::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_Temp_3 { static constexpr ::std::uintptr_t rva = 0x215F9390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Temp"; using Fn = Fn_Temp_3; };
    static ::Il2CppArray<::UnityEngine::GUIContent*>* Temp_3(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUICONTENT_TEMP_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::GUIContent*>* (*)(::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUICONTENT_TEMP_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GUIContent) == 0x28, "GUIContent size mismatch");
static_assert(offsetof(GUIContent, m_Text) == 0x10, "GUIContent.m_Text offset mismatch");
static_assert(offsetof(GUIContent, m_Image) == 0x18, "GUIContent.m_Image offset mismatch");
static_assert(offsetof(GUIContent, m_Tooltip) == 0x20, "GUIContent.m_Tooltip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
