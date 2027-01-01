#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_BGCURVESHADOWFOLLOWMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xD9DF400)
#define RPG_CLIENT_BGCURVESHADOWFOLLOWMONOPLUGIN_CREATESHADOWS_OFFSET UNITYSDK_OFFSET(0xD9DF330)
#define RPG_CLIENT_BGCURVESHADOWFOLLOWMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xD9DF3B0)

namespace RPG::Client {
namespace offsets {
struct BGCurveShadowFollowMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73538u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExampleProperty = 0x30u;
    static constexpr ::std::size_t kField_bgcurveTarget = 0x38u;
    static constexpr ::std::size_t kField_intervals = 0x40u;
    static constexpr ::std::size_t kField_worldBias = 0x44u;
    static constexpr ::std::size_t kField_TargetMeshes = 0x50u;
    static constexpr ::std::size_t kField_material = 0x58u;
    static constexpr ::std::size_t kField_materialDepth = 0x60u;
    static constexpr ::std::size_t kField_currentDistance = 0x68u;
    static constexpr ::std::size_t kField_inverseOrder = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9DF400u;
    static constexpr ::std::uintptr_t kRva_CreateShadows = 0xD9DF330u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xD9DF3B0u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurveShadowFollowMonoPlugin_TypeDefinitionIndex = 73538u;
#pragma pack(push, 1)
class BGCurveShadowFollowMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Int32 ExampleProperty; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::BansheeGz::BGSpline::Curve::BGCurve* bgcurveTarget; // 0x38
    ::System::Single intervals; // 0x40
    ::UnityEngine::Vector3 worldBias; // 0x44
    ::Il2CppList<::UnityEngine::Mesh*>* TargetMeshes; // 0x50
    ::UnityEngine::Material* material; // 0x58
    ::UnityEngine::Material* materialDepth; // 0x60
    ::System::Single currentDistance; // 0x68
    ::System::Boolean inverseOrder; // 0x6C
    ::std::uint8_t _tail_pad_0x6D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9DF400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BGCURVESHADOWFOLLOWMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BGCURVESHADOWFOLLOWMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateShadows = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateShadows { static constexpr ::std::uintptr_t rva = 0xD9DF330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateShadows"; using Fn = Fn_CreateShadows; };
    ::System::Void CreateShadows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BGCURVESHADOWFOLLOWMONOPLUGIN_CREATESHADOWS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BGCURVESHADOWFOLLOWMONOPLUGIN_CREATESHADOWS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xD9DF3B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BGCURVESHADOWFOLLOWMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BGCURVESHADOWFOLLOWMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurveShadowFollowMonoPlugin) == 0x70, "BGCurveShadowFollowMonoPlugin size mismatch");
static_assert(offsetof(BGCurveShadowFollowMonoPlugin, ExampleProperty) == 0x30, "BGCurveShadowFollowMonoPlugin.ExampleProperty offset mismatch");
static_assert(offsetof(BGCurveShadowFollowMonoPlugin, bgcurveTarget) == 0x38, "BGCurveShadowFollowMonoPlugin.bgcurveTarget offset mismatch");
static_assert(offsetof(BGCurveShadowFollowMonoPlugin, intervals) == 0x40, "BGCurveShadowFollowMonoPlugin.intervals offset mismatch");
static_assert(offsetof(BGCurveShadowFollowMonoPlugin, worldBias) == 0x44, "BGCurveShadowFollowMonoPlugin.worldBias offset mismatch");
static_assert(offsetof(BGCurveShadowFollowMonoPlugin, TargetMeshes) == 0x50, "BGCurveShadowFollowMonoPlugin.TargetMeshes offset mismatch");
static_assert(offsetof(BGCurveShadowFollowMonoPlugin, material) == 0x58, "BGCurveShadowFollowMonoPlugin.material offset mismatch");
static_assert(offsetof(BGCurveShadowFollowMonoPlugin, materialDepth) == 0x60, "BGCurveShadowFollowMonoPlugin.materialDepth offset mismatch");
static_assert(offsetof(BGCurveShadowFollowMonoPlugin, currentDistance) == 0x68, "BGCurveShadowFollowMonoPlugin.currentDistance offset mismatch");
static_assert(offsetof(BGCurveShadowFollowMonoPlugin, inverseOrder) == 0x6C, "BGCurveShadowFollowMonoPlugin.inverseOrder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
