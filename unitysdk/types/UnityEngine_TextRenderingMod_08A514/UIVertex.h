#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define UNITYENGINE_UIVERTEX_CCTOR_OFFSET UNITYSDK_OFFSET(0x21650400)

namespace UnityEngine {
namespace offsets {
struct UIVertex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5072u;
    static constexpr ::std::size_t kSize = 0x4Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_position = 0x0u;
    static constexpr ::std::size_t kField_normal = 0xCu;
    static constexpr ::std::size_t kField_tangent = 0x18u;
    static constexpr ::std::size_t kField_color = 0x28u;
    static constexpr ::std::size_t kField_uv0 = 0x2Cu;
    static constexpr ::std::size_t kField_uv1 = 0x34u;
    static constexpr ::std::size_t kField_uv2 = 0x3Cu;
    static constexpr ::std::size_t kField_uv3 = 0x44u;
    static constexpr ::std::uint32_t kStatic_s_DefaultColor = 0x140u;
    static constexpr ::std::uint32_t kStatic_simpleVert = 0x144u;
    static constexpr ::std::uint32_t kStatic_s_DefaultTangent = 0x190u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21650400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIVertex_TypeDefinitionIndex = 5072u;
#pragma pack(push, 1)
struct UIVertex {
    ::UnityEngine::Vector3 position; // 0x0
    ::UnityEngine::Vector3 normal; // 0xC
    ::UnityEngine::Vector4 tangent; // 0x18
    ::UnityEngine::Color32 color; // 0x28
    ::UnityEngine::Vector2 uv0; // 0x2C
    ::UnityEngine::Vector2 uv1; // 0x34
    ::UnityEngine::Vector2 uv2; // 0x3C
    ::UnityEngine::Vector2 uv3; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Color32* StaticGet_s_DefaultColor() noexcept {
        return reinterpret_cast<::UnityEngine::Color32*>(::Il2CppClass::GetStaticFieldFromIndex(UIVertex_TypeDefinitionIndex, 0x140u));
    }
    [[nodiscard]] static ::UnityEngine::UIVertex* StaticGet_simpleVert() noexcept {
        return reinterpret_cast<::UnityEngine::UIVertex*>(::Il2CppClass::GetStaticFieldFromIndex(UIVertex_TypeDefinitionIndex, 0x144u));
    }
    [[nodiscard]] static ::UnityEngine::Vector4* StaticGet_s_DefaultTangent() noexcept {
        return reinterpret_cast<::UnityEngine::Vector4*>(::Il2CppClass::GetStaticFieldFromIndex(UIVertex_TypeDefinitionIndex, 0x190u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21650400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIVERTEX_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIVERTEX_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIVertex) == 0x4C, "UIVertex size mismatch");
static_assert(offsetof(UIVertex, position) == 0x0, "UIVertex.position offset mismatch");
static_assert(offsetof(UIVertex, normal) == 0xC, "UIVertex.normal offset mismatch");
static_assert(offsetof(UIVertex, tangent) == 0x18, "UIVertex.tangent offset mismatch");
static_assert(offsetof(UIVertex, color) == 0x28, "UIVertex.color offset mismatch");
static_assert(offsetof(UIVertex, uv0) == 0x2C, "UIVertex.uv0 offset mismatch");
static_assert(offsetof(UIVertex, uv1) == 0x34, "UIVertex.uv1 offset mismatch");
static_assert(offsetof(UIVertex, uv2) == 0x3C, "UIVertex.uv2 offset mismatch");
static_assert(offsetof(UIVertex, uv3) == 0x44, "UIVertex.uv3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
