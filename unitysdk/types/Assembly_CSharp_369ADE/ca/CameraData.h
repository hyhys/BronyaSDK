#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_CAMERADATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD70B50)

namespace RPGTools::Timeline {
namespace offsets {
struct CameraData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50349u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x10u;
    static constexpr ::std::size_t kField_Rotation = 0x1Cu;
    static constexpr ::std::size_t kField_Fov = 0x2Cu;
    static constexpr ::std::size_t kField_IsFinished = 0x30u;
    static constexpr ::std::size_t kField_EnableResultModule = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD70B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraData_TypeDefinitionIndex = 50349u;
#pragma pack(push, 1)
class CameraData : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 Position; // 0x10
    ::UnityEngine::Quaternion Rotation; // 0x1C
    ::System::Single Fov; // 0x2C
    ::System::Boolean IsFinished; // 0x30
    ::System::Boolean EnableResultModule; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD70B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CAMERADATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CAMERADATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraData) == 0x38, "CameraData size mismatch");
static_assert(offsetof(CameraData, Position) == 0x10, "CameraData.Position offset mismatch");
static_assert(offsetof(CameraData, Rotation) == 0x1C, "CameraData.Rotation offset mismatch");
static_assert(offsetof(CameraData, Fov) == 0x2C, "CameraData.Fov offset mismatch");
static_assert(offsetof(CameraData, IsFinished) == 0x30, "CameraData.IsFinished offset mismatch");
static_assert(offsetof(CameraData, EnableResultModule) == 0x31, "CameraData.EnableResultModule offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
