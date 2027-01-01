#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_GACHACUTSCENECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F79AC80)
#define RPG_GAMECORE_GACHACUTSCENECONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F79AAE0)

namespace RPG::GameCore {
namespace offsets {
struct GachaCutsceneConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17880u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TicketTrackNameSuffix = 0x10u;
    static constexpr ::std::size_t kField_RarityTrackNameSuffix = 0x18u;
    static constexpr ::std::size_t kField_EnviroProfile = 0x20u;
    static constexpr ::std::size_t kField_NormalTimelineConfig = 0x28u;
    static constexpr ::std::size_t kField_SuperRareTimelineConfig = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F79AC80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F79AAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaCutsceneConfig_TypeDefinitionIndex = 17880u;
#pragma pack(push, 1)
class GachaCutsceneConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* TicketTrackNameSuffix; // 0x10
    ::System::String* RarityTrackNameSuffix; // 0x18
    ::System::String* EnviroProfile; // 0x20
    ::RPG::GameCore::GachaTimelineConfig* NormalTimelineConfig; // 0x28
    ::RPG::GameCore::GachaTimelineConfig* SuperRareTimelineConfig; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F79AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GACHACUTSCENECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GACHACUTSCENECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GachaCutsceneConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F79AAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GachaCutsceneConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GACHACUTSCENECONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GachaCutsceneConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GACHACUTSCENECONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaCutsceneConfig) == 0x38, "GachaCutsceneConfig size mismatch");
static_assert(offsetof(GachaCutsceneConfig, TicketTrackNameSuffix) == 0x10, "GachaCutsceneConfig.TicketTrackNameSuffix offset mismatch");
static_assert(offsetof(GachaCutsceneConfig, RarityTrackNameSuffix) == 0x18, "GachaCutsceneConfig.RarityTrackNameSuffix offset mismatch");
static_assert(offsetof(GachaCutsceneConfig, EnviroProfile) == 0x20, "GachaCutsceneConfig.EnviroProfile offset mismatch");
static_assert(offsetof(GachaCutsceneConfig, NormalTimelineConfig) == 0x28, "GachaCutsceneConfig.NormalTimelineConfig offset mismatch");
static_assert(offsetof(GachaCutsceneConfig, SuperRareTimelineConfig) == 0x30, "GachaCutsceneConfig.SuperRareTimelineConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
