#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define CINEMACHINE_TIMELINE_CINEMACHINESHOTPLAYABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x17DEDC50)
#define CINEMACHINE_TIMELINE_CINEMACHINESHOTPLAYABLE_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x17DED8B0)

namespace Cinemachine::Timeline {
namespace offsets {
struct CinemachineShotPlayable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41470u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VirtualCamera = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DEDC50u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x17DED8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineShotPlayable_TypeDefinitionIndex = 41470u;
#pragma pack(push, 1)
class CinemachineShotPlayable : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::Cinemachine::CinemachineVirtualCameraBase* VirtualCamera; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DEDC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TIMELINE_CINEMACHINESHOTPLAYABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TIMELINE_CINEMACHINESHOTPLAYABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x17DED8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TIMELINE_CINEMACHINESHOTPLAYABLE_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TIMELINE_CINEMACHINESHOTPLAYABLE_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineShotPlayable) == 0x18, "CinemachineShotPlayable size mismatch");
static_assert(offsetof(CinemachineShotPlayable, VirtualCamera) == 0x10, "CinemachineShotPlayable.VirtualCamera offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine::Timeline
