#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_SIMPRTXPROXYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x103930)

namespace RPG::Client {
namespace offsets {
struct SimpRTXProxyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73367u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_localPosition = 0x0u;
    static constexpr ::std::size_t kField_rotateY = 0xCu;
    static constexpr ::std::size_t kField_scale = 0x10u;
    static constexpr ::std::size_t kField_atlasUVST = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x103930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpRTXProxyData_TypeDefinitionIndex = 73367u;
#pragma pack(push, 1)
struct SimpRTXProxyData {
    ::UnityEngine::Vector3 localPosition; // 0x0
    ::System::Single rotateY; // 0xC
    ::UnityEngine::Vector2 scale; // 0x10
    ::UnityEngine::Vector4 atlasUVST; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::SimpRTXProxy*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x103930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::SimpRTXProxy* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPRTXPROXYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SimpRTXProxy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPRTXPROXYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpRTXProxyData) == 0x28, "SimpRTXProxyData size mismatch");
static_assert(offsetof(SimpRTXProxyData, localPosition) == 0x0, "SimpRTXProxyData.localPosition offset mismatch");
static_assert(offsetof(SimpRTXProxyData, rotateY) == 0xC, "SimpRTXProxyData.rotateY offset mismatch");
static_assert(offsetof(SimpRTXProxyData, scale) == 0x10, "SimpRTXProxyData.scale offset mismatch");
static_assert(offsetof(SimpRTXProxyData, atlasUVST) == 0x18, "SimpRTXProxyData.atlasUVST offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
