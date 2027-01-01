#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ba/BaseMeshEffect.h"

#define UNITYENGINE_UI_SHADOW_CTOR_OFFSET UNITYSDK_OFFSET(0x216D35A0)
#define UNITYENGINE_UI_SHADOW_GET_COLOR_OFFSET UNITYSDK_OFFSET(0x216F3750)
#define UNITYENGINE_UI_SHADOW_SET_COLOR_OFFSET UNITYSDK_OFFSET(0x216F3760)
#define UNITYENGINE_UI_SHADOW_GET_EFFECTCOLOR_OFFSET UNITYSDK_OFFSET(0x216F38A0)
#define UNITYENGINE_UI_SHADOW_SET_EFFECTCOLOR_OFFSET UNITYSDK_OFFSET(0x216F3780)
#define UNITYENGINE_UI_SHADOW_GET_EFFECTDISTANCE_OFFSET UNITYSDK_OFFSET(0x216F38B0)
#define UNITYENGINE_UI_SHADOW_SET_EFFECTDISTANCE_OFFSET UNITYSDK_OFFSET(0x216F38C0)
#define UNITYENGINE_UI_SHADOW_GET_USEGRAPHICALPHA_OFFSET UNITYSDK_OFFSET(0x216F3A00)
#define UNITYENGINE_UI_SHADOW_SET_USEGRAPHICALPHA_OFFSET UNITYSDK_OFFSET(0x216F3A10)
#define UNITYENGINE_UI_SHADOW_APPLYSHADOWZEROALLOC_OFFSET UNITYSDK_OFFSET(0x216F3B20)
#define UNITYENGINE_UI_SHADOW_APPLYSHADOWZEROALLOC_OFFSET_2 UNITYSDK_OFFSET(0x216D38B0)
#define UNITYENGINE_UI_SHADOW_APPLYSHADOW_OFFSET UNITYSDK_OFFSET(0x216F3E40)
#define UNITYENGINE_UI_SHADOW_APPLYSHADOW_OFFSET_2 UNITYSDK_OFFSET(0x216F3E50)
#define UNITYENGINE_UI_SHADOW_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0x216F3E60)

namespace UnityEngine::UI {
namespace offsets {
struct Shadow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6917u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EffectColor = 0x20u;
    static constexpr ::std::size_t kField_m_EffectDistance = 0x30u;
    static constexpr ::std::size_t kField_m_UseGraphicAlpha = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216D35A0u;
    static constexpr ::std::uintptr_t kRva_get_color = 0x216F3750u;
    static constexpr int kSlot_get_color = 25;
    static constexpr ::std::uintptr_t kRva_set_color = 0x216F3760u;
    static constexpr int kSlot_set_color = 26;
    static constexpr ::std::uintptr_t kRva_get_effectColor = 0x216F38A0u;
    static constexpr ::std::uintptr_t kRva_set_effectColor = 0x216F3780u;
    static constexpr ::std::uintptr_t kRva_get_effectDistance = 0x216F38B0u;
    static constexpr ::std::uintptr_t kRva_set_effectDistance = 0x216F38C0u;
    static constexpr ::std::uintptr_t kRva_get_useGraphicAlpha = 0x216F3A00u;
    static constexpr ::std::uintptr_t kRva_set_useGraphicAlpha = 0x216F3A10u;
    static constexpr ::std::uintptr_t kRva_ApplyShadowZeroAlloc = 0x216F3B20u;
    static constexpr ::std::uintptr_t kRva_ApplyShadowZeroAlloc_2 = 0x216D38B0u;
    static constexpr ::std::uintptr_t kRva_ApplyShadow = 0x216F3E40u;
    static constexpr ::std::uintptr_t kRva_ApplyShadow_2 = 0x216F3E50u;
    static constexpr ::std::uintptr_t kRva_ModifyMesh = 0x216F3E60u;
    static constexpr int kSlot_ModifyMesh = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Shadow_TypeDefinitionIndex = 6917u;
#pragma pack(push, 1)
class Shadow : public ::UnityEngine::UI::BaseMeshEffect {
public:
    ::UnityEngine::Color m_EffectColor; // 0x20
    ::UnityEngine::Vector2 m_EffectDistance; // 0x30
    ::System::Boolean m_UseGraphicAlpha; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216D35A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SHADOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SHADOW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_color = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_color { static constexpr ::std::uintptr_t rva = 0x216F3750u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_color"; using Fn = Fn_get_color; };
    ::UnityEngine::Color get_color(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SHADOW_GET_COLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SHADOW_GET_COLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_color() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_set_color = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_color { static constexpr ::std::uintptr_t rva = 0x216F3760u; static constexpr int slot = 26; static constexpr ::std::string_view name = "set_color"; using Fn = Fn_set_color; };
    ::System::Void set_color(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SHADOW_SET_COLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SHADOW_SET_COLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_color(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_get_effectColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_effectColor { static constexpr ::std::uintptr_t rva = 0x216F38A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_effectColor"; using Fn = Fn_get_effectColor; };
    ::UnityEngine::Color get_effectColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SHADOW_GET_EFFECTCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SHADOW_GET_EFFECTCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_effectColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_effectColor { static constexpr ::std::uintptr_t rva = 0x216F3780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_effectColor"; using Fn = Fn_set_effectColor; };
    ::System::Void set_effectColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SHADOW_SET_EFFECTCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SHADOW_SET_EFFECTCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_effectDistance = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_effectDistance { static constexpr ::std::uintptr_t rva = 0x216F38B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_effectDistance"; using Fn = Fn_get_effectDistance; };
    ::UnityEngine::Vector2 get_effectDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SHADOW_GET_EFFECTDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SHADOW_GET_EFFECTDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_effectDistance = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_effectDistance { static constexpr ::std::uintptr_t rva = 0x216F38C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_effectDistance"; using Fn = Fn_set_effectDistance; };
    ::System::Void set_effectDistance(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SHADOW_SET_EFFECTDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SHADOW_SET_EFFECTDISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useGraphicAlpha = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useGraphicAlpha { static constexpr ::std::uintptr_t rva = 0x216F3A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useGraphicAlpha"; using Fn = Fn_get_useGraphicAlpha; };
    ::System::Boolean get_useGraphicAlpha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SHADOW_GET_USEGRAPHICALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SHADOW_GET_USEGRAPHICALPHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useGraphicAlpha = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useGraphicAlpha { static constexpr ::std::uintptr_t rva = 0x216F3A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useGraphicAlpha"; using Fn = Fn_set_useGraphicAlpha; };
    ::System::Void set_useGraphicAlpha(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SHADOW_SET_USEGRAPHICALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SHADOW_SET_USEGRAPHICALPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyShadowZeroAlloc = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::UIVertex>*, ::UnityEngine::Color32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ApplyShadowZeroAlloc { static constexpr ::std::uintptr_t rva = 0x216F3B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyShadowZeroAlloc"; using Fn = Fn_ApplyShadowZeroAlloc; };
    ::System::Void ApplyShadowZeroAlloc(::Il2CppList<::UnityEngine::UIVertex>* a1, ::UnityEngine::Color32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SHADOW_APPLYSHADOWZEROALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::UIVertex>*, ::UnityEngine::Color32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SHADOW_APPLYSHADOWZEROALLOC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ApplyShadowZeroAlloc_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Color32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ApplyShadowZeroAlloc_2 { static constexpr ::std::uintptr_t rva = 0x216D38B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyShadowZeroAlloc"; using Fn = Fn_ApplyShadowZeroAlloc_2; };
    ::System::Void ApplyShadowZeroAlloc_2(::Il2CppObject* a1, ::UnityEngine::Color32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SHADOW_APPLYSHADOWZEROALLOC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Color32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SHADOW_APPLYSHADOWZEROALLOC_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ApplyShadow = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::UIVertex>*, ::UnityEngine::Color32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ApplyShadow { static constexpr ::std::uintptr_t rva = 0x216F3E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyShadow"; using Fn = Fn_ApplyShadow; };
    ::System::Void ApplyShadow(::Il2CppList<::UnityEngine::UIVertex>* a1, ::UnityEngine::Color32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SHADOW_APPLYSHADOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::UIVertex>*, ::UnityEngine::Color32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SHADOW_APPLYSHADOW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ApplyShadow_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Color32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ApplyShadow_2 { static constexpr ::std::uintptr_t rva = 0x216F3E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyShadow"; using Fn = Fn_ApplyShadow_2; };
    ::System::Void ApplyShadow_2(::Il2CppObject* a1, ::UnityEngine::Color32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SHADOW_APPLYSHADOW_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Color32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SHADOW_APPLYSHADOW_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ModifyMesh = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_ModifyMesh { static constexpr ::std::uintptr_t rva = 0x216F3E60u; static constexpr int slot = 22; static constexpr ::std::string_view name = "ModifyMesh"; using Fn = Fn_ModifyMesh; };
    ::System::Void ModifyMesh(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SHADOW_MODIFYMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SHADOW_MODIFYMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ModifyMesh(::UnityEngine::UI::VertexHelper* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Shadow) == 0x40, "Shadow size mismatch");
static_assert(offsetof(Shadow, m_EffectColor) == 0x20, "Shadow.m_EffectColor offset mismatch");
static_assert(offsetof(Shadow, m_EffectDistance) == 0x30, "Shadow.m_EffectDistance offset mismatch");
static_assert(offsetof(Shadow, m_UseGraphicAlpha) == 0x38, "Shadow.m_UseGraphicAlpha offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
