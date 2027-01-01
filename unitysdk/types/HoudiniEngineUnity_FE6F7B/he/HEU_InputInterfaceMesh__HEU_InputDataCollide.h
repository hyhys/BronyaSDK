#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_InputInterfaceMesh__HEU_InputColliderTyp.h"

#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_HEU_INPUTDATACOLLIDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8DAFB0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_InputInterfaceMesh__HEU_InputDataCollider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42281u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__collider = 0x10u;
    static constexpr ::std::size_t kField__colliderType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8DAFB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_InputInterfaceMesh__HEU_InputDataCollider_TypeDefinitionIndex = 42281u;
#pragma pack(push, 1)
class HEU_InputInterfaceMesh__HEU_InputDataCollider : public ::Il2CppObject {
public:
    ::UnityEngine::Collider* _collider; // 0x10
    ::HoudiniEngineUnity::HEU_InputInterfaceMesh__HEU_InputColliderType _colliderType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8DAFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_HEU_INPUTDATACOLLIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_HEU_INPUTDATACOLLIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_InputInterfaceMesh__HEU_InputDataCollider) == 0x20, "HEU_InputInterfaceMesh__HEU_InputDataCollider size mismatch");
static_assert(offsetof(HEU_InputInterfaceMesh__HEU_InputDataCollider, _collider) == 0x10, "HEU_InputInterfaceMesh__HEU_InputDataCollider._collider offset mismatch");
static_assert(offsetof(HEU_InputInterfaceMesh__HEU_InputDataCollider, _colliderType) == 0x18, "HEU_InputInterfaceMesh__HEU_InputDataCollider._colliderType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
