#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SYNCANIMWITHBGMCHAPTERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA90B0)
#define RPG_GAMECORE_SYNCANIMWITHBGMCHAPTERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCA8F10)

namespace RPG::GameCore {
namespace offsets {
struct SyncAnimWithBgmChapterConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23448u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChapterCueEvent = 0x10u;
    static constexpr ::std::size_t kField_PhaseConfig = 0x18u;
    static constexpr ::std::size_t kField_x2PhaseConfig = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCA90B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCA8F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SyncAnimWithBgmChapterConfig_TypeDefinitionIndex = 23448u;
#pragma pack(push, 1)
class SyncAnimWithBgmChapterConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* ChapterCueEvent; // 0x10
    ::Il2CppArray<::RPG::GameCore::SyncAnimWithBgmPhaseConfig*>* PhaseConfig; // 0x18
    ::Il2CppArray<::RPG::GameCore::SyncAnimWithBgmPhaseConfig*>* x2PhaseConfig; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCA90B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SYNCANIMWITHBGMCHAPTERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SYNCANIMWITHBGMCHAPTERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SyncAnimWithBgmChapterConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCA8F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SyncAnimWithBgmChapterConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SYNCANIMWITHBGMCHAPTERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SyncAnimWithBgmChapterConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SYNCANIMWITHBGMCHAPTERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SyncAnimWithBgmChapterConfig) == 0x28, "SyncAnimWithBgmChapterConfig size mismatch");
static_assert(offsetof(SyncAnimWithBgmChapterConfig, ChapterCueEvent) == 0x10, "SyncAnimWithBgmChapterConfig.ChapterCueEvent offset mismatch");
static_assert(offsetof(SyncAnimWithBgmChapterConfig, PhaseConfig) == 0x18, "SyncAnimWithBgmChapterConfig.PhaseConfig offset mismatch");
static_assert(offsetof(SyncAnimWithBgmChapterConfig, x2PhaseConfig) == 0x20, "SyncAnimWithBgmChapterConfig.x2PhaseConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
