#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CARFLOWLANEPORT_CTOR_OFFSET UNITYSDK_OFFSET(0xF315420)
#define CARFLOWLANEPORT_KCDJIIKNLMI_OFFSET UNITYSDK_OFFSET(0xF314EA0)

namespace offsets {
struct CarFlowLanePort_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48945u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Road = 0x10u;
    static constexpr ::std::size_t kField_LaneIndex = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF315420u;
    static constexpr ::std::uintptr_t kRva_KCDJIIKNLMI = 0xF314EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CarFlowLanePort_TypeDefinitionIndex = 48945u;
#pragma pack(push, 1)
class CarFlowLanePort : public ::Il2CppObject {
public:
    ::CarFlowRoad* Road; // 0x10
    ::System::Int32 LaneIndex; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF315420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWLANEPORT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWLANEPORT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCDJIIKNLMI = ::Lane* (*)(void*, const ::MethodInfo*);
    struct Hook_KCDJIIKNLMI { static constexpr ::std::uintptr_t rva = 0xF314EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCDJIIKNLMI"; using Fn = Fn_KCDJIIKNLMI; };
    ::Lane* KCDJIIKNLMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWLANEPORT_KCDJIIKNLMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Lane* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWLANEPORT_KCDJIIKNLMI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CarFlowLanePort) == 0x20, "CarFlowLanePort size mismatch");
static_assert(offsetof(CarFlowLanePort, Road) == 0x10, "CarFlowLanePort.Road offset mismatch");
static_assert(offsetof(CarFlowLanePort, LaneIndex) == 0x18, "CarFlowLanePort.LaneIndex offset mismatch");
UNITYSDK_DIAG_POP
