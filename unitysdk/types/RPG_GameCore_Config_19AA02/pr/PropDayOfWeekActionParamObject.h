#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropDayOfWeekAction.h"

#define RPG_GAMECORE_PROPDAYOFWEEKACTIONPARAMOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA39EE0)
#define RPG_GAMECORE_PROPDAYOFWEEKACTIONPARAMOBJECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA39CB0)

namespace RPG::GameCore {
namespace offsets {
struct PropDayOfWeekActionParamObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23127u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Action = 0x10u;
    static constexpr ::std::size_t kField_AnimStateName = 0x18u;
    static constexpr ::std::size_t kField_NormalizedTimeStart = 0x20u;
    static constexpr ::std::size_t kField_TransitionDuration = 0x24u;
    static constexpr ::std::size_t kField_FixedTransitionDuration = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA39EE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA39CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropDayOfWeekActionParamObject_TypeDefinitionIndex = 23127u;
#pragma pack(push, 1)
class PropDayOfWeekActionParamObject : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::PropDayOfWeekAction Action; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* AnimStateName; // 0x18
    ::System::Single NormalizedTimeStart; // 0x20
    ::System::Single TransitionDuration; // 0x24
    ::System::Boolean FixedTransitionDuration; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA39EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPDAYOFWEEKACTIONPARAMOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPDAYOFWEEKACTIONPARAMOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropDayOfWeekActionParamObject**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA39CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropDayOfWeekActionParamObject** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPDAYOFWEEKACTIONPARAMOBJECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropDayOfWeekActionParamObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPDAYOFWEEKACTIONPARAMOBJECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropDayOfWeekActionParamObject) == 0x30, "PropDayOfWeekActionParamObject size mismatch");
static_assert(offsetof(PropDayOfWeekActionParamObject, Action) == 0x10, "PropDayOfWeekActionParamObject.Action offset mismatch");
static_assert(offsetof(PropDayOfWeekActionParamObject, AnimStateName) == 0x18, "PropDayOfWeekActionParamObject.AnimStateName offset mismatch");
static_assert(offsetof(PropDayOfWeekActionParamObject, NormalizedTimeStart) == 0x20, "PropDayOfWeekActionParamObject.NormalizedTimeStart offset mismatch");
static_assert(offsetof(PropDayOfWeekActionParamObject, TransitionDuration) == 0x24, "PropDayOfWeekActionParamObject.TransitionDuration offset mismatch");
static_assert(offsetof(PropDayOfWeekActionParamObject, FixedTransitionDuration) == 0x28, "PropDayOfWeekActionParamObject.FixedTransitionDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
