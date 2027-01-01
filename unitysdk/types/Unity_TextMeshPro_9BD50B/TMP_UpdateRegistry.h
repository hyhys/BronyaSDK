#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_UPDATEREGISTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x214F63D0)
#define TMPRO_TMP_UPDATEREGISTRY_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x214F6350)
#define TMPRO_TMP_UPDATEREGISTRY_REGISTERCANVASELEMENTFORLAYOUTREBUILD_OFFSET UNITYSDK_OFFSET(0x214F6530)
#define TMPRO_TMP_UPDATEREGISTRY_INTERNALREGISTERCANVASELEMENTFORLAYOUTREBUILD_OFFSET UNITYSDK_OFFSET(0x214F65C0)
#define TMPRO_TMP_UPDATEREGISTRY_REGISTERCANVASELEMENTFORGRAPHICREBUILD_OFFSET UNITYSDK_OFFSET(0x214F6720)
#define TMPRO_TMP_UPDATEREGISTRY_INTERNALREGISTERCANVASELEMENTFORGRAPHICREBUILD_OFFSET UNITYSDK_OFFSET(0x214F67B0)
#define TMPRO_TMP_UPDATEREGISTRY_PERFORMUPDATEFORCANVASRENDEREROBJECTS_OFFSET UNITYSDK_OFFSET(0x214F6910)
#define TMPRO_TMP_UPDATEREGISTRY_PERFORMUPDATEFORMESHRENDEREROBJECTS_OFFSET UNITYSDK_OFFSET(0x214F6E50)
#define TMPRO_TMP_UPDATEREGISTRY_UNREGISTERCANVASELEMENTFORREBUILD_OFFSET UNITYSDK_OFFSET(0x214F6F00)
#define TMPRO_TMP_UPDATEREGISTRY_INTERNALUNREGISTERCANVASELEMENTFORLAYOUTREBUILD_OFFSET UNITYSDK_OFFSET(0x214F7020)
#define TMPRO_TMP_UPDATEREGISTRY_INTERNALUNREGISTERCANVASELEMENTFORGRAPHICREBUILD_OFFSET UNITYSDK_OFFSET(0x214F7190)

namespace TMPro {
namespace offsets {
struct TMP_UpdateRegistry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46577u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LayoutRebuildQueue = 0x10u;
    static constexpr ::std::size_t kField_m_LayoutQueueLookup = 0x18u;
    static constexpr ::std::size_t kField_m_GraphicQueueLookup = 0x20u;
    static constexpr ::std::size_t kField_m_GraphicRebuildQueue = 0x28u;
    static constexpr ::std::uint32_t kStatic_s_Instance = 0x4E490u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214F63D0u;
    static constexpr ::std::uintptr_t kRva_get_instance = 0x214F6350u;
    static constexpr ::std::uintptr_t kRva_RegisterCanvasElementForLayoutRebuild = 0x214F6530u;
    static constexpr ::std::uintptr_t kRva_InternalRegisterCanvasElementForLayoutRebuild = 0x214F65C0u;
    static constexpr ::std::uintptr_t kRva_RegisterCanvasElementForGraphicRebuild = 0x214F6720u;
    static constexpr ::std::uintptr_t kRva_InternalRegisterCanvasElementForGraphicRebuild = 0x214F67B0u;
    static constexpr ::std::uintptr_t kRva_PerformUpdateForCanvasRendererObjects = 0x214F6910u;
    static constexpr ::std::uintptr_t kRva_PerformUpdateForMeshRendererObjects = 0x214F6E50u;
    static constexpr ::std::uintptr_t kRva_UnRegisterCanvasElementForRebuild = 0x214F6F00u;
    static constexpr ::std::uintptr_t kRva_InternalUnRegisterCanvasElementForLayoutRebuild = 0x214F7020u;
    static constexpr ::std::uintptr_t kRva_InternalUnRegisterCanvasElementForGraphicRebuild = 0x214F7190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_UpdateRegistry_TypeDefinitionIndex = 46577u;
#pragma pack(push, 1)
class TMP_UpdateRegistry : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::UI::ICanvasElement*>* m_LayoutRebuildQueue; // 0x10
    ::Il2CppObject* m_LayoutQueueLookup; // 0x18
    ::Il2CppObject* m_GraphicQueueLookup; // 0x20
    ::Il2CppList<::UnityEngine::UI::ICanvasElement*>* m_GraphicRebuildQueue; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::TMPro::TMP_UpdateRegistry** StaticGet_s_Instance() noexcept {
        return reinterpret_cast<::TMPro::TMP_UpdateRegistry**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_UpdateRegistry_TypeDefinitionIndex, 0x4E490u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214F63D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEREGISTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEREGISTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_instance = ::TMPro::TMP_UpdateRegistry* (*)(const ::MethodInfo*);
    struct Hook_get_instance { static constexpr ::std::uintptr_t rva = 0x214F6350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_instance"; using Fn = Fn_get_instance; };
    static ::TMPro::TMP_UpdateRegistry* get_instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEREGISTRY_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_UpdateRegistry* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEREGISTRY_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RegisterCanvasElementForLayoutRebuild = ::System::Void (*)(::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*);
    struct Hook_RegisterCanvasElementForLayoutRebuild { static constexpr ::std::uintptr_t rva = 0x214F6530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCanvasElementForLayoutRebuild"; using Fn = Fn_RegisterCanvasElementForLayoutRebuild; };
    static ::System::Void RegisterCanvasElementForLayoutRebuild(::UnityEngine::UI::ICanvasElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEREGISTRY_REGISTERCANVASELEMENTFORLAYOUTREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEREGISTRY_REGISTERCANVASELEMENTFORLAYOUTREBUILD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalRegisterCanvasElementForLayoutRebuild = ::System::Boolean (*)(void*, ::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*);
    struct Hook_InternalRegisterCanvasElementForLayoutRebuild { static constexpr ::std::uintptr_t rva = 0x214F65C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalRegisterCanvasElementForLayoutRebuild"; using Fn = Fn_InternalRegisterCanvasElementForLayoutRebuild; };
    ::System::Boolean InternalRegisterCanvasElementForLayoutRebuild(::UnityEngine::UI::ICanvasElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEREGISTRY_INTERNALREGISTERCANVASELEMENTFORLAYOUTREBUILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEREGISTRY_INTERNALREGISTERCANVASELEMENTFORLAYOUTREBUILD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterCanvasElementForGraphicRebuild = ::System::Void (*)(::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*);
    struct Hook_RegisterCanvasElementForGraphicRebuild { static constexpr ::std::uintptr_t rva = 0x214F6720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCanvasElementForGraphicRebuild"; using Fn = Fn_RegisterCanvasElementForGraphicRebuild; };
    static ::System::Void RegisterCanvasElementForGraphicRebuild(::UnityEngine::UI::ICanvasElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEREGISTRY_REGISTERCANVASELEMENTFORGRAPHICREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEREGISTRY_REGISTERCANVASELEMENTFORGRAPHICREBUILD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalRegisterCanvasElementForGraphicRebuild = ::System::Boolean (*)(void*, ::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*);
    struct Hook_InternalRegisterCanvasElementForGraphicRebuild { static constexpr ::std::uintptr_t rva = 0x214F67B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalRegisterCanvasElementForGraphicRebuild"; using Fn = Fn_InternalRegisterCanvasElementForGraphicRebuild; };
    ::System::Boolean InternalRegisterCanvasElementForGraphicRebuild(::UnityEngine::UI::ICanvasElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEREGISTRY_INTERNALREGISTERCANVASELEMENTFORGRAPHICREBUILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEREGISTRY_INTERNALREGISTERCANVASELEMENTFORGRAPHICREBUILD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PerformUpdateForCanvasRendererObjects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PerformUpdateForCanvasRendererObjects { static constexpr ::std::uintptr_t rva = 0x214F6910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PerformUpdateForCanvasRendererObjects"; using Fn = Fn_PerformUpdateForCanvasRendererObjects; };
    ::System::Void PerformUpdateForCanvasRendererObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEREGISTRY_PERFORMUPDATEFORCANVASRENDEREROBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEREGISTRY_PERFORMUPDATEFORCANVASRENDEREROBJECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PerformUpdateForMeshRendererObjects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PerformUpdateForMeshRendererObjects { static constexpr ::std::uintptr_t rva = 0x214F6E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PerformUpdateForMeshRendererObjects"; using Fn = Fn_PerformUpdateForMeshRendererObjects; };
    ::System::Void PerformUpdateForMeshRendererObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEREGISTRY_PERFORMUPDATEFORMESHRENDEREROBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEREGISTRY_PERFORMUPDATEFORMESHRENDEREROBJECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnRegisterCanvasElementForRebuild = ::System::Void (*)(::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*);
    struct Hook_UnRegisterCanvasElementForRebuild { static constexpr ::std::uintptr_t rva = 0x214F6F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterCanvasElementForRebuild"; using Fn = Fn_UnRegisterCanvasElementForRebuild; };
    static ::System::Void UnRegisterCanvasElementForRebuild(::UnityEngine::UI::ICanvasElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEREGISTRY_UNREGISTERCANVASELEMENTFORREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEREGISTRY_UNREGISTERCANVASELEMENTFORREBUILD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalUnRegisterCanvasElementForLayoutRebuild = ::System::Void (*)(void*, ::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*);
    struct Hook_InternalUnRegisterCanvasElementForLayoutRebuild { static constexpr ::std::uintptr_t rva = 0x214F7020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalUnRegisterCanvasElementForLayoutRebuild"; using Fn = Fn_InternalUnRegisterCanvasElementForLayoutRebuild; };
    ::System::Void InternalUnRegisterCanvasElementForLayoutRebuild(::UnityEngine::UI::ICanvasElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEREGISTRY_INTERNALUNREGISTERCANVASELEMENTFORLAYOUTREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEREGISTRY_INTERNALUNREGISTERCANVASELEMENTFORLAYOUTREBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalUnRegisterCanvasElementForGraphicRebuild = ::System::Void (*)(void*, ::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*);
    struct Hook_InternalUnRegisterCanvasElementForGraphicRebuild { static constexpr ::std::uintptr_t rva = 0x214F7190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalUnRegisterCanvasElementForGraphicRebuild"; using Fn = Fn_InternalUnRegisterCanvasElementForGraphicRebuild; };
    ::System::Void InternalUnRegisterCanvasElementForGraphicRebuild(::UnityEngine::UI::ICanvasElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEREGISTRY_INTERNALUNREGISTERCANVASELEMENTFORGRAPHICREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::ICanvasElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEREGISTRY_INTERNALUNREGISTERCANVASELEMENTFORGRAPHICREBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_UpdateRegistry) == 0x30, "TMP_UpdateRegistry size mismatch");
static_assert(offsetof(TMP_UpdateRegistry, m_LayoutRebuildQueue) == 0x10, "TMP_UpdateRegistry.m_LayoutRebuildQueue offset mismatch");
static_assert(offsetof(TMP_UpdateRegistry, m_LayoutQueueLookup) == 0x18, "TMP_UpdateRegistry.m_LayoutQueueLookup offset mismatch");
static_assert(offsetof(TMP_UpdateRegistry, m_GraphicQueueLookup) == 0x20, "TMP_UpdateRegistry.m_GraphicQueueLookup offset mismatch");
static_assert(offsetof(TMP_UpdateRegistry, m_GraphicRebuildQueue) == 0x28, "TMP_UpdateRegistry.m_GraphicRebuildQueue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
