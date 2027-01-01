#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DEVUIDEBUGREPORTDATAMASK_CTOR_OFFSET UNITYSDK_OFFSET(0xDEABC20)

namespace RPG::Client {
namespace offsets {
struct DevUIDebugReportDataMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71498u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x10u;
    static constexpr ::std::size_t kField_iMask = 0x18u;
    static constexpr ::std::size_t kField_mask = 0x20u;
    static constexpr ::std::size_t kField_smooth = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEABC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DevUIDebugReportDataMask_TypeDefinitionIndex = 71498u;
#pragma pack(push, 1)
class DevUIDebugReportDataMask : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* target; // 0x10
    ::UnityEngine::GameObject* iMask; // 0x18
    ::System::Boolean mask; // 0x20
    ::System::Boolean smooth; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEABC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEVUIDEBUGREPORTDATAMASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEVUIDEBUGREPORTDATAMASK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DevUIDebugReportDataMask) == 0x28, "DevUIDebugReportDataMask size mismatch");
static_assert(offsetof(DevUIDebugReportDataMask, target) == 0x10, "DevUIDebugReportDataMask.target offset mismatch");
static_assert(offsetof(DevUIDebugReportDataMask, iMask) == 0x18, "DevUIDebugReportDataMask.iMask offset mismatch");
static_assert(offsetof(DevUIDebugReportDataMask, mask) == 0x20, "DevUIDebugReportDataMask.mask offset mismatch");
static_assert(offsetof(DevUIDebugReportDataMask, smooth) == 0x21, "DevUIDebugReportDataMask.smooth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
