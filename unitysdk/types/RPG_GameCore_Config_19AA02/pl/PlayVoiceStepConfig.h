#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StepConfig.h"

#define RPG_GAMECORE_BOOKLET_PLAYVOICESTEPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5331A0)
#define RPG_GAMECORE_BOOKLET_PLAYVOICESTEPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F533150)
#define RPG_GAMECORE_BOOKLET_PLAYVOICESTEPCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5331B0)

namespace RPG::GameCore::Booklet {
namespace offsets {
struct PlayVoiceStepConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26122u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SentenceIDList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5331A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F533150u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5331B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayVoiceStepConfig_TypeDefinitionIndex = 26122u;
#pragma pack(push, 1)
class PlayVoiceStepConfig : public ::RPG::GameCore::Booklet::StepConfig {
public:
    ::Il2CppArray<::System::UInt32>* SentenceIDList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5331A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOKLET_PLAYVOICESTEPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOKLET_PLAYVOICESTEPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::PlayVoiceStepConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F533150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Booklet::PlayVoiceStepConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOKLET_PLAYVOICESTEPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::PlayVoiceStepConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOKLET_PLAYVOICESTEPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::PlayVoiceStepConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5331B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::Booklet::PlayVoiceStepConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOKLET_PLAYVOICESTEPCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::PlayVoiceStepConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOKLET_PLAYVOICESTEPCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayVoiceStepConfig) == 0x18, "PlayVoiceStepConfig size mismatch");
static_assert(offsetof(PlayVoiceStepConfig, SentenceIDList) == 0x10, "PlayVoiceStepConfig.SentenceIDList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Booklet
