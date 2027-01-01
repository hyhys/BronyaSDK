#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FIVEDIMAUDIOPOSTEVENTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F750E40)
#define RPG_GAMECORE_FIVEDIMAUDIOPOSTEVENTACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F750E10)
#define RPG_GAMECORE_FIVEDIMAUDIOPOSTEVENTACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F750E50)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimAudioPostEventAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19499u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IgnoreInitEvent = 0x10u;
    static constexpr ::std::size_t kField_IsGlobal = 0x11u;
    static constexpr ::std::size_t kField_EventName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F750E40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F750E10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F750E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimAudioPostEventAction_TypeDefinitionIndex = 19499u;
#pragma pack(push, 1)
class FiveDimAudioPostEventAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::Boolean IgnoreInitEvent; // 0x10
    ::System::Boolean IsGlobal; // 0x11
    ::std::uint8_t _pad_0x12[0x6];
    ::System::String* EventName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F750E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMAUDIOPOSTEVENTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMAUDIOPOSTEVENTACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimAudioPostEventAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F750E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimAudioPostEventAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMAUDIOPOSTEVENTACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimAudioPostEventAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMAUDIOPOSTEVENTACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimAudioPostEventAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F750E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimAudioPostEventAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMAUDIOPOSTEVENTACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimAudioPostEventAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMAUDIOPOSTEVENTACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimAudioPostEventAction) == 0x20, "FiveDimAudioPostEventAction size mismatch");
static_assert(offsetof(FiveDimAudioPostEventAction, IgnoreInitEvent) == 0x10, "FiveDimAudioPostEventAction.IgnoreInitEvent offset mismatch");
static_assert(offsetof(FiveDimAudioPostEventAction, IsGlobal) == 0x11, "FiveDimAudioPostEventAction.IsGlobal offset mismatch");
static_assert(offsetof(FiveDimAudioPostEventAction, EventName) == 0x18, "FiveDimAudioPostEventAction.EventName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
