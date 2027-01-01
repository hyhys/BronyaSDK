#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"

#define ZXING_COLOR32RENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0x2184A090)
#define ZXING_COLOR32RENDERER_GET_FOREGROUND_OFFSET UNITYSDK_OFFSET(0x2184A0D0)
#define ZXING_COLOR32RENDERER_SET_FOREGROUND_OFFSET UNITYSDK_OFFSET(0x2184A0E0)
#define ZXING_COLOR32RENDERER_GET_BACKGROUND_OFFSET UNITYSDK_OFFSET(0x2184A0F0)
#define ZXING_COLOR32RENDERER_SET_BACKGROUND_OFFSET UNITYSDK_OFFSET(0x2184A100)
#define ZXING_COLOR32RENDERER_RENDER_OFFSET UNITYSDK_OFFSET(0x2184A110)

namespace ZXing {
namespace offsets {
struct Color32Renderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7034u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Foreground_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Background_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2184A090u;
    static constexpr ::std::uintptr_t kRva_get_Foreground = 0x2184A0D0u;
    static constexpr ::std::uintptr_t kRva_set_Foreground = 0x2184A0E0u;
    static constexpr ::std::uintptr_t kRva_get_Background = 0x2184A0F0u;
    static constexpr ::std::uintptr_t kRva_set_Background = 0x2184A100u;
    static constexpr ::std::uintptr_t kRva_Render = 0x2184A110u;
    static constexpr int kSlot_Render = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Color32Renderer_TypeDefinitionIndex = 7034u;
#pragma pack(push, 1)
class Color32Renderer : public ::Il2CppObject {
public:
    ::UnityEngine::Color32 m_Foreground_k_u_BackingField; // 0x10
    ::UnityEngine::Color32 m_Background_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2184A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COLOR32RENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COLOR32RENDERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Foreground = ::UnityEngine::Color32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Foreground { static constexpr ::std::uintptr_t rva = 0x2184A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Foreground"; using Fn = Fn_get_Foreground; };
    ::UnityEngine::Color32 get_Foreground(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COLOR32RENDERER_GET_FOREGROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COLOR32RENDERER_GET_FOREGROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Foreground = ::System::Void (*)(void*, ::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_set_Foreground { static constexpr ::std::uintptr_t rva = 0x2184A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Foreground"; using Fn = Fn_set_Foreground; };
    ::System::Void set_Foreground(::UnityEngine::Color32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COLOR32RENDERER_SET_FOREGROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COLOR32RENDERER_SET_FOREGROUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Background = ::UnityEngine::Color32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Background { static constexpr ::std::uintptr_t rva = 0x2184A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Background"; using Fn = Fn_get_Background; };
    ::UnityEngine::Color32 get_Background(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COLOR32RENDERER_GET_BACKGROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COLOR32RENDERER_GET_BACKGROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Background = ::System::Void (*)(void*, ::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_set_Background { static constexpr ::std::uintptr_t rva = 0x2184A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Background"; using Fn = Fn_set_Background; };
    ::System::Void set_Background(::UnityEngine::Color32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COLOR32RENDERER_SET_BACKGROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COLOR32RENDERER_SET_BACKGROUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Render = ::Il2CppArray<::UnityEngine::Color32>* (*)(void*, ::ZXing::Common::BitMatrix*, ::ZXing::BarcodeFormat, ::System::String*, ::ZXing::Common::EncodingOptions*, const ::MethodInfo*);
    struct Hook_Render { static constexpr ::std::uintptr_t rva = 0x2184A110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Render"; using Fn = Fn_Render; };
    ::Il2CppArray<::UnityEngine::Color32>* Render(::ZXing::Common::BitMatrix* a1, ::ZXing::BarcodeFormat a2, ::System::String* a3, ::ZXing::Common::EncodingOptions* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COLOR32RENDERER_RENDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Color32>* (*)(void*, ::ZXing::Common::BitMatrix*, ::ZXing::BarcodeFormat, ::System::String*, ::ZXing::Common::EncodingOptions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COLOR32RENDERER_RENDER_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Il2CppArray<::UnityEngine::Color32>* CallVirtual_Render(::ZXing::Common::BitMatrix* a1, ::ZXing::BarcodeFormat a2, ::System::String* a3, ::ZXing::Common::EncodingOptions* a4) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::UnityEngine::Color32>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Color32Renderer) == 0x18, "Color32Renderer size mismatch");
static_assert(offsetof(Color32Renderer, m_Foreground_k_u_BackingField) == 0x10, "Color32Renderer.m_Foreground_k_u_BackingField offset mismatch");
static_assert(offsetof(Color32Renderer, m_Background_k_u_BackingField) == 0x14, "Color32Renderer.m_Background_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing
