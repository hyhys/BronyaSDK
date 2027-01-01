#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_UIPOLYGON_VERTEXATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x106190)

namespace RPG::Client {
namespace offsets {
struct UIPolygon__VertexAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75997u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pos = 0x0u;
    static constexpr ::std::size_t kField_uv = 0x8u;
    static constexpr ::std::size_t kField_color = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x106190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIPolygon__VertexAttribute_TypeDefinitionIndex = 75997u;
#pragma pack(push, 1)
struct UIPolygon__VertexAttribute {
    ::UnityEngine::Vector2 pos; // 0x0
    ::UnityEngine::Vector2 uv; // 0x8
    ::UnityEngine::Color color; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x106190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Color a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPOLYGON_VERTEXATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPOLYGON_VERTEXATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIPolygon__VertexAttribute) == 0x20, "UIPolygon__VertexAttribute size mismatch");
static_assert(offsetof(UIPolygon__VertexAttribute, pos) == 0x0, "UIPolygon__VertexAttribute.pos offset mismatch");
static_assert(offsetof(UIPolygon__VertexAttribute, uv) == 0x8, "UIPolygon__VertexAttribute.uv offset mismatch");
static_assert(offsetof(UIPolygon__VertexAttribute, color) == 0x10, "UIPolygon__VertexAttribute.color offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
