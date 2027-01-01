#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"

#define UNITYENGINE_JOINT2D_GET_CONNECTEDBODY_OFFSET UNITYSDK_OFFSET(0x21626180)

namespace UnityEngine {
namespace offsets {
struct Joint2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5839u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_connectedBody = 0x21626180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Joint2D_TypeDefinitionIndex = 5839u;
#pragma pack(push, 1)
class Joint2D : public ::UnityEngine::Behaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_connectedBody = ::UnityEngine::Rigidbody2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_connectedBody { static constexpr ::std::uintptr_t rva = 0x21626180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_connectedBody"; using Fn = Fn_get_connectedBody; };
    ::UnityEngine::Rigidbody2D* get_connectedBody(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_JOINT2D_GET_CONNECTEDBODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rigidbody2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_JOINT2D_GET_CONNECTEDBODY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Joint2D) == 0x18, "Joint2D size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
