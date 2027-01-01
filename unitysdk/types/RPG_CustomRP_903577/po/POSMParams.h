#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CUSTOMRP_POSMPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC49460)

namespace RPG::CustomRP {
namespace offsets {
struct POSMParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39266u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_worldToLocal = 0x10u;
    static constexpr ::std::size_t kField_localToWorld = 0x50u;
    static constexpr ::std::size_t kField_worldToBounds = 0x90u;
    static constexpr ::std::size_t kField_oobbDelegateDrawMatrix = 0xD0u;
    static constexpr ::std::size_t kField_forward = 0x110u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC49460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POSMParams_TypeDefinitionIndex = 39266u;
#pragma pack(push, 1)
class POSMParams : public ::Il2CppObject {
public:
    ::UnityEngine::Matrix4x4 worldToLocal; // 0x10
    ::UnityEngine::Matrix4x4 localToWorld; // 0x50
    ::UnityEngine::Matrix4x4 worldToBounds; // 0x90
    ::UnityEngine::Matrix4x4 oobbDelegateDrawMatrix; // 0xD0
    ::UnityEngine::Vector3 forward; // 0x110
    ::std::uint8_t _tail_pad_0x11C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC49460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_POSMPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_POSMPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POSMParams) == 0x120, "POSMParams size mismatch");
static_assert(offsetof(POSMParams, worldToLocal) == 0x10, "POSMParams.worldToLocal offset mismatch");
static_assert(offsetof(POSMParams, localToWorld) == 0x50, "POSMParams.localToWorld offset mismatch");
static_assert(offsetof(POSMParams, worldToBounds) == 0x90, "POSMParams.worldToBounds offset mismatch");
static_assert(offsetof(POSMParams, oobbDelegateDrawMatrix) == 0xD0, "POSMParams.oobbDelegateDrawMatrix offset mismatch");
static_assert(offsetof(POSMParams, forward) == 0x110, "POSMParams.forward offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
