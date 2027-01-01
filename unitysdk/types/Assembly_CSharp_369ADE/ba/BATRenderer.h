#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BATRendererBehavior__CullingMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sh/ShadowCastingMode.h"

#define RPG_CLIENT_BAT_BATRENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0xD9D6090)
#define RPG_CLIENT_BAT_BATRENDERER_GET_ARTBOUND_OFFSET UNITYSDK_OFFSET(0xD9D5EB0)
#define RPG_CLIENT_BAT_BATRENDERER_GET_ARTBOUNDFULL_OFFSET UNITYSDK_OFFSET(0xD9D5F60)

namespace RPG::Client::BAT {
namespace offsets {
struct BATRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77027u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Prototypes = 0x30u;
    static constexpr ::std::size_t kField_Controller = 0x38u;
    static constexpr ::std::size_t kField_Culling = 0x40u;
    static constexpr ::std::size_t kField_CullingSafetyPadding = 0x44u;
    static constexpr ::std::size_t kField_CastShadows = 0x48u;
    static constexpr ::std::size_t kField_ReceiveShadows = 0x4Cu;
    static constexpr ::std::size_t kField_Camera = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9D6090u;
    static constexpr ::std::uintptr_t kRva_get_ArtBound = 0xD9D5EB0u;
    static constexpr int kSlot_get_ArtBound = 13;
    static constexpr ::std::uintptr_t kRva_get_ArtBoundFull = 0xD9D5F60u;
    static constexpr int kSlot_get_ArtBoundFull = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BATRenderer_TypeDefinitionIndex = 77027u;
#pragma pack(push, 1)
class BATRenderer : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppList<::RPG::Client::BAT::BATPrototype*>* Prototypes; // 0x30
    ::RPG::Client::BAT::BATControllerBase* Controller; // 0x38
    ::RPG::Client::BAT::BATRendererBehavior__CullingMode Culling; // 0x40
    ::System::Single CullingSafetyPadding; // 0x44
    ::UnityEngine::Rendering::ShadowCastingMode CastShadows; // 0x48
    ::System::Boolean ReceiveShadows; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::UnityEngine::Camera* Camera; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9D6090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ArtBound = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtBound { static constexpr ::std::uintptr_t rva = 0xD9D5EB0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ArtBound"; using Fn = Fn_get_ArtBound; };
    ::System::Single get_ArtBound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERER_GET_ARTBOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERER_GET_ARTBOUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_ArtBound() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_ArtBoundFull = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtBoundFull { static constexpr ::std::uintptr_t rva = 0xD9D5F60u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_ArtBoundFull"; using Fn = Fn_get_ArtBoundFull; };
    ::UnityEngine::Bounds get_ArtBoundFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERER_GET_ARTBOUNDFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERER_GET_ARTBOUNDFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_get_ArtBoundFull() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BATRenderer) == 0x58, "BATRenderer size mismatch");
static_assert(offsetof(BATRenderer, Prototypes) == 0x30, "BATRenderer.Prototypes offset mismatch");
static_assert(offsetof(BATRenderer, Controller) == 0x38, "BATRenderer.Controller offset mismatch");
static_assert(offsetof(BATRenderer, Culling) == 0x40, "BATRenderer.Culling offset mismatch");
static_assert(offsetof(BATRenderer, CullingSafetyPadding) == 0x44, "BATRenderer.CullingSafetyPadding offset mismatch");
static_assert(offsetof(BATRenderer, CastShadows) == 0x48, "BATRenderer.CastShadows offset mismatch");
static_assert(offsetof(BATRenderer, ReceiveShadows) == 0x4C, "BATRenderer.ReceiveShadows offset mismatch");
static_assert(offsetof(BATRenderer, Camera) == 0x50, "BATRenderer.Camera offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BAT
