#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ec/ECurveEdgePoint.h"

#define RPG_CLIENT_CURVEEDGEPOINTSETTING_CTOR_OFFSET UNITYSDK_OFFSET(0xF5B50)

namespace RPG::Client {
namespace offsets {
struct CurveEdgePointSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71715u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_point = 0x0u;
    static constexpr ::std::size_t kField_edgeName = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CurveEdgePointSetting_TypeDefinitionIndex = 71715u;
#pragma pack(push, 1)
struct CurveEdgePointSetting {
    ::RPG::Client::ECurveEdgePoint point; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* edgeName; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; };
    template <typename _SdkP0 = ::RPG::Client::CurveEdgePoint>
    ::System::Void _ctor(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEEDGEPOINTSETTING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEEDGEPOINTSETTING_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CurveEdgePointSetting) == 0x10, "CurveEdgePointSetting size mismatch");
static_assert(offsetof(CurveEdgePointSetting, point) == 0x0, "CurveEdgePointSetting.point offset mismatch");
static_assert(offsetof(CurveEdgePointSetting, edgeName) == 0x8, "CurveEdgePointSetting.edgeName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
