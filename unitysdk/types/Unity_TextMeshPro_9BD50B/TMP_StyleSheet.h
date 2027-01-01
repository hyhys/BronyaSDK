#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define TMPRO_TMP_STYLESHEET_CTOR_OFFSET UNITYSDK_OFFSET(0x214CBFE0)
#define TMPRO_TMP_STYLESHEET_GET_STYLES_OFFSET UNITYSDK_OFFSET(0x214CBAA0)
#define TMPRO_TMP_STYLESHEET_RESET_OFFSET UNITYSDK_OFFSET(0x214CBAB0)
#define TMPRO_TMP_STYLESHEET_GETSTYLE_OFFSET UNITYSDK_OFFSET(0x214CBED0)
#define TMPRO_TMP_STYLESHEET_GETSTYLE_OFFSET_2 UNITYSDK_OFFSET(0x214CBF40)
#define TMPRO_TMP_STYLESHEET_REFRESHSTYLES_OFFSET UNITYSDK_OFFSET(0x214CBFD0)
#define TMPRO_TMP_STYLESHEET_LOADSTYLEDICTIONARYINTERNAL_OFFSET UNITYSDK_OFFSET(0x214CBAC0)

namespace TMPro {
namespace offsets {
struct TMP_StyleSheet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46543u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StyleList = 0x18u;
    static constexpr ::std::size_t kField_m_StyleLookupDictionary = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214CBFE0u;
    static constexpr ::std::uintptr_t kRva_get_styles = 0x214CBAA0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x214CBAB0u;
    static constexpr ::std::uintptr_t kRva_GetStyle = 0x214CBED0u;
    static constexpr ::std::uintptr_t kRva_GetStyle_2 = 0x214CBF40u;
    static constexpr ::std::uintptr_t kRva_RefreshStyles = 0x214CBFD0u;
    static constexpr ::std::uintptr_t kRva_LoadStyleDictionaryInternal = 0x214CBAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_StyleSheet_TypeDefinitionIndex = 46543u;
#pragma pack(push, 1)
class TMP_StyleSheet : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::TMPro::TMP_Style*>* m_StyleList; // 0x18
    ::Il2CppDictionary<::System::Int32, ::TMPro::TMP_Style*>* m_StyleLookupDictionary; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214CBFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_STYLESHEET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_STYLESHEET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_styles = ::Il2CppList<::TMPro::TMP_Style*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_styles { static constexpr ::std::uintptr_t rva = 0x214CBAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_styles"; using Fn = Fn_get_styles; };
    ::Il2CppList<::TMPro::TMP_Style*>* get_styles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_STYLESHEET_GET_STYLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::TMPro::TMP_Style*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_STYLESHEET_GET_STYLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x214CBAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_STYLESHEET_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_STYLESHEET_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStyle = ::TMPro::TMP_Style* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetStyle { static constexpr ::std::uintptr_t rva = 0x214CBED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStyle"; using Fn = Fn_GetStyle; };
    ::TMPro::TMP_Style* GetStyle(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_STYLESHEET_GETSTYLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_Style* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_STYLESHEET_GETSTYLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStyle_2 = ::TMPro::TMP_Style* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetStyle_2 { static constexpr ::std::uintptr_t rva = 0x214CBF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStyle"; using Fn = Fn_GetStyle_2; };
    ::TMPro::TMP_Style* GetStyle_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_STYLESHEET_GETSTYLE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_Style* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_STYLESHEET_GETSTYLE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshStyles = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshStyles { static constexpr ::std::uintptr_t rva = 0x214CBFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshStyles"; using Fn = Fn_RefreshStyles; };
    ::System::Void RefreshStyles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_STYLESHEET_REFRESHSTYLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_STYLESHEET_REFRESHSTYLES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadStyleDictionaryInternal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadStyleDictionaryInternal { static constexpr ::std::uintptr_t rva = 0x214CBAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadStyleDictionaryInternal"; using Fn = Fn_LoadStyleDictionaryInternal; };
    ::System::Void LoadStyleDictionaryInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_STYLESHEET_LOADSTYLEDICTIONARYINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_STYLESHEET_LOADSTYLEDICTIONARYINTERNAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_StyleSheet) == 0x28, "TMP_StyleSheet size mismatch");
static_assert(offsetof(TMP_StyleSheet, m_StyleList) == 0x18, "TMP_StyleSheet.m_StyleList offset mismatch");
static_assert(offsetof(TMP_StyleSheet, m_StyleLookupDictionary) == 0x20, "TMP_StyleSheet.m_StyleLookupDictionary offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
