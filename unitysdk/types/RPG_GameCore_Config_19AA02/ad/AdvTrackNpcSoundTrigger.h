#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVTRACKNPCSOUNDTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F46E990)
#define RPG_GAMECORE_ADVTRACKNPCSOUNDTRIGGER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F46E960)
#define RPG_GAMECORE_ADVTRACKNPCSOUNDTRIGGER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F46E9A0)

namespace RPG::GameCore {
namespace offsets {
struct AdvTrackNpcSoundTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23243u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AddPerceiveValue = 0x18u;
    static constexpr ::std::size_t kField_AddAlertValue = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F46E990u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F46E960u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F46E9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvTrackNpcSoundTrigger_TypeDefinitionIndex = 23243u;
#pragma pack(push, 1)
class AdvTrackNpcSoundTrigger : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Single AddPerceiveValue; // 0x18
    ::System::Single AddAlertValue; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F46E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVTRACKNPCSOUNDTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVTRACKNPCSOUNDTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvTrackNpcSoundTrigger**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F46E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvTrackNpcSoundTrigger** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVTRACKNPCSOUNDTRIGGER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvTrackNpcSoundTrigger**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVTRACKNPCSOUNDTRIGGER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvTrackNpcSoundTrigger*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F46E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvTrackNpcSoundTrigger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVTRACKNPCSOUNDTRIGGER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvTrackNpcSoundTrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVTRACKNPCSOUNDTRIGGER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvTrackNpcSoundTrigger) == 0x20, "AdvTrackNpcSoundTrigger size mismatch");
static_assert(offsetof(AdvTrackNpcSoundTrigger, AddPerceiveValue) == 0x18, "AdvTrackNpcSoundTrigger.AddPerceiveValue offset mismatch");
static_assert(offsetof(AdvTrackNpcSoundTrigger, AddAlertValue) == 0x1C, "AdvTrackNpcSoundTrigger.AddAlertValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
