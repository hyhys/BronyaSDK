#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CAR_CTOR_OFFSET UNITYSDK_OFFSET(0xF3107F0)

namespace offsets {
struct Car_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48949u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CarArt = 0x10u;
    static constexpr ::std::size_t kField_CarMaxSpeed = 0x18u;
    static constexpr ::std::size_t kField_CurrentSpeed = 0x1Cu;
    static constexpr ::std::size_t kField_LastFrameSpeed = 0x20u;
    static constexpr ::std::size_t kField_CarPosition = 0x28u;
    static constexpr ::std::size_t kField_CarParam = 0x30u;
    static constexpr ::std::size_t kField_IsDestroy = 0x38u;
    static constexpr ::std::size_t kField_CarFollowSpeed = 0x3Cu;
    static constexpr ::std::size_t kField_CarFollowDistance = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3107F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Car_TypeDefinitionIndex = 48949u;
#pragma pack(push, 1)
class Car : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* CarArt; // 0x10
    ::System::Single CarMaxSpeed; // 0x18
    ::System::Single CurrentSpeed; // 0x1C
    ::System::Single LastFrameSpeed; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::CarFlowRoadMapPosition* CarPosition; // 0x28
    ::CarStateParam* CarParam; // 0x30
    ::System::Boolean IsDestroy; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single CarFollowSpeed; // 0x3C
    ::System::Single CarFollowDistance; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3107F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Car) == 0x48, "Car size mismatch");
static_assert(offsetof(Car, CarArt) == 0x10, "Car.CarArt offset mismatch");
static_assert(offsetof(Car, CarMaxSpeed) == 0x18, "Car.CarMaxSpeed offset mismatch");
static_assert(offsetof(Car, CurrentSpeed) == 0x1C, "Car.CurrentSpeed offset mismatch");
static_assert(offsetof(Car, LastFrameSpeed) == 0x20, "Car.LastFrameSpeed offset mismatch");
static_assert(offsetof(Car, CarPosition) == 0x28, "Car.CarPosition offset mismatch");
static_assert(offsetof(Car, CarParam) == 0x30, "Car.CarParam offset mismatch");
static_assert(offsetof(Car, IsDestroy) == 0x38, "Car.IsDestroy offset mismatch");
static_assert(offsetof(Car, CarFollowSpeed) == 0x3C, "Car.CarFollowSpeed offset mismatch");
static_assert(offsetof(Car, CarFollowDistance) == 0x40, "Car.CarFollowDistance offset mismatch");
UNITYSDK_DIAG_POP
