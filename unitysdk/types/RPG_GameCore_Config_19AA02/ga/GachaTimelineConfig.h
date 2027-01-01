#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_GACHATIMELINECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F79D6F0)
#define RPG_GAMECORE_GACHATIMELINECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F79AC90)

namespace RPG::GameCore {
namespace offsets {
struct GachaTimelineConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17881u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TicketMaterialDict = 0x10u;
    static constexpr ::std::size_t kField_MuteRarityTrackNamesDict = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F79D6F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F79AC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaTimelineConfig_TypeDefinitionIndex = 17881u;
#pragma pack(push, 1)
class GachaTimelineConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::String*>* TicketMaterialDict; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::ItemRarity, ::RPG::GameCore::TrackNameList*>* MuteRarityTrackNamesDict; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F79D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GACHATIMELINECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GACHATIMELINECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GachaTimelineConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F79AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GachaTimelineConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GACHATIMELINECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GachaTimelineConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GACHATIMELINECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaTimelineConfig) == 0x20, "GachaTimelineConfig size mismatch");
static_assert(offsetof(GachaTimelineConfig, TicketMaterialDict) == 0x10, "GachaTimelineConfig.TicketMaterialDict offset mismatch");
static_assert(offsetof(GachaTimelineConfig, MuteRarityTrackNamesDict) == 0x18, "GachaTimelineConfig.MuteRarityTrackNamesDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
