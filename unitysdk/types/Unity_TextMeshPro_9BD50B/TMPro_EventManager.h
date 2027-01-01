#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMPRO_EVENTMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x214F7EC0)
#define TMPRO_TMPRO_EVENTMANAGER_ON_MATERIAL_PROPERTY_CHANGED_OFFSET UNITYSDK_OFFSET(0x214F7450)
#define TMPRO_TMPRO_EVENTMANAGER_ON_FONT_PROPERTY_CHANGED_OFFSET UNITYSDK_OFFSET(0x214F7550)
#define TMPRO_TMPRO_EVENTMANAGER_ON_SPRITE_ASSET_PROPERTY_CHANGED_OFFSET UNITYSDK_OFFSET(0x214F7650)
#define TMPRO_TMPRO_EVENTMANAGER_ON_TEXTMESHPRO_PROPERTY_CHANGED_OFFSET UNITYSDK_OFFSET(0x214F7750)
#define TMPRO_TMPRO_EVENTMANAGER_ON_DRAG_AND_DROP_MATERIAL_CHANGED_OFFSET UNITYSDK_OFFSET(0x214F7850)
#define TMPRO_TMPRO_EVENTMANAGER_ON_TEXT_STYLE_PROPERTY_CHANGED_OFFSET UNITYSDK_OFFSET(0x214F7950)
#define TMPRO_TMPRO_EVENTMANAGER_ON_COLOR_GRADIENT_PROPERTY_CHANGED_OFFSET UNITYSDK_OFFSET(0x214F7A00)
#define TMPRO_TMPRO_EVENTMANAGER_ON_TEXT_CHANGED_OFFSET UNITYSDK_OFFSET(0x214F7AB0)
#define TMPRO_TMPRO_EVENTMANAGER_ON_TMP_SETTINGS_CHANGED_OFFSET UNITYSDK_OFFSET(0x214F7B60)
#define TMPRO_TMPRO_EVENTMANAGER_ON_RESOURCES_LOADED_OFFSET UNITYSDK_OFFSET(0x214F7C10)
#define TMPRO_TMPRO_EVENTMANAGER_ON_TEXTMESHPRO_UGUI_PROPERTY_CHANGED_OFFSET UNITYSDK_OFFSET(0x214F7CC0)
#define TMPRO_TMPRO_EVENTMANAGER_ON_COMPUTE_DT_EVENT_OFFSET UNITYSDK_OFFSET(0x214F7DC0)

namespace TMPro {
namespace offsets {
struct TMPro_EventManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46579u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_SPRITE_ASSET_PROPERTY_EVENT = 0x497E0u;
    static constexpr ::std::uint32_t kStatic_MATERIAL_PROPERTY_EVENT = 0x497E8u;
    static constexpr ::std::uint32_t kStatic_TEXTMESHPRO_UGUI_PROPERTY_EVENT = 0x497F0u;
    static constexpr ::std::uint32_t kStatic_TEXT_STYLE_PROPERTY_EVENT = 0x497F8u;
    static constexpr ::std::uint32_t kStatic_COLOR_GRADIENT_PROPERTY_EVENT = 0x49800u;
    static constexpr ::std::uint32_t kStatic_FONT_PROPERTY_EVENT = 0x49808u;
    static constexpr ::std::uint32_t kStatic_TEXTMESHPRO_PROPERTY_EVENT = 0x49810u;
    static constexpr ::std::uint32_t kStatic_RESOURCE_LOAD_EVENT = 0x49818u;
    static constexpr ::std::uint32_t kStatic_COMPUTE_DT_EVENT = 0x49820u;
    static constexpr ::std::uint32_t kStatic_TMP_SETTINGS_PROPERTY_EVENT = 0x49828u;
    static constexpr ::std::uint32_t kStatic_TEXT_CHANGED_EVENT = 0x49830u;
    static constexpr ::std::uint32_t kStatic_DRAG_AND_DROP_MATERIAL_EVENT = 0x49838u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x214F7EC0u;
    static constexpr ::std::uintptr_t kRva_ON_MATERIAL_PROPERTY_CHANGED = 0x214F7450u;
    static constexpr ::std::uintptr_t kRva_ON_FONT_PROPERTY_CHANGED = 0x214F7550u;
    static constexpr ::std::uintptr_t kRva_ON_SPRITE_ASSET_PROPERTY_CHANGED = 0x214F7650u;
    static constexpr ::std::uintptr_t kRva_ON_TEXTMESHPRO_PROPERTY_CHANGED = 0x214F7750u;
    static constexpr ::std::uintptr_t kRva_ON_DRAG_AND_DROP_MATERIAL_CHANGED = 0x214F7850u;
    static constexpr ::std::uintptr_t kRva_ON_TEXT_STYLE_PROPERTY_CHANGED = 0x214F7950u;
    static constexpr ::std::uintptr_t kRva_ON_COLOR_GRADIENT_PROPERTY_CHANGED = 0x214F7A00u;
    static constexpr ::std::uintptr_t kRva_ON_TEXT_CHANGED = 0x214F7AB0u;
    static constexpr ::std::uintptr_t kRva_ON_TMP_SETTINGS_CHANGED = 0x214F7B60u;
    static constexpr ::std::uintptr_t kRva_ON_RESOURCES_LOADED = 0x214F7C10u;
    static constexpr ::std::uintptr_t kRva_ON_TEXTMESHPRO_UGUI_PROPERTY_CHANGED = 0x214F7CC0u;
    static constexpr ::std::uintptr_t kRva_ON_COMPUTE_DT_EVENT = 0x214F7DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMPro_EventManager_TypeDefinitionIndex = 46579u;
#pragma pack(push, 1)
class TMPro_EventManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_SPRITE_ASSET_PROPERTY_EVENT() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TMPro_EventManager_TypeDefinitionIndex, 0x497E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_MATERIAL_PROPERTY_EVENT() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TMPro_EventManager_TypeDefinitionIndex, 0x497E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_TEXTMESHPRO_UGUI_PROPERTY_EVENT() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TMPro_EventManager_TypeDefinitionIndex, 0x497F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_TEXT_STYLE_PROPERTY_EVENT() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TMPro_EventManager_TypeDefinitionIndex, 0x497F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_COLOR_GRADIENT_PROPERTY_EVENT() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TMPro_EventManager_TypeDefinitionIndex, 0x49800u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_FONT_PROPERTY_EVENT() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TMPro_EventManager_TypeDefinitionIndex, 0x49808u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_TEXTMESHPRO_PROPERTY_EVENT() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TMPro_EventManager_TypeDefinitionIndex, 0x49810u));
    }
    [[nodiscard]] static ::TMPro::FastAction** StaticGet_RESOURCE_LOAD_EVENT() noexcept {
        return reinterpret_cast<::TMPro::FastAction**>(::Il2CppClass::GetStaticFieldFromIndex(TMPro_EventManager_TypeDefinitionIndex, 0x49818u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_COMPUTE_DT_EVENT() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TMPro_EventManager_TypeDefinitionIndex, 0x49820u));
    }
    [[nodiscard]] static ::TMPro::FastAction** StaticGet_TMP_SETTINGS_PROPERTY_EVENT() noexcept {
        return reinterpret_cast<::TMPro::FastAction**>(::Il2CppClass::GetStaticFieldFromIndex(TMPro_EventManager_TypeDefinitionIndex, 0x49828u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_TEXT_CHANGED_EVENT() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TMPro_EventManager_TypeDefinitionIndex, 0x49830u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_DRAG_AND_DROP_MATERIAL_EVENT() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TMPro_EventManager_TypeDefinitionIndex, 0x49838u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x214F7EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMPRO_EVENTMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMPRO_EVENTMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ON_MATERIAL_PROPERTY_CHANGED = ::System::Void (*)(::System::Boolean, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_ON_MATERIAL_PROPERTY_CHANGED { static constexpr ::std::uintptr_t rva = 0x214F7450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ON_MATERIAL_PROPERTY_CHANGED"; using Fn = Fn_ON_MATERIAL_PROPERTY_CHANGED; };
    static ::System::Void ON_MATERIAL_PROPERTY_CHANGED(::System::Boolean a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMPRO_EVENTMANAGER_ON_MATERIAL_PROPERTY_CHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMPRO_EVENTMANAGER_ON_MATERIAL_PROPERTY_CHANGED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ON_FONT_PROPERTY_CHANGED = ::System::Void (*)(::System::Boolean, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_ON_FONT_PROPERTY_CHANGED { static constexpr ::std::uintptr_t rva = 0x214F7550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ON_FONT_PROPERTY_CHANGED"; using Fn = Fn_ON_FONT_PROPERTY_CHANGED; };
    static ::System::Void ON_FONT_PROPERTY_CHANGED(::System::Boolean a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMPRO_EVENTMANAGER_ON_FONT_PROPERTY_CHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMPRO_EVENTMANAGER_ON_FONT_PROPERTY_CHANGED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ON_SPRITE_ASSET_PROPERTY_CHANGED = ::System::Void (*)(::System::Boolean, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_ON_SPRITE_ASSET_PROPERTY_CHANGED { static constexpr ::std::uintptr_t rva = 0x214F7650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ON_SPRITE_ASSET_PROPERTY_CHANGED"; using Fn = Fn_ON_SPRITE_ASSET_PROPERTY_CHANGED; };
    static ::System::Void ON_SPRITE_ASSET_PROPERTY_CHANGED(::System::Boolean a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMPRO_EVENTMANAGER_ON_SPRITE_ASSET_PROPERTY_CHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMPRO_EVENTMANAGER_ON_SPRITE_ASSET_PROPERTY_CHANGED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ON_TEXTMESHPRO_PROPERTY_CHANGED = ::System::Void (*)(::System::Boolean, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_ON_TEXTMESHPRO_PROPERTY_CHANGED { static constexpr ::std::uintptr_t rva = 0x214F7750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ON_TEXTMESHPRO_PROPERTY_CHANGED"; using Fn = Fn_ON_TEXTMESHPRO_PROPERTY_CHANGED; };
    static ::System::Void ON_TEXTMESHPRO_PROPERTY_CHANGED(::System::Boolean a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMPRO_EVENTMANAGER_ON_TEXTMESHPRO_PROPERTY_CHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMPRO_EVENTMANAGER_ON_TEXTMESHPRO_PROPERTY_CHANGED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ON_DRAG_AND_DROP_MATERIAL_CHANGED = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Material*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_ON_DRAG_AND_DROP_MATERIAL_CHANGED { static constexpr ::std::uintptr_t rva = 0x214F7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ON_DRAG_AND_DROP_MATERIAL_CHANGED"; using Fn = Fn_ON_DRAG_AND_DROP_MATERIAL_CHANGED; };
    static ::System::Void ON_DRAG_AND_DROP_MATERIAL_CHANGED(::UnityEngine::GameObject* a1, ::UnityEngine::Material* a2, ::UnityEngine::Material* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMPRO_EVENTMANAGER_ON_DRAG_AND_DROP_MATERIAL_CHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Material*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMPRO_EVENTMANAGER_ON_DRAG_AND_DROP_MATERIAL_CHANGED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ON_TEXT_STYLE_PROPERTY_CHANGED = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_ON_TEXT_STYLE_PROPERTY_CHANGED { static constexpr ::std::uintptr_t rva = 0x214F7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ON_TEXT_STYLE_PROPERTY_CHANGED"; using Fn = Fn_ON_TEXT_STYLE_PROPERTY_CHANGED; };
    static ::System::Void ON_TEXT_STYLE_PROPERTY_CHANGED(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMPRO_EVENTMANAGER_ON_TEXT_STYLE_PROPERTY_CHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMPRO_EVENTMANAGER_ON_TEXT_STYLE_PROPERTY_CHANGED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ON_COLOR_GRADIENT_PROPERTY_CHANGED = ::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_ON_COLOR_GRADIENT_PROPERTY_CHANGED { static constexpr ::std::uintptr_t rva = 0x214F7A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ON_COLOR_GRADIENT_PROPERTY_CHANGED"; using Fn = Fn_ON_COLOR_GRADIENT_PROPERTY_CHANGED; };
    static ::System::Void ON_COLOR_GRADIENT_PROPERTY_CHANGED(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMPRO_EVENTMANAGER_ON_COLOR_GRADIENT_PROPERTY_CHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMPRO_EVENTMANAGER_ON_COLOR_GRADIENT_PROPERTY_CHANGED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ON_TEXT_CHANGED = ::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_ON_TEXT_CHANGED { static constexpr ::std::uintptr_t rva = 0x214F7AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ON_TEXT_CHANGED"; using Fn = Fn_ON_TEXT_CHANGED; };
    static ::System::Void ON_TEXT_CHANGED(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMPRO_EVENTMANAGER_ON_TEXT_CHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMPRO_EVENTMANAGER_ON_TEXT_CHANGED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ON_TMP_SETTINGS_CHANGED = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ON_TMP_SETTINGS_CHANGED { static constexpr ::std::uintptr_t rva = 0x214F7B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ON_TMP_SETTINGS_CHANGED"; using Fn = Fn_ON_TMP_SETTINGS_CHANGED; };
    static ::System::Void ON_TMP_SETTINGS_CHANGED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMPRO_EVENTMANAGER_ON_TMP_SETTINGS_CHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMPRO_EVENTMANAGER_ON_TMP_SETTINGS_CHANGED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ON_RESOURCES_LOADED = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ON_RESOURCES_LOADED { static constexpr ::std::uintptr_t rva = 0x214F7C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ON_RESOURCES_LOADED"; using Fn = Fn_ON_RESOURCES_LOADED; };
    static ::System::Void ON_RESOURCES_LOADED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMPRO_EVENTMANAGER_ON_RESOURCES_LOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMPRO_EVENTMANAGER_ON_RESOURCES_LOADED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ON_TEXTMESHPRO_UGUI_PROPERTY_CHANGED = ::System::Void (*)(::System::Boolean, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_ON_TEXTMESHPRO_UGUI_PROPERTY_CHANGED { static constexpr ::std::uintptr_t rva = 0x214F7CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ON_TEXTMESHPRO_UGUI_PROPERTY_CHANGED"; using Fn = Fn_ON_TEXTMESHPRO_UGUI_PROPERTY_CHANGED; };
    static ::System::Void ON_TEXTMESHPRO_UGUI_PROPERTY_CHANGED(::System::Boolean a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMPRO_EVENTMANAGER_ON_TEXTMESHPRO_UGUI_PROPERTY_CHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMPRO_EVENTMANAGER_ON_TEXTMESHPRO_UGUI_PROPERTY_CHANGED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ON_COMPUTE_DT_EVENT = ::System::Void (*)(::Il2CppObject*, ::TMPro::Compute_DT_EventArgs*, const ::MethodInfo*);
    struct Hook_ON_COMPUTE_DT_EVENT { static constexpr ::std::uintptr_t rva = 0x214F7DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ON_COMPUTE_DT_EVENT"; using Fn = Fn_ON_COMPUTE_DT_EVENT; };
    static ::System::Void ON_COMPUTE_DT_EVENT(::Il2CppObject* a1, ::TMPro::Compute_DT_EventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMPRO_EVENTMANAGER_ON_COMPUTE_DT_EVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::TMPro::Compute_DT_EventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMPRO_EVENTMANAGER_ON_COMPUTE_DT_EVENT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMPro_EventManager) == 0x10, "TMPro_EventManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
