#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MOVECAMERAINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xCAAE5F0)
#define MOVECAMERAINFO_CIHFGJDCHIA_OFFSET UNITYSDK_OFFSET(0xCAAE510)
#define MOVECAMERAINFO_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xCAAE5E0)

namespace offsets {
struct MoveCameraInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49142u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Cart = 0x10u;
    static constexpr ::std::size_t kField_Camera = 0x18u;
    static constexpr ::std::size_t kField_SpeedCurve = 0x20u;
    static constexpr ::std::size_t kField_FinishTime = 0x28u;
    static constexpr ::std::size_t kField_m_initSpeed = 0x2Cu;
    static constexpr ::std::size_t kField_NeedKeep = 0x30u;
    static constexpr ::std::size_t kField_m_isFinish = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAAE5F0u;
    static constexpr ::std::uintptr_t kRva_CIHFGJDCHIA = 0xCAAE510u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xCAAE5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MoveCameraInfo_TypeDefinitionIndex = 49142u;
#pragma pack(push, 1)
class MoveCameraInfo : public ::Il2CppObject {
public:
    ::Cinemachine::CinemachineDollyCart* Cart; // 0x10
    ::Cinemachine::CinemachineVirtualCamera* Camera; // 0x18
    ::UnityEngine::AnimationCurve* SpeedCurve; // 0x20
    ::System::Single FinishTime; // 0x28
    ::System::Single m_initSpeed; // 0x2C
    ::System::Boolean NeedKeep; // 0x30
    ::System::Boolean m_isFinish; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAAE5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOVECAMERAINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOVECAMERAINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIHFGJDCHIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIHFGJDCHIA { static constexpr ::std::uintptr_t rva = 0xCAAE510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIHFGJDCHIA"; using Fn = Fn_CIHFGJDCHIA; };
    ::System::Void CIHFGJDCHIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOVECAMERAINFO_CIHFGJDCHIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOVECAMERAINFO_CIHFGJDCHIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xCAAE5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOVECAMERAINFO_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOVECAMERAINFO_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MoveCameraInfo) == 0x38, "MoveCameraInfo size mismatch");
static_assert(offsetof(MoveCameraInfo, Cart) == 0x10, "MoveCameraInfo.Cart offset mismatch");
static_assert(offsetof(MoveCameraInfo, Camera) == 0x18, "MoveCameraInfo.Camera offset mismatch");
static_assert(offsetof(MoveCameraInfo, SpeedCurve) == 0x20, "MoveCameraInfo.SpeedCurve offset mismatch");
static_assert(offsetof(MoveCameraInfo, FinishTime) == 0x28, "MoveCameraInfo.FinishTime offset mismatch");
static_assert(offsetof(MoveCameraInfo, m_initSpeed) == 0x2C, "MoveCameraInfo.m_initSpeed offset mismatch");
static_assert(offsetof(MoveCameraInfo, NeedKeep) == 0x30, "MoveCameraInfo.NeedKeep offset mismatch");
static_assert(offsetof(MoveCameraInfo, m_isFinish) == 0x31, "MoveCameraInfo.m_isFinish offset mismatch");
UNITYSDK_DIAG_POP
