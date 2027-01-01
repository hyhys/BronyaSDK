#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_EVENTLOOKUPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F722DC0)
#define RPG_GAMECORE_EVENTLOOKUPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F722C20)

namespace RPG::GameCore {
namespace offsets {
struct EventLookUpConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16983u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_Bank = 0x18u;
    static constexpr ::std::size_t kField_CondBank = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F722DC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F722C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventLookUpConfig_TypeDefinitionIndex = 16983u;
#pragma pack(push, 1)
class EventLookUpConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::UInt32>* Bank; // 0x18
    ::Il2CppArray<::RPG::GameCore::GroupLookUpConfig*>* CondBank; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F722DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVENTLOOKUPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVENTLOOKUPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EventLookUpConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F722C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EventLookUpConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVENTLOOKUPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EventLookUpConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVENTLOOKUPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventLookUpConfig) == 0x28, "EventLookUpConfig size mismatch");
static_assert(offsetof(EventLookUpConfig, ID) == 0x10, "EventLookUpConfig.ID offset mismatch");
static_assert(offsetof(EventLookUpConfig, Bank) == 0x18, "EventLookUpConfig.Bank offset mismatch");
static_assert(offsetof(EventLookUpConfig, CondBank) == 0x20, "EventLookUpConfig.CondBank offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
