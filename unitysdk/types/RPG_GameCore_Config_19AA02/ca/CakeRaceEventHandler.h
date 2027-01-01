#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceCoreEventType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CAKERACEEVENTHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F60FB70)
#define RPG_GAMECORE_CAKERACEEVENTHANDLER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F60F9B0)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceEventHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19111u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventType = 0x10u;
    static constexpr ::std::size_t kField_Actions = 0x18u;
    static constexpr ::std::size_t kField_IsOnlyListenOwner = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F60FB70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F60F9B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceEventHandler_TypeDefinitionIndex = 19111u;
#pragma pack(push, 1)
class CakeRaceEventHandler : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::CakeRaceCoreEventType EventType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::CakeRaceActionBase*>* Actions; // 0x18
    ::System::Boolean IsOnlyListenOwner; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F60FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEEVENTHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEEVENTHANDLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceEventHandler**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F60F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceEventHandler** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEEVENTHANDLER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceEventHandler**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEEVENTHANDLER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceEventHandler) == 0x28, "CakeRaceEventHandler size mismatch");
static_assert(offsetof(CakeRaceEventHandler, EventType) == 0x10, "CakeRaceEventHandler.EventType offset mismatch");
static_assert(offsetof(CakeRaceEventHandler, Actions) == 0x18, "CakeRaceEventHandler.Actions offset mismatch");
static_assert(offsetof(CakeRaceEventHandler, IsOnlyListenOwner) == 0x20, "CakeRaceEventHandler.IsOnlyListenOwner offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
