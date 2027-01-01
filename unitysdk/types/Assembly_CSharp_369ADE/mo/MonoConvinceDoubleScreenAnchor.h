#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOCONVINCEDOUBLESCREENANCHOR_CTOR_OFFSET UNITYSDK_OFFSET(0xEB81290)

namespace RPG::Client {
namespace offsets {
struct MonoConvinceDoubleScreenAnchor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63225u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LeftActor = 0x18u;
    static constexpr ::std::size_t kField_LeftCam = 0x20u;
    static constexpr ::std::size_t kField_RightActor = 0x28u;
    static constexpr ::std::size_t kField_RightCam = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB81290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoConvinceDoubleScreenAnchor_TypeDefinitionIndex = 63225u;
#pragma pack(push, 1)
class MonoConvinceDoubleScreenAnchor : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* LeftActor; // 0x18
    ::UnityEngine::Transform* LeftCam; // 0x20
    ::UnityEngine::Transform* RightActor; // 0x28
    ::UnityEngine::Transform* RightCam; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB81290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCONVINCEDOUBLESCREENANCHOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCONVINCEDOUBLESCREENANCHOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoConvinceDoubleScreenAnchor) == 0x38, "MonoConvinceDoubleScreenAnchor size mismatch");
static_assert(offsetof(MonoConvinceDoubleScreenAnchor, LeftActor) == 0x18, "MonoConvinceDoubleScreenAnchor.LeftActor offset mismatch");
static_assert(offsetof(MonoConvinceDoubleScreenAnchor, LeftCam) == 0x20, "MonoConvinceDoubleScreenAnchor.LeftCam offset mismatch");
static_assert(offsetof(MonoConvinceDoubleScreenAnchor, RightActor) == 0x28, "MonoConvinceDoubleScreenAnchor.RightActor offset mismatch");
static_assert(offsetof(MonoConvinceDoubleScreenAnchor, RightCam) == 0x30, "MonoConvinceDoubleScreenAnchor.RightCam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
