#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DEVUIDEBUGREPORTDATAPARTICLE_CTOR_OFFSET UNITYSDK_OFFSET(0xDEABC50)

namespace RPG::Client {
namespace offsets {
struct DevUIDebugReportDataParticle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71494u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x10u;
    static constexpr ::std::size_t kField_layerGroup = 0x18u;
    static constexpr ::std::size_t kField_quantity = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEABC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DevUIDebugReportDataParticle_TypeDefinitionIndex = 71494u;
#pragma pack(push, 1)
class DevUIDebugReportDataParticle : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* target; // 0x10
    ::System::String* layerGroup; // 0x18
    ::System::Int32 quantity; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEABC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEVUIDEBUGREPORTDATAPARTICLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEVUIDEBUGREPORTDATAPARTICLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DevUIDebugReportDataParticle) == 0x28, "DevUIDebugReportDataParticle size mismatch");
static_assert(offsetof(DevUIDebugReportDataParticle, target) == 0x10, "DevUIDebugReportDataParticle.target offset mismatch");
static_assert(offsetof(DevUIDebugReportDataParticle, layerGroup) == 0x18, "DevUIDebugReportDataParticle.layerGroup offset mismatch");
static_assert(offsetof(DevUIDebugReportDataParticle, quantity) == 0x20, "DevUIDebugReportDataParticle.quantity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
