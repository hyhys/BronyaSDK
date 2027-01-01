#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_Physics2DModule_2DF2B2/Joint2D.h"

#define UNITYENGINE_ANCHOREDJOINT2D_GET_CONNECTEDANCHOR_OFFSET UNITYSDK_OFFSET(0x21625AF0)
#define UNITYENGINE_ANCHOREDJOINT2D_GET_CONNECTEDANCHOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x21625B20)

namespace UnityEngine {
namespace offsets {
struct AnchoredJoint2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5840u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_connectedAnchor = 0x21625AF0u;
    static constexpr ::std::uintptr_t kRva_get_connectedAnchor_Injected = 0x21625B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnchoredJoint2D_TypeDefinitionIndex = 5840u;
#pragma pack(push, 1)
class AnchoredJoint2D : public ::UnityEngine::Joint2D {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_connectedAnchor = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_connectedAnchor { static constexpr ::std::uintptr_t rva = 0x21625AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_connectedAnchor"; using Fn = Fn_get_connectedAnchor; };
    ::UnityEngine::Vector2 get_connectedAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANCHOREDJOINT2D_GET_CONNECTEDANCHOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANCHOREDJOINT2D_GET_CONNECTEDANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_connectedAnchor_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_connectedAnchor_Injected { static constexpr ::std::uintptr_t rva = 0x21625B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_connectedAnchor_Injected"; using Fn = Fn_get_connectedAnchor_Injected; };
    ::System::Void get_connectedAnchor_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANCHOREDJOINT2D_GET_CONNECTEDANCHOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANCHOREDJOINT2D_GET_CONNECTEDANCHOR_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnchoredJoint2D) == 0x18, "AnchoredJoint2D size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
