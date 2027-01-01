#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/ColorMode.h"

#define TMPRO_TMP_COLORGRADIENT_CTOR_OFFSET UNITYSDK_OFFSET(0x214928E0)
#define TMPRO_TMP_COLORGRADIENT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21492970)
#define TMPRO_TMP_COLORGRADIENT_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x214929C0)
#define TMPRO_TMP_COLORGRADIENT_CCTOR_OFFSET UNITYSDK_OFFSET(0x21492A20)

namespace TMPro {
namespace offsets {
struct TMP_ColorGradient_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46450u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_colorMode = 0x18u;
    static constexpr ::std::size_t kField_topLeft = 0x1Cu;
    static constexpr ::std::size_t kField_topRight = 0x2Cu;
    static constexpr ::std::size_t kField_bottomLeft = 0x3Cu;
    static constexpr ::std::size_t kField_bottomRight = 0x4Cu;
    static constexpr ::std::uint32_t kStatic_k_DefaultColor = 0x10870u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214928E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21492970u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x214929C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21492A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_ColorGradient_TypeDefinitionIndex = 46450u;
#pragma pack(push, 1)
class TMP_ColorGradient : public ::UnityEngine::ScriptableObject {
public:
    ::TMPro::ColorMode colorMode; // 0x18
    ::UnityEngine::Color topLeft; // 0x1C
    ::UnityEngine::Color topRight; // 0x2C
    ::UnityEngine::Color bottomLeft; // 0x3C
    ::UnityEngine::Color bottomRight; // 0x4C
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_k_DefaultColor() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_ColorGradient_TypeDefinitionIndex, 0x10870u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214928E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_COLORGRADIENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_COLORGRADIENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21492970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_COLORGRADIENT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_COLORGRADIENT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x214929C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::UnityEngine::Color a1, ::UnityEngine::Color a2, ::UnityEngine::Color a3, ::UnityEngine::Color a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_COLORGRADIENT_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_COLORGRADIENT_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21492A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_COLORGRADIENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_COLORGRADIENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_ColorGradient) == 0x60, "TMP_ColorGradient size mismatch");
static_assert(offsetof(TMP_ColorGradient, colorMode) == 0x18, "TMP_ColorGradient.colorMode offset mismatch");
static_assert(offsetof(TMP_ColorGradient, topLeft) == 0x1C, "TMP_ColorGradient.topLeft offset mismatch");
static_assert(offsetof(TMP_ColorGradient, topRight) == 0x2C, "TMP_ColorGradient.topRight offset mismatch");
static_assert(offsetof(TMP_ColorGradient, bottomLeft) == 0x3C, "TMP_ColorGradient.bottomLeft offset mismatch");
static_assert(offsetof(TMP_ColorGradient, bottomRight) == 0x4C, "TMP_ColorGradient.bottomRight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
