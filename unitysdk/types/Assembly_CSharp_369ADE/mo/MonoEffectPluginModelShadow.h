#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaOverlayMatBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginModelShadow__ProjectionLight.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_MONOEFFECTPLUGINMODELSHADOW_CTOR_OFFSET UNITYSDK_OFFSET(0xEC084D0)
#define RPG_CLIENT_MONOEFFECTPLUGINMODELSHADOW_CCTOR_OFFSET UNITYSDK_OFFSET(0xEC085B0)
#define RPG_CLIENT_MONOEFFECTPLUGINMODELSHADOW_IFOEAAAKONL_OFFSET UNITYSDK_OFFSET(0xEC07DE0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginModelShadow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73183u;
    static constexpr ::std::size_t kSize = 0x250u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RenderQueue = 0x220u;
    static constexpr ::std::size_t kField_LightType = 0x224u;
    static constexpr ::std::size_t kField_LightTransform = 0x228u;
    static constexpr ::std::size_t kField_PlaneTransform = 0x230u;
    static constexpr ::std::size_t kField_ShadowColor = 0x238u;
    static constexpr ::std::size_t kField_PlaneOffset = 0x248u;
    static constexpr ::std::uint32_t kStatic_JIKKAIGMFCN = 0x15950u;
    static constexpr ::std::uint32_t kStatic_FIEHEFNCGLD = 0x15954u;
    static constexpr ::std::uint32_t kStatic_CMOJKJNNGPI = 0x15958u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC084D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEC085B0u;
    static constexpr ::std::uintptr_t kRva_IFOEAAAKONL = 0xEC07DE0u;
    static constexpr int kSlot_IFOEAAAKONL = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginModelShadow_TypeDefinitionIndex = 73183u;
#pragma pack(push, 1)
class MonoEffectPluginModelShadow : public ::RPG::Client::MonoEffectPluginCharaOverlayMatBase {
public:
    using ProjectionLightType = ::RPG::Client::MonoEffectPluginModelShadow__ProjectionLightType;
    ::System::Int32 RenderQueue; // 0x220
    ::RPG::Client::MonoEffectPluginModelShadow__ProjectionLightType LightType; // 0x224
    ::UnityEngine::Transform* LightTransform; // 0x228
    ::UnityEngine::Transform* PlaneTransform; // 0x230
    ::UnityEngine::Color ShadowColor; // 0x238
    ::System::Single PlaneOffset; // 0x248
    ::std::uint8_t _tail_pad_0x24C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_JIKKAIGMFCN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginModelShadow_TypeDefinitionIndex, 0x15950u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FIEHEFNCGLD() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginModelShadow_TypeDefinitionIndex, 0x15954u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CMOJKJNNGPI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginModelShadow_TypeDefinitionIndex, 0x15958u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC084D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINMODELSHADOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINMODELSHADOW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEC085B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINMODELSHADOW_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINMODELSHADOW_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IFOEAAAKONL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFOEAAAKONL { static constexpr ::std::uintptr_t rva = 0xEC07DE0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IFOEAAAKONL"; using Fn = Fn_IFOEAAAKONL; };
    ::System::Void IFOEAAAKONL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINMODELSHADOW_IFOEAAAKONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINMODELSHADOW_IFOEAAAKONL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IFOEAAAKONL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginModelShadow) == 0x250, "MonoEffectPluginModelShadow size mismatch");
static_assert(offsetof(MonoEffectPluginModelShadow, RenderQueue) == 0x220, "MonoEffectPluginModelShadow.RenderQueue offset mismatch");
static_assert(offsetof(MonoEffectPluginModelShadow, LightType) == 0x224, "MonoEffectPluginModelShadow.LightType offset mismatch");
static_assert(offsetof(MonoEffectPluginModelShadow, LightTransform) == 0x228, "MonoEffectPluginModelShadow.LightTransform offset mismatch");
static_assert(offsetof(MonoEffectPluginModelShadow, PlaneTransform) == 0x230, "MonoEffectPluginModelShadow.PlaneTransform offset mismatch");
static_assert(offsetof(MonoEffectPluginModelShadow, ShadowColor) == 0x238, "MonoEffectPluginModelShadow.ShadowColor offset mismatch");
static_assert(offsetof(MonoEffectPluginModelShadow, PlaneOffset) == 0x248, "MonoEffectPluginModelShadow.PlaneOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
