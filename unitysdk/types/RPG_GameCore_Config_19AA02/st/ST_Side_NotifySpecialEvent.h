#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STSpecialEventType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define RPG_GAMECORE_ST_SIDE_NOTIFYSPECIALEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB3F240)
#define RPG_GAMECORE_ST_SIDE_NOTIFYSPECIALEVENT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB3F200)
#define RPG_GAMECORE_ST_SIDE_NOTIFYSPECIALEVENT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB3F250)

namespace RPG::GameCore {
namespace offsets {
struct ST_Side_NotifySpecialEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21115u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpecialEventType = 0x18u;
    static constexpr ::std::size_t kField_TriggerOnEnter = 0x1Cu;
    static constexpr ::std::size_t kField_TriggerOnExit = 0x1Du;
    static constexpr ::std::size_t kField_Distance = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB3F240u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB3F200u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB3F250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Side_NotifySpecialEvent_TypeDefinitionIndex = 21115u;
#pragma pack(push, 1)
class ST_Side_NotifySpecialEvent : public ::RPG::GameCore::STTaskConfig {
public:
    ::RPG::GameCore::STSpecialEventType SpecialEventType; // 0x18
    ::System::Boolean TriggerOnEnter; // 0x1C
    ::System::Boolean TriggerOnExit; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::RPG::GameCore::DynamicFloat* Distance; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB3F240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_NOTIFYSPECIALEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_NOTIFYSPECIALEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_NotifySpecialEvent**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB3F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_NotifySpecialEvent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_NOTIFYSPECIALEVENT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_NotifySpecialEvent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_NOTIFYSPECIALEVENT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_NotifySpecialEvent*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB3F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_NotifySpecialEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_NOTIFYSPECIALEVENT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_NotifySpecialEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_NOTIFYSPECIALEVENT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Side_NotifySpecialEvent) == 0x28, "ST_Side_NotifySpecialEvent size mismatch");
static_assert(offsetof(ST_Side_NotifySpecialEvent, SpecialEventType) == 0x18, "ST_Side_NotifySpecialEvent.SpecialEventType offset mismatch");
static_assert(offsetof(ST_Side_NotifySpecialEvent, TriggerOnEnter) == 0x1C, "ST_Side_NotifySpecialEvent.TriggerOnEnter offset mismatch");
static_assert(offsetof(ST_Side_NotifySpecialEvent, TriggerOnExit) == 0x1D, "ST_Side_NotifySpecialEvent.TriggerOnExit offset mismatch");
static_assert(offsetof(ST_Side_NotifySpecialEvent, Distance) == 0x20, "ST_Side_NotifySpecialEvent.Distance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
