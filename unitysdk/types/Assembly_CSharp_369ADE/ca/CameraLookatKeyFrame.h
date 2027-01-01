#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CAMERALOOKATKEYFRAME_CTOR_OFFSET UNITYSDK_OFFSET(0xF3107C0)

namespace offsets {
struct CameraLookatKeyFrame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49156u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x10u;
    static constexpr ::std::size_t kField_direction = 0x14u;
    static constexpr ::std::size_t kField_dir = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3107C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraLookatKeyFrame_TypeDefinitionIndex = 49156u;
#pragma pack(push, 1)
class CameraLookatKeyFrame : public ::Il2CppObject {
public:
    ::System::Single Position; // 0x10
    ::UnityEngine::Vector3 direction; // 0x14
    ::UnityEngine::Quaternion dir; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3107C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAMERALOOKATKEYFRAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAMERALOOKATKEYFRAME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraLookatKeyFrame) == 0x30, "CameraLookatKeyFrame size mismatch");
static_assert(offsetof(CameraLookatKeyFrame, Position) == 0x10, "CameraLookatKeyFrame.Position offset mismatch");
static_assert(offsetof(CameraLookatKeyFrame, direction) == 0x14, "CameraLookatKeyFrame.direction offset mismatch");
static_assert(offsetof(CameraLookatKeyFrame, dir) == 0x20, "CameraLookatKeyFrame.dir offset mismatch");
UNITYSDK_DIAG_POP
