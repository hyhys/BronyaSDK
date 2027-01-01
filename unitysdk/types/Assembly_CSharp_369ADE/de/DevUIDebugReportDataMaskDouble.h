#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DEVUIDEBUGREPORTDATAMASKDOUBLE_CTOR_OFFSET UNITYSDK_OFFSET(0xDEABC40)

namespace RPG::Client {
namespace offsets {
struct DevUIDebugReportDataMaskDouble_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71492u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x10u;
    static constexpr ::std::size_t kField_parent = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEABC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DevUIDebugReportDataMaskDouble_TypeDefinitionIndex = 71492u;
#pragma pack(push, 1)
class DevUIDebugReportDataMaskDouble : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* target; // 0x10
    ::UnityEngine::GameObject* parent; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEABC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEVUIDEBUGREPORTDATAMASKDOUBLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEVUIDEBUGREPORTDATAMASKDOUBLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DevUIDebugReportDataMaskDouble) == 0x20, "DevUIDebugReportDataMaskDouble size mismatch");
static_assert(offsetof(DevUIDebugReportDataMaskDouble, target) == 0x10, "DevUIDebugReportDataMaskDouble.target offset mismatch");
static_assert(offsetof(DevUIDebugReportDataMaskDouble, parent) == 0x18, "DevUIDebugReportDataMaskDouble.parent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
