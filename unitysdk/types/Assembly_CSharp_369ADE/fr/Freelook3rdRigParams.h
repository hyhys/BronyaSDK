#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FREELOOK3RDRIGPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xE3636F0)

namespace RPG::Client {
namespace offsets {
struct Freelook3rdRigParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72843u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_height = 0x10u;
    static constexpr ::std::size_t kField_radius = 0x14u;
    static constexpr ::std::size_t kField_trackedObjectOffset = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3636F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Freelook3rdRigParams_TypeDefinitionIndex = 72843u;
#pragma pack(push, 1)
class Freelook3rdRigParams : public ::Il2CppObject {
public:
    ::System::Single height; // 0x10
    ::System::Single radius; // 0x14
    ::UnityEngine::Vector3 trackedObjectOffset; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3636F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREELOOK3RDRIGPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREELOOK3RDRIGPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Freelook3rdRigParams) == 0x28, "Freelook3rdRigParams size mismatch");
static_assert(offsetof(Freelook3rdRigParams, height) == 0x10, "Freelook3rdRigParams.height offset mismatch");
static_assert(offsetof(Freelook3rdRigParams, radius) == 0x14, "Freelook3rdRigParams.radius offset mismatch");
static_assert(offsetof(Freelook3rdRigParams, trackedObjectOffset) == 0x18, "Freelook3rdRigParams.trackedObjectOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
