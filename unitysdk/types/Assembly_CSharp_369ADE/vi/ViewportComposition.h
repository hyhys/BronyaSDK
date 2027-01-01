#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define CINEMACHINE_VIEWPORTCOMPOSITION_FJCOLNKJLBO_OFFSET UNITYSDK_OFFSET(0x102480)
#define CINEMACHINE_VIEWPORTCOMPOSITION_PGCHGHNMIPH_OFFSET UNITYSDK_OFFSET(0x1024D0)

namespace Cinemachine {
namespace offsets {
struct ViewportComposition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51569u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_X = 0x0u;
    static constexpr ::std::size_t kField_Y = 0x4u;
    static constexpr ::std::uintptr_t kRva_FJCOLNKJLBO = 0x102480u;
    static constexpr ::std::uintptr_t kRva_PGCHGHNMIPH = 0x1024D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ViewportComposition_TypeDefinitionIndex = 51569u;
#pragma pack(push, 1)
struct ViewportComposition {
    ::System::Single X; // 0x0
    ::System::Single Y; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FJCOLNKJLBO = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_FJCOLNKJLBO { static constexpr ::std::uintptr_t rva = 0x102480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJCOLNKJLBO"; using Fn = Fn_FJCOLNKJLBO; };
    ::UnityEngine::Vector2 FJCOLNKJLBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_VIEWPORTCOMPOSITION_FJCOLNKJLBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_VIEWPORTCOMPOSITION_FJCOLNKJLBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PGCHGHNMIPH = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_PGCHGHNMIPH { static constexpr ::std::uintptr_t rva = 0x1024D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGCHGHNMIPH"; using Fn = Fn_PGCHGHNMIPH; };
    ::System::Void PGCHGHNMIPH(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_VIEWPORTCOMPOSITION_PGCHGHNMIPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_VIEWPORTCOMPOSITION_PGCHGHNMIPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ViewportComposition) == 0x8, "ViewportComposition size mismatch");
static_assert(offsetof(ViewportComposition, X) == 0x0, "ViewportComposition.X offset mismatch");
static_assert(offsetof(ViewportComposition, Y) == 0x4, "ViewportComposition.Y offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
