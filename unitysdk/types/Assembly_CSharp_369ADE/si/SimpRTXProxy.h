#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_SIMPRTXPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xF4EE3E0)
#define RPG_CLIENT_SIMPRTXPROXY_GNPJFOIBKCF_OFFSET UNITYSDK_OFFSET(0xF4EE130)

namespace RPG::Client {
namespace offsets {
struct SimpRTXProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73364u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_localPosition = 0x10u;
    static constexpr ::std::size_t kField_rotateY = 0x1Cu;
    static constexpr ::std::size_t kField_scale = 0x20u;
    static constexpr ::std::size_t kField_texture = 0x28u;
    static constexpr ::std::size_t kField_atlasPosition = 0x30u;
    static constexpr ::std::size_t kField_atlasUVST = 0x38u;
    static constexpr ::std::size_t kField_showGizmos = 0x48u;
    static constexpr ::std::size_t kField_gizmosColor = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4EE3E0u;
    static constexpr ::std::uintptr_t kRva_GNPJFOIBKCF = 0xF4EE130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpRTXProxy_TypeDefinitionIndex = 73364u;
#pragma pack(push, 1)
class SimpRTXProxy : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 localPosition; // 0x10
    ::System::Single rotateY; // 0x1C
    ::UnityEngine::Vector2 scale; // 0x20
    ::UnityEngine::Texture2D* texture; // 0x28
    ::UnityEngine::Vector2Int atlasPosition; // 0x30
    ::UnityEngine::Vector4 atlasUVST; // 0x38
    ::System::Boolean showGizmos; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::UnityEngine::Color gizmosColor; // 0x4C
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4EE3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPRTXPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPRTXPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNPJFOIBKCF = ::UnityEngine::Matrix4x4 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GNPJFOIBKCF { static constexpr ::std::uintptr_t rva = 0xF4EE130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNPJFOIBKCF"; using Fn = Fn_GNPJFOIBKCF; };
    ::UnityEngine::Matrix4x4 GNPJFOIBKCF(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPRTXPROXY_GNPJFOIBKCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPRTXPROXY_GNPJFOIBKCF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpRTXProxy) == 0x60, "SimpRTXProxy size mismatch");
static_assert(offsetof(SimpRTXProxy, localPosition) == 0x10, "SimpRTXProxy.localPosition offset mismatch");
static_assert(offsetof(SimpRTXProxy, rotateY) == 0x1C, "SimpRTXProxy.rotateY offset mismatch");
static_assert(offsetof(SimpRTXProxy, scale) == 0x20, "SimpRTXProxy.scale offset mismatch");
static_assert(offsetof(SimpRTXProxy, texture) == 0x28, "SimpRTXProxy.texture offset mismatch");
static_assert(offsetof(SimpRTXProxy, atlasPosition) == 0x30, "SimpRTXProxy.atlasPosition offset mismatch");
static_assert(offsetof(SimpRTXProxy, atlasUVST) == 0x38, "SimpRTXProxy.atlasUVST offset mismatch");
static_assert(offsetof(SimpRTXProxy, showGizmos) == 0x48, "SimpRTXProxy.showGizmos offset mismatch");
static_assert(offsetof(SimpRTXProxy, gizmosColor) == 0x4C, "SimpRTXProxy.gizmosColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
