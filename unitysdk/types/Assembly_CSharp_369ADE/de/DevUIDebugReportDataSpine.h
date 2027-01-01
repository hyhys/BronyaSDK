#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DEVUIDEBUGREPORTDATASPINE_CTOR_OFFSET UNITYSDK_OFFSET(0xDEABC80)

namespace RPG::Client {
namespace offsets {
struct DevUIDebugReportDataSpine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71496u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x10u;
    static constexpr ::std::size_t kField_isPlaying = 0x18u;
    static constexpr ::std::size_t kField_quantity = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEABC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DevUIDebugReportDataSpine_TypeDefinitionIndex = 71496u;
#pragma pack(push, 1)
class DevUIDebugReportDataSpine : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* target; // 0x10
    ::System::Boolean isPlaying; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 quantity; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEABC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::System::Boolean a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEVUIDEBUGREPORTDATASPINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEVUIDEBUGREPORTDATASPINE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DevUIDebugReportDataSpine) == 0x20, "DevUIDebugReportDataSpine size mismatch");
static_assert(offsetof(DevUIDebugReportDataSpine, target) == 0x10, "DevUIDebugReportDataSpine.target offset mismatch");
static_assert(offsetof(DevUIDebugReportDataSpine, isPlaying) == 0x18, "DevUIDebugReportDataSpine.isPlaying offset mismatch");
static_assert(offsetof(DevUIDebugReportDataSpine, quantity) == 0x1C, "DevUIDebugReportDataSpine.quantity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
