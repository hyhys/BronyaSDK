#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define UNITYENGINE_COLORUTILITY_CTOR_OFFSET UNITYSDK_OFFSET(0x215829D0)
#define UNITYENGINE_COLORUTILITY_DOTRYPARSEHTMLCOLOR_OFFSET UNITYSDK_OFFSET(0x215820D0)
#define UNITYENGINE_COLORUTILITY_TRYPARSEHTMLSTRING_OFFSET UNITYSDK_OFFSET(0x215820E0)
#define UNITYENGINE_COLORUTILITY_TOHTMLSTRINGRGB_OFFSET UNITYSDK_OFFSET(0x21582150)
#define UNITYENGINE_COLORUTILITY_TOHTMLSTRINGRGBA_OFFSET UNITYSDK_OFFSET(0x215824F0)

namespace UnityEngine {
namespace offsets {
struct ColorUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4220u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215829D0u;
    static constexpr ::std::uintptr_t kRva_DoTryParseHtmlColor = 0x215820D0u;
    static constexpr ::std::uintptr_t kRva_TryParseHtmlString = 0x215820E0u;
    static constexpr ::std::uintptr_t kRva_ToHtmlStringRGB = 0x21582150u;
    static constexpr ::std::uintptr_t kRva_ToHtmlStringRGBA = 0x215824F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ColorUtility_TypeDefinitionIndex = 4220u;
#pragma pack(push, 1)
class ColorUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215829D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLORUTILITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLORUTILITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoTryParseHtmlColor = ::System::Boolean (*)(::System::String*, ::UnityEngine::Color32*, const ::MethodInfo*);
    struct Hook_DoTryParseHtmlColor { static constexpr ::std::uintptr_t rva = 0x215820D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoTryParseHtmlColor"; using Fn = Fn_DoTryParseHtmlColor; };
    static ::System::Boolean DoTryParseHtmlColor(::System::String* a1, ::UnityEngine::Color32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLORUTILITY_DOTRYPARSEHTMLCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::UnityEngine::Color32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLORUTILITY_DOTRYPARSEHTMLCOLOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryParseHtmlString = ::System::Boolean (*)(::System::String*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_TryParseHtmlString { static constexpr ::std::uintptr_t rva = 0x215820E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseHtmlString"; using Fn = Fn_TryParseHtmlString; };
    static ::System::Boolean TryParseHtmlString(::System::String* a1, ::UnityEngine::Color* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLORUTILITY_TRYPARSEHTMLSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLORUTILITY_TRYPARSEHTMLSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToHtmlStringRGB = ::System::String* (*)(::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_ToHtmlStringRGB { static constexpr ::std::uintptr_t rva = 0x21582150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToHtmlStringRGB"; using Fn = Fn_ToHtmlStringRGB; };
    static ::System::String* ToHtmlStringRGB(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLORUTILITY_TOHTMLSTRINGRGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLORUTILITY_TOHTMLSTRINGRGB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToHtmlStringRGBA = ::System::String* (*)(::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_ToHtmlStringRGBA { static constexpr ::std::uintptr_t rva = 0x215824F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToHtmlStringRGBA"; using Fn = Fn_ToHtmlStringRGBA; };
    static ::System::String* ToHtmlStringRGBA(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLORUTILITY_TOHTMLSTRINGRGBA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLORUTILITY_TOHTMLSTRINGRGBA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ColorUtility) == 0x10, "ColorUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
