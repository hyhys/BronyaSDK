#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TurnBasedModifierEventPriority.h"

#define RPG_GAMECORE_TURNBASEDMODIFIERCALLBACKPRIORITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD1F190)
#define RPG_GAMECORE_TURNBASEDMODIFIERCALLBACKPRIORITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD1EFF0)

namespace RPG::GameCore {
namespace offsets {
struct TurnBasedModifierCallbackPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19018u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PriorityName = 0x10u;
    static constexpr ::std::size_t kField_Key = 0x18u;
    static constexpr ::std::size_t kField_Value = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD1F190u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD1EFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TurnBasedModifierCallbackPriority_TypeDefinitionIndex = 19018u;
#pragma pack(push, 1)
class TurnBasedModifierCallbackPriority : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::TurnBasedModifierEventPriority PriorityName; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* Key; // 0x18
    ::System::Int32 Value; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD1F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERCALLBACKPRIORITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERCALLBACKPRIORITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnBasedModifierCallbackPriority**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD1EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TurnBasedModifierCallbackPriority** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERCALLBACKPRIORITY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnBasedModifierCallbackPriority**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERCALLBACKPRIORITY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TurnBasedModifierCallbackPriority) == 0x28, "TurnBasedModifierCallbackPriority size mismatch");
static_assert(offsetof(TurnBasedModifierCallbackPriority, PriorityName) == 0x10, "TurnBasedModifierCallbackPriority.PriorityName offset mismatch");
static_assert(offsetof(TurnBasedModifierCallbackPriority, Key) == 0x18, "TurnBasedModifierCallbackPriority.Key offset mismatch");
static_assert(offsetof(TurnBasedModifierCallbackPriority, Value) == 0x20, "TurnBasedModifierCallbackPriority.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
