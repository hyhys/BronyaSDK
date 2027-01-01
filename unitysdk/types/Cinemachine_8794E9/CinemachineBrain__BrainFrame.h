#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CINEMACHINE_CINEMACHINEBRAIN_BRAINFRAME_CTOR_OFFSET UNITYSDK_OFFSET(0x17DA9FF0)
#define CINEMACHINE_CINEMACHINEBRAIN_BRAINFRAME_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x17DAC9E0)

namespace Cinemachine {
namespace offsets {
struct CinemachineBrain__BrainFrame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41310u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_workingBlend = 0x10u;
    static constexpr ::std::size_t kField_workingBlendSource = 0x18u;
    static constexpr ::std::size_t kField_blend = 0x20u;
    static constexpr ::std::size_t kField_id = 0x28u;
    static constexpr ::std::size_t kField_deltaTimeOverride = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DA9FF0u;
    static constexpr ::std::uintptr_t kRva_get_Active = 0x17DAC9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineBrain__BrainFrame_TypeDefinitionIndex = 41310u;
#pragma pack(push, 1)
class CinemachineBrain__BrainFrame : public ::Il2CppObject {
public:
    ::Cinemachine::CinemachineBlend* workingBlend; // 0x10
    ::Cinemachine::BlendSourceVirtualCamera* workingBlendSource; // 0x18
    ::Cinemachine::CinemachineBlend* blend; // 0x20
    ::System::Int32 id; // 0x28
    ::System::Single deltaTimeOverride; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DA9FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_BRAINFRAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_BRAINFRAME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Active = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Active { static constexpr ::std::uintptr_t rva = 0x17DAC9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Active"; using Fn = Fn_get_Active; };
    ::System::Boolean get_Active(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_BRAINFRAME_GET_ACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_BRAINFRAME_GET_ACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineBrain__BrainFrame) == 0x30, "CinemachineBrain__BrainFrame size mismatch");
static_assert(offsetof(CinemachineBrain__BrainFrame, workingBlend) == 0x10, "CinemachineBrain__BrainFrame.workingBlend offset mismatch");
static_assert(offsetof(CinemachineBrain__BrainFrame, workingBlendSource) == 0x18, "CinemachineBrain__BrainFrame.workingBlendSource offset mismatch");
static_assert(offsetof(CinemachineBrain__BrainFrame, blend) == 0x20, "CinemachineBrain__BrainFrame.blend offset mismatch");
static_assert(offsetof(CinemachineBrain__BrainFrame, id) == 0x28, "CinemachineBrain__BrainFrame.id offset mismatch");
static_assert(offsetof(CinemachineBrain__BrainFrame, deltaTimeOverride) == 0x2C, "CinemachineBrain__BrainFrame.deltaTimeOverride offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
