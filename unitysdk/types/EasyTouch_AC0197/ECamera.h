#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEDGEHOGTEAM_EASYTOUCH_ECAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0x17E76940)

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct ECamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41918u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_camera = 0x10u;
    static constexpr ::std::size_t kField_guiCamera = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E76940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECamera_TypeDefinitionIndex = 41918u;
#pragma pack(push, 1)
class ECamera : public ::Il2CppObject {
public:
    ::UnityEngine::Camera* camera; // 0x10
    ::System::Boolean guiCamera; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E76940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Camera* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_ECAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_ECAMERA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECamera) == 0x20, "ECamera size mismatch");
static_assert(offsetof(ECamera, camera) == 0x10, "ECamera.camera offset mismatch");
static_assert(offsetof(ECamera, guiCamera) == 0x18, "ECamera.guiCamera offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HedgehogTeam::EasyTouch
