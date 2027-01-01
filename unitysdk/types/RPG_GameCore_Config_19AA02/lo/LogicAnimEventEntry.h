#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LOGICANIMEVENTENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8E0E90)
#define RPG_GAMECORE_LOGICANIMEVENTENTRY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8E0D40)

namespace RPG::GameCore {
namespace offsets {
struct LogicAnimEventEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16889u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventName = 0x10u;
    static constexpr ::std::size_t kField_AnimStateName = 0x18u;
    static constexpr ::std::size_t kField_Time = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8E0E90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8E0D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LogicAnimEventEntry_TypeDefinitionIndex = 16889u;
#pragma pack(push, 1)
class LogicAnimEventEntry : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* EventName; // 0x10
    ::System::String* AnimStateName; // 0x18
    ::System::Single Time; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8E0E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOGICANIMEVENTENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOGICANIMEVENTENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LogicAnimEventEntry**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8E0D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LogicAnimEventEntry** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOGICANIMEVENTENTRY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LogicAnimEventEntry**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOGICANIMEVENTENTRY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LogicAnimEventEntry) == 0x28, "LogicAnimEventEntry size mismatch");
static_assert(offsetof(LogicAnimEventEntry, EventName) == 0x10, "LogicAnimEventEntry.EventName offset mismatch");
static_assert(offsetof(LogicAnimEventEntry, AnimStateName) == 0x18, "LogicAnimEventEntry.AnimStateName offset mismatch");
static_assert(offsetof(LogicAnimEventEntry, Time) == 0x20, "LogicAnimEventEntry.Time offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
