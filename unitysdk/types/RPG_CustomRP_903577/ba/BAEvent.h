#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_BAEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBFF8A0)

namespace RPG::CustomRP {
namespace offsets {
struct BAEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39181u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_functionName = 0x10u;
    static constexpr ::std::size_t kField_fun = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBFF8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAEvent_TypeDefinitionIndex = 39181u;
#pragma pack(push, 1)
class BAEvent : public ::Il2CppObject {
public:
    ::System::String* functionName; // 0x10
    ::UnityEngine::Rendering::BatchAnimEventObjCB__ExecuteEventFun* fun; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBFF8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BAEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BAEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAEvent) == 0x20, "BAEvent size mismatch");
static_assert(offsetof(BAEvent, functionName) == 0x10, "BAEvent.functionName offset mismatch");
static_assert(offsetof(BAEvent, fun) == 0x18, "BAEvent.fun offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
