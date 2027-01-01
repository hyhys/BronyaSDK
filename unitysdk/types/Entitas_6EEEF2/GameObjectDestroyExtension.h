#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENTITAS_VISUALDEBUGGING_UNITY_GAMEOBJECTDESTROYEXTENSION_DESTROYGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x17E9E230)

namespace Entitas::VisualDebugging::Unity {
namespace offsets {
struct GameObjectDestroyExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10203u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DestroyGameObject = 0x17E9E230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameObjectDestroyExtension_TypeDefinitionIndex = 10203u;
#pragma pack(push, 1)
class GameObjectDestroyExtension : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DestroyGameObject = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_DestroyGameObject { static constexpr ::std::uintptr_t rva = 0x17E9E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyGameObject"; using Fn = Fn_DestroyGameObject; };
    static ::System::Void DestroyGameObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_GAMEOBJECTDESTROYEXTENSION_DESTROYGAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_GAMEOBJECTDESTROYEXTENSION_DESTROYGAMEOBJECT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameObjectDestroyExtension) == 0x10, "GameObjectDestroyExtension size mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas::VisualDebugging::Unity
