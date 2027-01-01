#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/cu/CullingResults.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/dr/DrawingSettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fi/FilteringSettings.h"

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLIST_CCTOR_OFFSET UNITYSDK_OFFSET(0x2144DFF0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLIST_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xC800)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLIST_SET_ISVALID_OFFSET UNITYSDK_OFFSET(0x2A020)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLIST_CREATE_OFFSET UNITYSDK_OFFSET(0x2144C840)

namespace UnityEngine::Experimental::Rendering {
namespace offsets {
struct RendererList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37130u;
    static constexpr ::std::size_t kSize = 0x230u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__isValid_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_cullingResult = 0x8u;
    static constexpr ::std::size_t kField_drawSettings = 0x18u;
    static constexpr ::std::size_t kField_filteringSettings = 0x194u;
    static constexpr ::std::size_t kField_stateBlock = 0x1BCu;
    static constexpr ::std::uint32_t kStatic_nullRendererList = 0xD9B0u;
    static constexpr ::std::uint32_t kStatic_s_EmptyName = 0xDBE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2144DFF0u;
    static constexpr ::std::uintptr_t kRva_get_isValid = 0xC800u;
    static constexpr ::std::uintptr_t kRva_set_isValid = 0x2A020u;
    static constexpr ::std::uintptr_t kRva_Create = 0x2144C840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RendererList_TypeDefinitionIndex = 37130u;
#pragma pack(push, 1)
struct RendererList {
    ::System::Boolean _isValid_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::UnityEngine::Rendering::CullingResults cullingResult; // 0x8
    ::UnityEngine::Rendering::DrawingSettings drawSettings; // 0x18
    ::UnityEngine::Rendering::FilteringSettings filteringSettings; // 0x194
    ::std::uint8_t stateBlock[0x70]; // 0x1BC (opaque: System.Nullable<UnityEngine.Rendering.RenderStateBlock>)
    ::std::uint8_t _tail_pad_0x22C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Experimental::Rendering::RendererList* StaticGet_nullRendererList() noexcept {
        return reinterpret_cast<::UnityEngine::Experimental::Rendering::RendererList*>(::Il2CppClass::GetStaticFieldFromIndex(RendererList_TypeDefinitionIndex, 0xD9B0u));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_EmptyName() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::ShaderTagId*>(::Il2CppClass::GetStaticFieldFromIndex(RendererList_TypeDefinitionIndex, 0xDBE0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2144DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLIST_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLIST_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_isValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isValid { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isValid"; using Fn = Fn_get_isValid; };
    ::System::Boolean get_isValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLIST_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLIST_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isValid = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isValid { static constexpr ::std::uintptr_t rva = 0x2A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isValid"; using Fn = Fn_set_isValid; };
    ::System::Void set_isValid(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLIST_SET_ISVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLIST_SET_ISVALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::UnityEngine::Experimental::Rendering::RendererList (*)(::UnityEngine::Experimental::Rendering::RendererListDesc*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x2144C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::UnityEngine::Experimental::Rendering::RendererList Create(::UnityEngine::Experimental::Rendering::RendererListDesc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLIST_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::RendererList (*)(::UnityEngine::Experimental::Rendering::RendererListDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERERLIST_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RendererList) == 0x230, "RendererList size mismatch");
static_assert(offsetof(RendererList, _isValid_k_u_BackingField) == 0x0, "RendererList._isValid_k_u_BackingField offset mismatch");
static_assert(offsetof(RendererList, cullingResult) == 0x8, "RendererList.cullingResult offset mismatch");
static_assert(offsetof(RendererList, drawSettings) == 0x18, "RendererList.drawSettings offset mismatch");
static_assert(offsetof(RendererList, filteringSettings) == 0x194, "RendererList.filteringSettings offset mismatch");
static_assert(offsetof(RendererList, stateBlock) == 0x1BC, "RendererList.stateBlock offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::Rendering
