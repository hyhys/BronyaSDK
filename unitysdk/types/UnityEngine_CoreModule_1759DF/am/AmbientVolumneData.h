#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/am/AmbientVolumeType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define UNITYENGINE_RENDERING_AMBIENTVOLUMNEDATA_ADDAMBIENTVOLUMNE_OFFSET UNITYSDK_OFFSET(0x215C3390)
#define UNITYENGINE_RENDERING_AMBIENTVOLUMNEDATA_REMOVEAMBIENTVOLUMNE_OFFSET UNITYSDK_OFFSET(0x215C33A0)
#define UNITYENGINE_RENDERING_AMBIENTVOLUMNEDATA_SETGLOBALAMBIENTDIRTY_OFFSET UNITYSDK_OFFSET(0x215C33B0)

namespace UnityEngine::Rendering {
namespace offsets {
struct AmbientVolumneData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4815u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bounds = 0x0u;
    static constexpr ::std::size_t kField_LevelSkinLightColor = 0x18u;
    static constexpr ::std::size_t kField_LevelSkinShadowColor = 0x28u;
    static constexpr ::std::size_t kField_LevelHighLightColor = 0x38u;
    static constexpr ::std::size_t kField_LevelShadowColor = 0x48u;
    static constexpr ::std::size_t kField_LevelShadow = 0x58u;
    static constexpr ::std::size_t kField_LevelMid = 0x5Cu;
    static constexpr ::std::size_t kField_LevelHighLight = 0x60u;
    static constexpr ::std::size_t kField_VolumneRender = 0x64u;
    static constexpr ::std::size_t kField_Type = 0x68u;
    static constexpr ::std::size_t kField_Priority = 0x6Cu;
    static constexpr ::std::size_t kField_CustomLightQualityFilter = 0x6Eu;
    static constexpr ::std::size_t kField_IsInverse = 0x6Fu;
    static constexpr ::std::uintptr_t kRva_AddAmbientVolumne = 0x215C3390u;
    static constexpr ::std::uintptr_t kRva_RemoveAmbientVolumne = 0x215C33A0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalAmbientDirty = 0x215C33B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AmbientVolumneData_TypeDefinitionIndex = 4815u;
#pragma pack(push, 1)
struct AmbientVolumneData {
    ::UnityEngine::Bounds bounds; // 0x0
    ::UnityEngine::Color LevelSkinLightColor; // 0x18
    ::UnityEngine::Color LevelSkinShadowColor; // 0x28
    ::UnityEngine::Color LevelHighLightColor; // 0x38
    ::UnityEngine::Color LevelShadowColor; // 0x48
    ::System::Single LevelShadow; // 0x58
    ::System::Single LevelMid; // 0x5C
    ::System::Single LevelHighLight; // 0x60
    ::System::Int32 VolumneRender; // 0x64
    ::UnityEngine::Rendering::AmbientVolumeType Type; // 0x68
    ::System::Int16 Priority; // 0x6C
    ::System::Byte CustomLightQualityFilter; // 0x6E
    ::System::Boolean IsInverse; // 0x6F
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AddAmbientVolumne = ::System::Void (*)(::System::Int32, ::UnityEngine::Rendering::AmbientVolumneData*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddAmbientVolumne { static constexpr ::std::uintptr_t rva = 0x215C3390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAmbientVolumne"; using Fn = Fn_AddAmbientVolumne; };
    static ::System::Void AddAmbientVolumne(::System::Int32 a1, ::UnityEngine::Rendering::AmbientVolumneData* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_AMBIENTVOLUMNEDATA_ADDAMBIENTVOLUMNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Rendering::AmbientVolumneData*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_AMBIENTVOLUMNEDATA_ADDAMBIENTVOLUMNE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveAmbientVolumne = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveAmbientVolumne { static constexpr ::std::uintptr_t rva = 0x215C33A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAmbientVolumne"; using Fn = Fn_RemoveAmbientVolumne; };
    static ::System::Void RemoveAmbientVolumne(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_AMBIENTVOLUMNEDATA_REMOVEAMBIENTVOLUMNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_AMBIENTVOLUMNEDATA_REMOVEAMBIENTVOLUMNE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetGlobalAmbientDirty = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SetGlobalAmbientDirty { static constexpr ::std::uintptr_t rva = 0x215C33B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalAmbientDirty"; using Fn = Fn_SetGlobalAmbientDirty; };
    static ::System::Void SetGlobalAmbientDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_AMBIENTVOLUMNEDATA_SETGLOBALAMBIENTDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_AMBIENTVOLUMNEDATA_SETGLOBALAMBIENTDIRTY_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AmbientVolumneData) == 0x70, "AmbientVolumneData size mismatch");
static_assert(offsetof(AmbientVolumneData, bounds) == 0x0, "AmbientVolumneData.bounds offset mismatch");
static_assert(offsetof(AmbientVolumneData, LevelSkinLightColor) == 0x18, "AmbientVolumneData.LevelSkinLightColor offset mismatch");
static_assert(offsetof(AmbientVolumneData, LevelSkinShadowColor) == 0x28, "AmbientVolumneData.LevelSkinShadowColor offset mismatch");
static_assert(offsetof(AmbientVolumneData, LevelHighLightColor) == 0x38, "AmbientVolumneData.LevelHighLightColor offset mismatch");
static_assert(offsetof(AmbientVolumneData, LevelShadowColor) == 0x48, "AmbientVolumneData.LevelShadowColor offset mismatch");
static_assert(offsetof(AmbientVolumneData, LevelShadow) == 0x58, "AmbientVolumneData.LevelShadow offset mismatch");
static_assert(offsetof(AmbientVolumneData, LevelMid) == 0x5C, "AmbientVolumneData.LevelMid offset mismatch");
static_assert(offsetof(AmbientVolumneData, LevelHighLight) == 0x60, "AmbientVolumneData.LevelHighLight offset mismatch");
static_assert(offsetof(AmbientVolumneData, VolumneRender) == 0x64, "AmbientVolumneData.VolumneRender offset mismatch");
static_assert(offsetof(AmbientVolumneData, Type) == 0x68, "AmbientVolumneData.Type offset mismatch");
static_assert(offsetof(AmbientVolumneData, Priority) == 0x6C, "AmbientVolumneData.Priority offset mismatch");
static_assert(offsetof(AmbientVolumneData, CustomLightQualityFilter) == 0x6E, "AmbientVolumneData.CustomLightQualityFilter offset mismatch");
static_assert(offsetof(AmbientVolumneData, IsInverse) == 0x6F, "AmbientVolumneData.IsInverse offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
