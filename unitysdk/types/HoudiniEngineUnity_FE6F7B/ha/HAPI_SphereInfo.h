#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HAPI_SPHEREINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x325A6F0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_SphereInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42150u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_center = 0x0u;
    static constexpr ::std::size_t kField_radius = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x325A6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_SphereInfo_TypeDefinitionIndex = 42150u;
#pragma pack(push, 1)
struct HAPI_SphereInfo {
    ::Il2CppArray<::System::Single>* center; // 0x0
    ::System::Single radius; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x325A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HAPI_SPHEREINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HAPI_SPHEREINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_SphereInfo) == 0x10, "HAPI_SphereInfo size mismatch");
static_assert(offsetof(HAPI_SphereInfo, center) == 0x0, "HAPI_SphereInfo.center offset mismatch");
static_assert(offsetof(HAPI_SphereInfo, radius) == 0x8, "HAPI_SphereInfo.radius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
