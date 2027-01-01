#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SRDEBUGGER_EXTENSION_OPTION_RPGDEBUGMONOTICKBRIDGE_CTOR_OFFSET UNITYSDK_OFFSET(0xFE51CD0)
#define SRDEBUGGER_EXTENSION_OPTION_RPGDEBUGMONOTICKBRIDGE_SET_LIFETIME_OFFSET UNITYSDK_OFFSET(0xFE51C40)
#define SRDEBUGGER_EXTENSION_OPTION_RPGDEBUGMONOTICKBRIDGE_UPDATE_OFFSET UNITYSDK_OFFSET(0xFE51C50)

namespace SRDebugger::Extension::Option {
namespace offsets {
struct RPGDebugMonoTickBridge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49588u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TickCallback = 0x18u;
    static constexpr ::std::size_t kField_MMOCIIJHFHL = 0x20u;
    static constexpr ::std::size_t kField_COCJDAKNIAP = 0x24u;
    static constexpr ::std::size_t kField_Interval = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE51CD0u;
    static constexpr ::std::uintptr_t kRva_set_LifeTime = 0xFE51C40u;
    static constexpr ::std::uintptr_t kRva_Update = 0xFE51C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGDebugMonoTickBridge_TypeDefinitionIndex = 49588u;
#pragma pack(push, 1)
class RPGDebugMonoTickBridge : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Action* TickCallback; // 0x18
    ::System::Single MMOCIIJHFHL; // 0x20
    ::System::Single COCJDAKNIAP; // 0x24
    ::System::Single Interval; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE51CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_EXTENSION_OPTION_RPGDEBUGMONOTICKBRIDGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_EXTENSION_OPTION_RPGDEBUGMONOTICKBRIDGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LifeTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LifeTime { static constexpr ::std::uintptr_t rva = 0xFE51C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LifeTime"; using Fn = Fn_set_LifeTime; };
    ::System::Void set_LifeTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_EXTENSION_OPTION_RPGDEBUGMONOTICKBRIDGE_SET_LIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_EXTENSION_OPTION_RPGDEBUGMONOTICKBRIDGE_SET_LIFETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xFE51C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_EXTENSION_OPTION_RPGDEBUGMONOTICKBRIDGE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_EXTENSION_OPTION_RPGDEBUGMONOTICKBRIDGE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGDebugMonoTickBridge) == 0x30, "RPGDebugMonoTickBridge size mismatch");
static_assert(offsetof(RPGDebugMonoTickBridge, TickCallback) == 0x18, "RPGDebugMonoTickBridge.TickCallback offset mismatch");
static_assert(offsetof(RPGDebugMonoTickBridge, MMOCIIJHFHL) == 0x20, "RPGDebugMonoTickBridge.MMOCIIJHFHL offset mismatch");
static_assert(offsetof(RPGDebugMonoTickBridge, COCJDAKNIAP) == 0x24, "RPGDebugMonoTickBridge.COCJDAKNIAP offset mismatch");
static_assert(offsetof(RPGDebugMonoTickBridge, Interval) == 0x28, "RPGDebugMonoTickBridge.Interval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Extension::Option
