#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SCENENLIGHTMANAGER_SCENEMANAGERWACHER_CTOR_OFFSET UNITYSDK_OFFSET(0xFE59740)
#define SCENENLIGHTMANAGER_SCENEMANAGERWACHER_GET_SLIGHT_OFFSET UNITYSDK_OFFSET(0xFE59730)

namespace ScenenLightManager {
namespace offsets {
struct SceneManagerWacher_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51118u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODEHJOOPKPJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE59740u;
    static constexpr ::std::uintptr_t kRva_get_Slight = 0xFE59730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneManagerWacher_TypeDefinitionIndex = 51118u;
#pragma pack(push, 1)
class SceneManagerWacher : public ::UnityEngine::MonoBehaviour {
public:
    ::MEIGMBOLDOF* ODEHJOOPKPJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE59740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_SCENEMANAGERWACHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_SCENEMANAGERWACHER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Slight = ::MEIGMBOLDOF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Slight { static constexpr ::std::uintptr_t rva = 0xFE59730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Slight"; using Fn = Fn_get_Slight; };
    ::MEIGMBOLDOF* get_Slight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_SCENEMANAGERWACHER_GET_SLIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MEIGMBOLDOF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_SCENEMANAGERWACHER_GET_SLIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneManagerWacher) == 0x20, "SceneManagerWacher size mismatch");
static_assert(offsetof(SceneManagerWacher, ODEHJOOPKPJ) == 0x18, "SceneManagerWacher.ODEHJOOPKPJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
