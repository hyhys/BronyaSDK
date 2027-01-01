#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DEVUIDEBUGREPORTDATARAYCASTTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0xDEABC70)

namespace RPG::Client {
namespace offsets {
struct DevUIDebugReportDataRaycastTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71497u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x10u;
    static constexpr ::std::size_t kField_iEventSystemHandle = 0x18u;
    static constexpr ::std::size_t kField_isSet = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEABC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DevUIDebugReportDataRaycastTarget_TypeDefinitionIndex = 71497u;
#pragma pack(push, 1)
class DevUIDebugReportDataRaycastTarget : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* target; // 0x10
    ::UnityEngine::GameObject* iEventSystemHandle; // 0x18
    ::System::Boolean isSet; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEABC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEVUIDEBUGREPORTDATARAYCASTTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEVUIDEBUGREPORTDATARAYCASTTARGET_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DevUIDebugReportDataRaycastTarget) == 0x28, "DevUIDebugReportDataRaycastTarget size mismatch");
static_assert(offsetof(DevUIDebugReportDataRaycastTarget, target) == 0x10, "DevUIDebugReportDataRaycastTarget.target offset mismatch");
static_assert(offsetof(DevUIDebugReportDataRaycastTarget, iEventSystemHandle) == 0x18, "DevUIDebugReportDataRaycastTarget.iEventSystemHandle offset mismatch");
static_assert(offsetof(DevUIDebugReportDataRaycastTarget, isSet) == 0x20, "DevUIDebugReportDataRaycastTarget.isSet offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
