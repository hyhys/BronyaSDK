#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/Scene.h"

#define UNITYENGINE_PROBUILDER_ENTITYBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0x21343070)
#define UNITYENGINE_PROBUILDER_ENTITYBEHAVIOUR_SETMATERIAL_OFFSET UNITYSDK_OFFSET(0x21342E00)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct EntityBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46260u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_manageVisibility = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21343070u;
    static constexpr ::std::uintptr_t kRva_SetMaterial = 0x21342E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityBehaviour_TypeDefinitionIndex = 46260u;
#pragma pack(push, 1)
class EntityBehaviour : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean manageVisibility; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21343070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_ENTITYBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_ENTITYBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_SetMaterial { static constexpr ::std::uintptr_t rva = 0x21342E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaterial"; using Fn = Fn_SetMaterial; };
    ::System::Void SetMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_ENTITYBEHAVIOUR_SETMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_ENTITYBEHAVIOUR_SETMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityBehaviour) == 0x20, "EntityBehaviour size mismatch");
static_assert(offsetof(EntityBehaviour, manageVisibility) == 0x18, "EntityBehaviour.manageVisibility offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
