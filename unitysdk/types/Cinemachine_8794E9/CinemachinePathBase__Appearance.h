#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define CINEMACHINE_CINEMACHINEPATHBASE_APPEARANCE_CTOR_OFFSET UNITYSDK_OFFSET(0x17DD8040)

namespace Cinemachine {
namespace offsets {
struct CinemachinePathBase__Appearance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41408u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pathColor = 0x10u;
    static constexpr ::std::size_t kField_inactivePathColor = 0x20u;
    static constexpr ::std::size_t kField_width = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DD8040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachinePathBase__Appearance_TypeDefinitionIndex = 41408u;
#pragma pack(push, 1)
class CinemachinePathBase__Appearance : public ::Il2CppObject {
public:
    ::UnityEngine::Color pathColor; // 0x10
    ::UnityEngine::Color inactivePathColor; // 0x20
    ::System::Single width; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DD8040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPATHBASE_APPEARANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPATHBASE_APPEARANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachinePathBase__Appearance) == 0x38, "CinemachinePathBase__Appearance size mismatch");
static_assert(offsetof(CinemachinePathBase__Appearance, pathColor) == 0x10, "CinemachinePathBase__Appearance.pathColor offset mismatch");
static_assert(offsetof(CinemachinePathBase__Appearance, inactivePathColor) == 0x20, "CinemachinePathBase__Appearance.inactivePathColor offset mismatch");
static_assert(offsetof(CinemachinePathBase__Appearance, width) == 0x30, "CinemachinePathBase__Appearance.width offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
