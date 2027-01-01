#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ENABLERANDOMTRIGGERANIMEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F713000)
#define RPG_GAMECORE_ENABLERANDOMTRIGGERANIMEVENT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F712FD0)
#define RPG_GAMECORE_ENABLERANDOMTRIGGERANIMEVENT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F713010)

namespace RPG::GameCore {
namespace offsets {
struct EnableRandomTriggerAnimEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23485u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueKey = 0x18u;
    static constexpr ::std::size_t kField_Enable = 0x20u;
    static constexpr ::std::size_t kField_Events = 0x28u;
    static constexpr ::std::size_t kField_MinRandomTime = 0x30u;
    static constexpr ::std::size_t kField_MaxRandomTime = 0x34u;
    static constexpr ::std::size_t kField_MultiTriggerWeightList = 0x38u;
    static constexpr ::std::size_t kField_MultiTriggerDeltaTime = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F713000u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F712FD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F713010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnableRandomTriggerAnimEvent_TypeDefinitionIndex = 23485u;
#pragma pack(push, 1)
class EnableRandomTriggerAnimEvent : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* UniqueKey; // 0x18
    ::System::Boolean Enable; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* Events; // 0x28
    ::System::Single MinRandomTime; // 0x30
    ::System::Single MaxRandomTime; // 0x34
    ::Il2CppArray<::System::Single>* MultiTriggerWeightList; // 0x38
    ::System::Single MultiTriggerDeltaTime; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F713000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENABLERANDOMTRIGGERANIMEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENABLERANDOMTRIGGERANIMEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnableRandomTriggerAnimEvent**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F712FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EnableRandomTriggerAnimEvent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENABLERANDOMTRIGGERANIMEVENT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnableRandomTriggerAnimEvent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENABLERANDOMTRIGGERANIMEVENT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnableRandomTriggerAnimEvent*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F713010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::EnableRandomTriggerAnimEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENABLERANDOMTRIGGERANIMEVENT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnableRandomTriggerAnimEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENABLERANDOMTRIGGERANIMEVENT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnableRandomTriggerAnimEvent) == 0x48, "EnableRandomTriggerAnimEvent size mismatch");
static_assert(offsetof(EnableRandomTriggerAnimEvent, UniqueKey) == 0x18, "EnableRandomTriggerAnimEvent.UniqueKey offset mismatch");
static_assert(offsetof(EnableRandomTriggerAnimEvent, Enable) == 0x20, "EnableRandomTriggerAnimEvent.Enable offset mismatch");
static_assert(offsetof(EnableRandomTriggerAnimEvent, Events) == 0x28, "EnableRandomTriggerAnimEvent.Events offset mismatch");
static_assert(offsetof(EnableRandomTriggerAnimEvent, MinRandomTime) == 0x30, "EnableRandomTriggerAnimEvent.MinRandomTime offset mismatch");
static_assert(offsetof(EnableRandomTriggerAnimEvent, MaxRandomTime) == 0x34, "EnableRandomTriggerAnimEvent.MaxRandomTime offset mismatch");
static_assert(offsetof(EnableRandomTriggerAnimEvent, MultiTriggerWeightList) == 0x38, "EnableRandomTriggerAnimEvent.MultiTriggerWeightList offset mismatch");
static_assert(offsetof(EnableRandomTriggerAnimEvent, MultiTriggerDeltaTime) == 0x40, "EnableRandomTriggerAnimEvent.MultiTriggerDeltaTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
