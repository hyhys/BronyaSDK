#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CurveEdgePointSetting.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ec/ECurveMoveDirection.h"

#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_STATEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xFDA60)

namespace RPG::Client {
namespace offsets {
struct MonoCurveMovementManager__StateInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71697u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fromSetting = 0x0u;
    static constexpr ::std::size_t kField_toSetting = 0x10u;
    static constexpr ::std::size_t kField_percent = 0x20u;
    static constexpr ::std::size_t kField_isMoving = 0x24u;
    static constexpr ::std::size_t kField_direction = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCurveMovementManager__StateInfo_TypeDefinitionIndex = 71697u;
#pragma pack(push, 1)
struct MonoCurveMovementManager__StateInfo {
    ::RPG::Client::CurveEdgePointSetting fromSetting; // 0x0
    ::RPG::Client::CurveEdgePointSetting toSetting; // 0x10
    ::System::Single percent; // 0x20
    ::System::Boolean isMoving; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::Client::ECurveMoveDirection direction; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::CurveEdgePointSetting, ::RPG::Client::CurveEdgePointSetting, ::System::Single, ::System::Boolean, ::RPG::Client::ECurveMoveDirection, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::CurveEdgePointSetting a1, ::RPG::Client::CurveEdgePointSetting a2, ::System::Single a3, ::System::Boolean a4, ::RPG::Client::ECurveMoveDirection a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_STATEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CurveEdgePointSetting, ::RPG::Client::CurveEdgePointSetting, ::System::Single, ::System::Boolean, ::RPG::Client::ECurveMoveDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_STATEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCurveMovementManager__StateInfo) == 0x30, "MonoCurveMovementManager__StateInfo size mismatch");
static_assert(offsetof(MonoCurveMovementManager__StateInfo, fromSetting) == 0x0, "MonoCurveMovementManager__StateInfo.fromSetting offset mismatch");
static_assert(offsetof(MonoCurveMovementManager__StateInfo, toSetting) == 0x10, "MonoCurveMovementManager__StateInfo.toSetting offset mismatch");
static_assert(offsetof(MonoCurveMovementManager__StateInfo, percent) == 0x20, "MonoCurveMovementManager__StateInfo.percent offset mismatch");
static_assert(offsetof(MonoCurveMovementManager__StateInfo, isMoving) == 0x24, "MonoCurveMovementManager__StateInfo.isMoving offset mismatch");
static_assert(offsetof(MonoCurveMovementManager__StateInfo, direction) == 0x28, "MonoCurveMovementManager__StateInfo.direction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
