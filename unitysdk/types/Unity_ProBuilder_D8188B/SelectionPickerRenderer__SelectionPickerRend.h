#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_SELECTIONPICKERRENDERERHDRP_CTOR_OFFSET UNITYSDK_OFFSET(0x21410270)
#define UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_SELECTIONPICKERRENDERERHDRP_RENDERLOOKUPTEXTURE_OFFSET UNITYSDK_OFFSET(0x21414210)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct SelectionPickerRenderer__SelectionPickerRendererHDRP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46325u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21410270u;
    static constexpr ::std::uintptr_t kRva_RenderLookupTexture = 0x21414210u;
    static constexpr int kSlot_RenderLookupTexture = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SelectionPickerRenderer__SelectionPickerRendererHDRP_TypeDefinitionIndex = 46325u;
#pragma pack(push, 1)
class SelectionPickerRenderer__SelectionPickerRendererHDRP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21410270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_SELECTIONPICKERRENDERERHDRP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_SELECTIONPICKERRENDERERHDRP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RenderLookupTexture = ::UnityEngine::Texture2D* (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Shader*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_RenderLookupTexture { static constexpr ::std::uintptr_t rva = 0x21414210u; static constexpr int slot = 4; static constexpr ::std::string_view name = "RenderLookupTexture"; using Fn = Fn_RenderLookupTexture; };
    ::UnityEngine::Texture2D* RenderLookupTexture(::UnityEngine::Camera* a1, ::UnityEngine::Shader* a2, ::System::String* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_SELECTIONPICKERRENDERERHDRP_RENDERLOOKUPTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Shader*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTIONPICKERRENDERER_SELECTIONPICKERRENDERERHDRP_RENDERLOOKUPTEXTURE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::UnityEngine::Texture2D* CallVirtual_RenderLookupTexture(::UnityEngine::Camera* a1, ::UnityEngine::Shader* a2, ::System::String* a3, ::System::Int32 a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Texture2D*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SelectionPickerRenderer__SelectionPickerRendererHDRP) == 0x10, "SelectionPickerRenderer__SelectionPickerRendererHDRP size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
