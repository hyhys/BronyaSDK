#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_OPTICALILLUSIONCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0xF147470)

namespace RPG::Client::Prop {
namespace offsets {
struct OpticalIllusionCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83341u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x10u;
    static constexpr ::std::size_t kField_OrthographicSize = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF147470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OpticalIllusionCamera_TypeDefinitionIndex = 83341u;
#pragma pack(push, 1)
class OpticalIllusionCamera : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 Position; // 0x10
    ::System::Single OrthographicSize; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF147470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONCAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OpticalIllusionCamera) == 0x20, "OpticalIllusionCamera size mismatch");
static_assert(offsetof(OpticalIllusionCamera, Position) == 0x10, "OpticalIllusionCamera.Position offset mismatch");
static_assert(offsetof(OpticalIllusionCamera, OrthographicSize) == 0x1C, "OpticalIllusionCamera.OrthographicSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
