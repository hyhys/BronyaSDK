#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SHOTANIMMOVEMENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF4E29E0)

namespace RPG::Client {
namespace offsets {
struct ShotAnimMovementData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72810u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Stop = 0x10u;
    static constexpr ::std::size_t kField_AngleXY = 0x14u;
    static constexpr ::std::size_t kField_DistanceXY = 0x18u;
    static constexpr ::std::size_t kField_DistanceZ = 0x1Cu;
    static constexpr ::std::size_t kField_Damp = 0x20u;
    static constexpr ::std::size_t kField_Duration = 0x24u;
    static constexpr ::std::size_t kField_RecoveryDamp = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4E29E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShotAnimMovementData_TypeDefinitionIndex = 72810u;
#pragma pack(push, 1)
class ShotAnimMovementData : public ::Il2CppObject {
public:
    ::System::Boolean Stop; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single AngleXY; // 0x14
    ::System::Single DistanceXY; // 0x18
    ::System::Single DistanceZ; // 0x1C
    ::System::Single Damp; // 0x20
    ::System::Single Duration; // 0x24
    ::System::Single RecoveryDamp; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4E29E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOTANIMMOVEMENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOTANIMMOVEMENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShotAnimMovementData) == 0x30, "ShotAnimMovementData size mismatch");
static_assert(offsetof(ShotAnimMovementData, Stop) == 0x10, "ShotAnimMovementData.Stop offset mismatch");
static_assert(offsetof(ShotAnimMovementData, AngleXY) == 0x14, "ShotAnimMovementData.AngleXY offset mismatch");
static_assert(offsetof(ShotAnimMovementData, DistanceXY) == 0x18, "ShotAnimMovementData.DistanceXY offset mismatch");
static_assert(offsetof(ShotAnimMovementData, DistanceZ) == 0x1C, "ShotAnimMovementData.DistanceZ offset mismatch");
static_assert(offsetof(ShotAnimMovementData, Damp) == 0x20, "ShotAnimMovementData.Damp offset mismatch");
static_assert(offsetof(ShotAnimMovementData, Duration) == 0x24, "ShotAnimMovementData.Duration offset mismatch");
static_assert(offsetof(ShotAnimMovementData, RecoveryDamp) == 0x28, "ShotAnimMovementData.RecoveryDamp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
