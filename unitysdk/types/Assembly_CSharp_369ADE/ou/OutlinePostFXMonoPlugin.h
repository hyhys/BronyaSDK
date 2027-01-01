#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ou/OutlineOccluderMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_OUTLINEPOSTFXMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xFD107E0)
#define RPG_OUTLINEPOSTFXMONOPLUGIN_CCTOR_OFFSET UNITYSDK_OFFSET(0xFD10830)
#define RPG_OUTLINEPOSTFXMONOPLUGIN_GETUNIFIEDOBJECTRENDERERLIST_OFFSET UNITYSDK_OFFSET(0xFD0D3E0)
#define RPG_OUTLINEPOSTFXMONOPLUGIN_GETUNIFIEDGLOWRENDERERLIST_OFFSET UNITYSDK_OFFSET(0xFD0D440)
#define RPG_OUTLINEPOSTFXMONOPLUGIN_GETUNIFIEDOCCLUDERRENDERERLIST_OFFSET UNITYSDK_OFFSET(0xFD0F530)
#define RPG_OUTLINEPOSTFXMONOPLUGIN_GETUNIFIEDUIMASKRENDERERLIST_OFFSET UNITYSDK_OFFSET(0xFD0F590)
#define RPG_OUTLINEPOSTFXMONOPLUGIN_GETUNIFIEDSETTINGS_OFFSET UNITYSDK_OFFSET(0xFD0D4A0)
#define RPG_OUTLINEPOSTFXMONOPLUGIN_HASUNIFIEDMANAGER_OFFSET UNITYSDK_OFFSET(0xFD0F7E0)
#define RPG_OUTLINEPOSTFXMONOPLUGIN_UPDATEUNIFIEDRENDERERLIST_OFFSET UNITYSDK_OFFSET(0xFD0F840)
#define RPG_OUTLINEPOSTFXMONOPLUGIN_UPDATEUNIFIEDSETTINGS_OFFSET UNITYSDK_OFFSET(0xFD0F5F0)
#define RPG_OUTLINEPOSTFXMONOPLUGIN_REGISTERPLUGIN_OFFSET UNITYSDK_OFFSET(0xFD0C220)
#define RPG_OUTLINEPOSTFXMONOPLUGIN_UNREGISTERPLUGIN_OFFSET UNITYSDK_OFFSET(0xFD0C880)

namespace RPG {
namespace offsets {
struct OutlinePostFXMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53888u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ObjectRendererList = 0x30u;
    static constexpr ::std::size_t kField_OutlineColor = 0x38u;
    static constexpr ::std::size_t kField_PCHighQuality = 0x48u;
    static constexpr ::std::size_t kField_Downsample = 0x4Cu;
    static constexpr ::std::size_t kField_BlurSize = 0x50u;
    static constexpr ::std::size_t kField_EnableDepthTest = 0x54u;
    static constexpr ::std::size_t kField_DepthTestBias = 0x58u;
    static constexpr ::std::size_t kField_EnableOccluder = 0x5Cu;
    static constexpr ::std::size_t kField_OccluderRendererList = 0x60u;
    static constexpr ::std::size_t kField_OccluderMode = 0x68u;
    static constexpr ::std::size_t kField_OccludedOutlineAlpha = 0x6Cu;
    static constexpr ::std::size_t kField_GlowRendererList = 0x70u;
    static constexpr ::std::size_t kField_GlowColor = 0x78u;
    static constexpr ::std::size_t kField_GlowIntensity = 0x88u;
    static constexpr ::std::size_t kField_GlowRange = 0x8Cu;
    static constexpr ::std::size_t kField_UIMaskRendererList = 0x90u;
    static constexpr ::std::size_t kField_OutlineShader = 0x98u;
    static constexpr ::std::size_t kField_OutlineMaterial = 0xA0u;
    static constexpr ::std::uint32_t kStatic__unifiedSettings = 0x77AA0u;
    static constexpr ::std::uint32_t kStatic_activeList = 0x77AA8u;
    static constexpr ::std::uint32_t kStatic__unifiedOccluderRendererList = 0x77AB0u;
    static constexpr ::std::uint32_t kStatic__unifiedObjectRendererList = 0x77AB8u;
    static constexpr ::std::uint32_t kStatic__unifiedGlowRendererList = 0x77AC0u;
    static constexpr ::std::uint32_t kStatic__unifiedUIMaskRendererList = 0x77AC8u;
    static constexpr ::std::uint32_t kStatic__hasUnifiedManager = 0x16340u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD107E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFD10830u;
    static constexpr ::std::uintptr_t kRva_GetUnifiedObjectRendererList = 0xFD0D3E0u;
    static constexpr ::std::uintptr_t kRva_GetUnifiedGlowRendererList = 0xFD0D440u;
    static constexpr ::std::uintptr_t kRva_GetUnifiedOccluderRendererList = 0xFD0F530u;
    static constexpr ::std::uintptr_t kRva_GetUnifiedUIMaskRendererList = 0xFD0F590u;
    static constexpr ::std::uintptr_t kRva_GetUnifiedSettings = 0xFD0D4A0u;
    static constexpr ::std::uintptr_t kRva_HasUnifiedManager = 0xFD0F7E0u;
    static constexpr ::std::uintptr_t kRva_UpdateUnifiedRendererList = 0xFD0F840u;
    static constexpr ::std::uintptr_t kRva_UpdateUnifiedSettings = 0xFD0F5F0u;
    static constexpr ::std::uintptr_t kRva_RegisterPlugin = 0xFD0C220u;
    static constexpr ::std::uintptr_t kRva_UnregisterPlugin = 0xFD0C880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OutlinePostFXMonoPlugin_TypeDefinitionIndex = 53888u;
#pragma pack(push, 1)
class OutlinePostFXMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppList<::UnityEngine::Renderer*>* ObjectRendererList; // 0x30
    ::UnityEngine::Color OutlineColor; // 0x38
    ::System::Boolean PCHighQuality; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Int32 Downsample; // 0x4C
    ::System::Single BlurSize; // 0x50
    ::System::Boolean EnableDepthTest; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::Single DepthTestBias; // 0x58
    ::System::Boolean EnableOccluder; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::Il2CppList<::UnityEngine::Renderer*>* OccluderRendererList; // 0x60
    ::RPG::OutlineOccluderMode OccluderMode; // 0x68
    ::System::Single OccludedOutlineAlpha; // 0x6C
    ::Il2CppList<::UnityEngine::Renderer*>* GlowRendererList; // 0x70
    ::UnityEngine::Color GlowColor; // 0x78
    ::System::Single GlowIntensity; // 0x88
    ::System::Single GlowRange; // 0x8C
    ::Il2CppList<::UnityEngine::Renderer*>* UIMaskRendererList; // 0x90
    ::UnityEngine::Shader* OutlineShader; // 0x98
    ::UnityEngine::Material* OutlineMaterial; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::OutlineSettings** StaticGet__unifiedSettings() noexcept {
        return reinterpret_cast<::RPG::OutlineSettings**>(::Il2CppClass::GetStaticFieldFromIndex(OutlinePostFXMonoPlugin_TypeDefinitionIndex, 0x77AA0u));
    }
    [[nodiscard]] static ::Il2CppList<::RPG::OutlinePostFXMonoPlugin*>** StaticGet_activeList() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::OutlinePostFXMonoPlugin*>**>(::Il2CppClass::GetStaticFieldFromIndex(OutlinePostFXMonoPlugin_TypeDefinitionIndex, 0x77AA8u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Renderer*>** StaticGet__unifiedOccluderRendererList() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Renderer*>**>(::Il2CppClass::GetStaticFieldFromIndex(OutlinePostFXMonoPlugin_TypeDefinitionIndex, 0x77AB0u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Renderer*>** StaticGet__unifiedObjectRendererList() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Renderer*>**>(::Il2CppClass::GetStaticFieldFromIndex(OutlinePostFXMonoPlugin_TypeDefinitionIndex, 0x77AB8u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Renderer*>** StaticGet__unifiedGlowRendererList() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Renderer*>**>(::Il2CppClass::GetStaticFieldFromIndex(OutlinePostFXMonoPlugin_TypeDefinitionIndex, 0x77AC0u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Renderer*>** StaticGet__unifiedUIMaskRendererList() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Renderer*>**>(::Il2CppClass::GetStaticFieldFromIndex(OutlinePostFXMonoPlugin_TypeDefinitionIndex, 0x77AC8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet__hasUnifiedManager() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(OutlinePostFXMonoPlugin_TypeDefinitionIndex, 0x16340u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD107E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFD10830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXMONOPLUGIN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXMONOPLUGIN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetUnifiedObjectRendererList = ::Il2CppList<::UnityEngine::Renderer*>* (*)(const ::MethodInfo*);
    struct Hook_GetUnifiedObjectRendererList { static constexpr ::std::uintptr_t rva = 0xFD0D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnifiedObjectRendererList"; using Fn = Fn_GetUnifiedObjectRendererList; };
    static ::Il2CppList<::UnityEngine::Renderer*>* GetUnifiedObjectRendererList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXMONOPLUGIN_GETUNIFIEDOBJECTRENDERERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Renderer*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXMONOPLUGIN_GETUNIFIEDOBJECTRENDERERLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetUnifiedGlowRendererList = ::Il2CppList<::UnityEngine::Renderer*>* (*)(const ::MethodInfo*);
    struct Hook_GetUnifiedGlowRendererList { static constexpr ::std::uintptr_t rva = 0xFD0D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnifiedGlowRendererList"; using Fn = Fn_GetUnifiedGlowRendererList; };
    static ::Il2CppList<::UnityEngine::Renderer*>* GetUnifiedGlowRendererList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXMONOPLUGIN_GETUNIFIEDGLOWRENDERERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Renderer*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXMONOPLUGIN_GETUNIFIEDGLOWRENDERERLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetUnifiedOccluderRendererList = ::Il2CppList<::UnityEngine::Renderer*>* (*)(const ::MethodInfo*);
    struct Hook_GetUnifiedOccluderRendererList { static constexpr ::std::uintptr_t rva = 0xFD0F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnifiedOccluderRendererList"; using Fn = Fn_GetUnifiedOccluderRendererList; };
    static ::Il2CppList<::UnityEngine::Renderer*>* GetUnifiedOccluderRendererList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXMONOPLUGIN_GETUNIFIEDOCCLUDERRENDERERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Renderer*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXMONOPLUGIN_GETUNIFIEDOCCLUDERRENDERERLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetUnifiedUIMaskRendererList = ::Il2CppList<::UnityEngine::Renderer*>* (*)(const ::MethodInfo*);
    struct Hook_GetUnifiedUIMaskRendererList { static constexpr ::std::uintptr_t rva = 0xFD0F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnifiedUIMaskRendererList"; using Fn = Fn_GetUnifiedUIMaskRendererList; };
    static ::Il2CppList<::UnityEngine::Renderer*>* GetUnifiedUIMaskRendererList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXMONOPLUGIN_GETUNIFIEDUIMASKRENDERERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Renderer*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXMONOPLUGIN_GETUNIFIEDUIMASKRENDERERLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetUnifiedSettings = ::RPG::OutlineSettings* (*)(const ::MethodInfo*);
    struct Hook_GetUnifiedSettings { static constexpr ::std::uintptr_t rva = 0xFD0D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnifiedSettings"; using Fn = Fn_GetUnifiedSettings; };
    static ::RPG::OutlineSettings* GetUnifiedSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXMONOPLUGIN_GETUNIFIEDSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::OutlineSettings* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXMONOPLUGIN_GETUNIFIEDSETTINGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HasUnifiedManager = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasUnifiedManager { static constexpr ::std::uintptr_t rva = 0xFD0F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasUnifiedManager"; using Fn = Fn_HasUnifiedManager; };
    static ::System::Boolean HasUnifiedManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXMONOPLUGIN_HASUNIFIEDMANAGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXMONOPLUGIN_HASUNIFIEDMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_UpdateUnifiedRendererList = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UpdateUnifiedRendererList { static constexpr ::std::uintptr_t rva = 0xFD0F840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateUnifiedRendererList"; using Fn = Fn_UpdateUnifiedRendererList; };
    static ::System::Void UpdateUnifiedRendererList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXMONOPLUGIN_UPDATEUNIFIEDRENDERERLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXMONOPLUGIN_UPDATEUNIFIEDRENDERERLIST_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UpdateUnifiedSettings = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UpdateUnifiedSettings { static constexpr ::std::uintptr_t rva = 0xFD0F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateUnifiedSettings"; using Fn = Fn_UpdateUnifiedSettings; };
    static ::System::Void UpdateUnifiedSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXMONOPLUGIN_UPDATEUNIFIEDSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXMONOPLUGIN_UPDATEUNIFIEDSETTINGS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterPlugin = ::System::Void (*)(::RPG::OutlinePostFXMonoPlugin*, const ::MethodInfo*);
    struct Hook_RegisterPlugin { static constexpr ::std::uintptr_t rva = 0xFD0C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPlugin"; using Fn = Fn_RegisterPlugin; };
    static ::System::Void RegisterPlugin(::RPG::OutlinePostFXMonoPlugin* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXMONOPLUGIN_REGISTERPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::OutlinePostFXMonoPlugin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXMONOPLUGIN_REGISTERPLUGIN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnregisterPlugin = ::System::Void (*)(::RPG::OutlinePostFXMonoPlugin*, const ::MethodInfo*);
    struct Hook_UnregisterPlugin { static constexpr ::std::uintptr_t rva = 0xFD0C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterPlugin"; using Fn = Fn_UnregisterPlugin; };
    static ::System::Void UnregisterPlugin(::RPG::OutlinePostFXMonoPlugin* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXMONOPLUGIN_UNREGISTERPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::OutlinePostFXMonoPlugin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXMONOPLUGIN_UNREGISTERPLUGIN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OutlinePostFXMonoPlugin) == 0xA8, "OutlinePostFXMonoPlugin size mismatch");
static_assert(offsetof(OutlinePostFXMonoPlugin, ObjectRendererList) == 0x30, "OutlinePostFXMonoPlugin.ObjectRendererList offset mismatch");
static_assert(offsetof(OutlinePostFXMonoPlugin, OutlineColor) == 0x38, "OutlinePostFXMonoPlugin.OutlineColor offset mismatch");
static_assert(offsetof(OutlinePostFXMonoPlugin, PCHighQuality) == 0x48, "OutlinePostFXMonoPlugin.PCHighQuality offset mismatch");
static_assert(offsetof(OutlinePostFXMonoPlugin, Downsample) == 0x4C, "OutlinePostFXMonoPlugin.Downsample offset mismatch");
static_assert(offsetof(OutlinePostFXMonoPlugin, BlurSize) == 0x50, "OutlinePostFXMonoPlugin.BlurSize offset mismatch");
static_assert(offsetof(OutlinePostFXMonoPlugin, EnableDepthTest) == 0x54, "OutlinePostFXMonoPlugin.EnableDepthTest offset mismatch");
static_assert(offsetof(OutlinePostFXMonoPlugin, DepthTestBias) == 0x58, "OutlinePostFXMonoPlugin.DepthTestBias offset mismatch");
static_assert(offsetof(OutlinePostFXMonoPlugin, EnableOccluder) == 0x5C, "OutlinePostFXMonoPlugin.EnableOccluder offset mismatch");
static_assert(offsetof(OutlinePostFXMonoPlugin, OccluderRendererList) == 0x60, "OutlinePostFXMonoPlugin.OccluderRendererList offset mismatch");
static_assert(offsetof(OutlinePostFXMonoPlugin, OccluderMode) == 0x68, "OutlinePostFXMonoPlugin.OccluderMode offset mismatch");
static_assert(offsetof(OutlinePostFXMonoPlugin, OccludedOutlineAlpha) == 0x6C, "OutlinePostFXMonoPlugin.OccludedOutlineAlpha offset mismatch");
static_assert(offsetof(OutlinePostFXMonoPlugin, GlowRendererList) == 0x70, "OutlinePostFXMonoPlugin.GlowRendererList offset mismatch");
static_assert(offsetof(OutlinePostFXMonoPlugin, GlowColor) == 0x78, "OutlinePostFXMonoPlugin.GlowColor offset mismatch");
static_assert(offsetof(OutlinePostFXMonoPlugin, GlowIntensity) == 0x88, "OutlinePostFXMonoPlugin.GlowIntensity offset mismatch");
static_assert(offsetof(OutlinePostFXMonoPlugin, GlowRange) == 0x8C, "OutlinePostFXMonoPlugin.GlowRange offset mismatch");
static_assert(offsetof(OutlinePostFXMonoPlugin, UIMaskRendererList) == 0x90, "OutlinePostFXMonoPlugin.UIMaskRendererList offset mismatch");
static_assert(offsetof(OutlinePostFXMonoPlugin, OutlineShader) == 0x98, "OutlinePostFXMonoPlugin.OutlineShader offset mismatch");
static_assert(offsetof(OutlinePostFXMonoPlugin, OutlineMaterial) == 0xA0, "OutlinePostFXMonoPlugin.OutlineMaterial offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
