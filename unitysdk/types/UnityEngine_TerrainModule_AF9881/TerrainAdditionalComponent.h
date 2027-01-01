#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define UNITYENGINE_TERRAINADDITIONALCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0x216482D0)
#define UNITYENGINE_TERRAINADDITIONALCOMPONENT_GETACTIVELAYERS_OFFSET UNITYSDK_OFFSET(0x21648200)

namespace UnityEngine {
namespace offsets {
struct TerrainAdditionalComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5345u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216482D0u;
    static constexpr ::std::uintptr_t kRva_GetActiveLayers = 0x21648200u;
    static constexpr int kSlot_GetActiveLayers = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TerrainAdditionalComponent_TypeDefinitionIndex = 5345u;
#pragma pack(push, 1)
class TerrainAdditionalComponent : public ::UnityEngine::MonoBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216482D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINADDITIONALCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINADDITIONALCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActiveLayers = ::Il2CppArray<::UnityEngine::ITerrainLayer*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveLayers { static constexpr ::std::uintptr_t rva = 0x21648200u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetActiveLayers"; using Fn = Fn_GetActiveLayers; };
    ::Il2CppArray<::UnityEngine::ITerrainLayer*>* GetActiveLayers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TERRAINADDITIONALCOMPONENT_GETACTIVELAYERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::ITerrainLayer*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TERRAINADDITIONALCOMPONENT_GETACTIVELAYERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::UnityEngine::ITerrainLayer*>* CallVirtual_GetActiveLayers() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::UnityEngine::ITerrainLayer*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TerrainAdditionalComponent) == 0x18, "TerrainAdditionalComponent size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
