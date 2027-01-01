#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define UNITYENGINE_UI_GRAPHICMATERIALINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0x216A11C0)
#define UNITYENGINE_UI_GRAPHICMATERIALINSTANCE_GET_GRAPHIC_OFFSET UNITYSDK_OFFSET(0x216A0D80)
#define UNITYENGINE_UI_GRAPHICMATERIALINSTANCE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x216A0E00)
#define UNITYENGINE_UI_GRAPHICMATERIALINSTANCE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x216A1030)

namespace UnityEngine::UI {
namespace offsets {
struct GraphicMaterialInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6742u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Graphic = 0x18u;
    static constexpr ::std::size_t kField_m_OrginMaterial = 0x20u;
    static constexpr ::std::size_t kField_m_MaterialInstance = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216A11C0u;
    static constexpr ::std::uintptr_t kRva_get_graphic = 0x216A0D80u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x216A0E00u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x216A1030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GraphicMaterialInstance_TypeDefinitionIndex = 6742u;
#pragma pack(push, 1)
class GraphicMaterialInstance : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::UI::Graphic* m_Graphic; // 0x18
    ::UnityEngine::Material* m_OrginMaterial; // 0x20
    ::UnityEngine::Material* m_MaterialInstance; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216A11C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICMATERIALINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICMATERIALINSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_graphic = ::UnityEngine::UI::Graphic* (*)(void*, const ::MethodInfo*);
    struct Hook_get_graphic { static constexpr ::std::uintptr_t rva = 0x216A0D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_graphic"; using Fn = Fn_get_graphic; };
    ::UnityEngine::UI::Graphic* get_graphic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICMATERIALINSTANCE_GET_GRAPHIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Graphic* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICMATERIALINSTANCE_GET_GRAPHIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x216A0E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICMATERIALINSTANCE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICMATERIALINSTANCE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x216A1030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICMATERIALINSTANCE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICMATERIALINSTANCE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GraphicMaterialInstance) == 0x30, "GraphicMaterialInstance size mismatch");
static_assert(offsetof(GraphicMaterialInstance, m_Graphic) == 0x18, "GraphicMaterialInstance.m_Graphic offset mismatch");
static_assert(offsetof(GraphicMaterialInstance, m_OrginMaterial) == 0x20, "GraphicMaterialInstance.m_OrginMaterial offset mismatch");
static_assert(offsetof(GraphicMaterialInstance, m_MaterialInstance) == 0x28, "GraphicMaterialInstance.m_MaterialInstance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
