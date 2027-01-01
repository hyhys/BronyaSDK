#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TRANSFORMSCREENADAPTER_SCREENADAPTIONKEYFRAME_GET_SCREENSCALE_OFFSET UNITYSDK_OFFSET(0x1058D0)

namespace RPG::Client {
namespace offsets {
struct TransformScreenAdapter__ScreenAdaptionKeyframe_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73526u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Width = 0x0u;
    static constexpr ::std::size_t kField_Height = 0x4u;
    static constexpr ::std::size_t kField_FieldOfView = 0x8u;
    static constexpr ::std::size_t kField_Position = 0xCu;
    static constexpr ::std::size_t kField_Scale = 0x18u;
    static constexpr ::std::size_t kField_Rotation = 0x24u;
    static constexpr ::std::size_t kField_m_ScreenScale = 0x30u;
    static constexpr ::std::uintptr_t kRva_get_ScreenScale = 0x1058D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransformScreenAdapter__ScreenAdaptionKeyframe_TypeDefinitionIndex = 73526u;
#pragma pack(push, 1)
struct TransformScreenAdapter__ScreenAdaptionKeyframe {
    ::System::Single Width; // 0x0
    ::System::Single Height; // 0x4
    ::System::Single FieldOfView; // 0x8
    ::UnityEngine::Vector3 Position; // 0xC
    ::UnityEngine::Vector3 Scale; // 0x18
    ::UnityEngine::Vector3 Rotation; // 0x24
    ::UnityEngine::Vector2 m_ScreenScale; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_ScreenScale = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScreenScale { static constexpr ::std::uintptr_t rva = 0x1058D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScreenScale"; using Fn = Fn_get_ScreenScale; };
    ::UnityEngine::Vector2 get_ScreenScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMSCREENADAPTER_SCREENADAPTIONKEYFRAME_GET_SCREENSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMSCREENADAPTER_SCREENADAPTIONKEYFRAME_GET_SCREENSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransformScreenAdapter__ScreenAdaptionKeyframe) == 0x38, "TransformScreenAdapter__ScreenAdaptionKeyframe size mismatch");
static_assert(offsetof(TransformScreenAdapter__ScreenAdaptionKeyframe, Width) == 0x0, "TransformScreenAdapter__ScreenAdaptionKeyframe.Width offset mismatch");
static_assert(offsetof(TransformScreenAdapter__ScreenAdaptionKeyframe, Height) == 0x4, "TransformScreenAdapter__ScreenAdaptionKeyframe.Height offset mismatch");
static_assert(offsetof(TransformScreenAdapter__ScreenAdaptionKeyframe, FieldOfView) == 0x8, "TransformScreenAdapter__ScreenAdaptionKeyframe.FieldOfView offset mismatch");
static_assert(offsetof(TransformScreenAdapter__ScreenAdaptionKeyframe, Position) == 0xC, "TransformScreenAdapter__ScreenAdaptionKeyframe.Position offset mismatch");
static_assert(offsetof(TransformScreenAdapter__ScreenAdaptionKeyframe, Scale) == 0x18, "TransformScreenAdapter__ScreenAdaptionKeyframe.Scale offset mismatch");
static_assert(offsetof(TransformScreenAdapter__ScreenAdaptionKeyframe, Rotation) == 0x24, "TransformScreenAdapter__ScreenAdaptionKeyframe.Rotation offset mismatch");
static_assert(offsetof(TransformScreenAdapter__ScreenAdaptionKeyframe, m_ScreenScale) == 0x30, "TransformScreenAdapter__ScreenAdaptionKeyframe.m_ScreenScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
