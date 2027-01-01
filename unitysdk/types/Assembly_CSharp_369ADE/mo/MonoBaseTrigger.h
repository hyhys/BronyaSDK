#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOBASETRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xEB770F0)
#define RPG_CLIENT_MONOBASETRIGGER_START_OFFSET UNITYSDK_OFFSET(0xEB76F60)
#define RPG_CLIENT_MONOBASETRIGGER_MEJPCPBPMNM_OFFSET UNITYSDK_OFFSET(0xEB770B0)

namespace RPG::Client {
namespace offsets {
struct MonoBaseTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72062u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECBAOBGDJBL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB770F0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEB76F60u;
    static constexpr ::std::uintptr_t kRva_MEJPCPBPMNM = 0xEB770B0u;
    static constexpr int kSlot_MEJPCPBPMNM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoBaseTrigger_TypeDefinitionIndex = 72062u;
#pragma pack(push, 1)
class MonoBaseTrigger : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::MonoTriggerRegion* ECBAOBGDJBL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB770F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBASETRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBASETRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEB76F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBASETRIGGER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBASETRIGGER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MEJPCPBPMNM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEJPCPBPMNM { static constexpr ::std::uintptr_t rva = 0xEB770B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MEJPCPBPMNM"; using Fn = Fn_MEJPCPBPMNM; };
    ::System::Void MEJPCPBPMNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBASETRIGGER_MEJPCPBPMNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBASETRIGGER_MEJPCPBPMNM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MEJPCPBPMNM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoBaseTrigger) == 0x20, "MonoBaseTrigger size mismatch");
static_assert(offsetof(MonoBaseTrigger, ECBAOBGDJBL) == 0x18, "MonoBaseTrigger.ECBAOBGDJBL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
