#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraAbilityProgressBase.h"

#define RPG_GAMECORE_CHIMERABATTLEPOSTEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F657020)
#define RPG_GAMECORE_CHIMERABATTLEPOSTEVENT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6580C0)
#define RPG_GAMECORE_CHIMERABATTLEPOSTEVENT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F657030)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraBattlePostEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16373u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_To = 0x18u;
    static constexpr ::std::size_t kField_Content = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F657020u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6580C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F657030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraBattlePostEvent_TypeDefinitionIndex = 16373u;
#pragma pack(push, 1)
class ChimeraBattlePostEvent : public ::RPG::GameCore::ChimeraAbilityProgressBase {
public:
    ::RPG::GameCore::ChimeraBattleTargetEvaluator* To; // 0x18
    ::System::String* Content; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F657020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERABATTLEPOSTEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERABATTLEPOSTEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattlePostEvent**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6580C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraBattlePostEvent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERABATTLEPOSTEVENT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattlePostEvent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERABATTLEPOSTEVENT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattlePostEvent*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F657030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraBattlePostEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERABATTLEPOSTEVENT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattlePostEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERABATTLEPOSTEVENT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraBattlePostEvent) == 0x28, "ChimeraBattlePostEvent size mismatch");
static_assert(offsetof(ChimeraBattlePostEvent, To) == 0x18, "ChimeraBattlePostEvent.To offset mismatch");
static_assert(offsetof(ChimeraBattlePostEvent, Content) == 0x20, "ChimeraBattlePostEvent.Content offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
