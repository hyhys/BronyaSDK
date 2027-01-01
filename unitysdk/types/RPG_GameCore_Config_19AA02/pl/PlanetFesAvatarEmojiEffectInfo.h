#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PLANETFESAVATAREMOJIEFFECTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E4470)
#define RPG_GAMECORE_PLANETFESAVATAREMOJIEFFECTINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9E42F0)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesAvatarEmojiEffectInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16844u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectID = 0x10u;
    static constexpr ::std::size_t kField_Duration = 0x14u;
    static constexpr ::std::size_t kField_EmojiEffectPrefabPath = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E4470u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9E42F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesAvatarEmojiEffectInfo_TypeDefinitionIndex = 16844u;
#pragma pack(push, 1)
class PlanetFesAvatarEmojiEffectInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 EffectID; // 0x10
    ::System::Single Duration; // 0x14
    ::System::String* EmojiEffectPrefabPath; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E4470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESAVATAREMOJIEFFECTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESAVATAREMOJIEFFECTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesAvatarEmojiEffectInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9E42F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesAvatarEmojiEffectInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESAVATAREMOJIEFFECTINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesAvatarEmojiEffectInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESAVATAREMOJIEFFECTINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesAvatarEmojiEffectInfo) == 0x20, "PlanetFesAvatarEmojiEffectInfo size mismatch");
static_assert(offsetof(PlanetFesAvatarEmojiEffectInfo, EffectID) == 0x10, "PlanetFesAvatarEmojiEffectInfo.EffectID offset mismatch");
static_assert(offsetof(PlanetFesAvatarEmojiEffectInfo, Duration) == 0x14, "PlanetFesAvatarEmojiEffectInfo.Duration offset mismatch");
static_assert(offsetof(PlanetFesAvatarEmojiEffectInfo, EmojiEffectPrefabPath) == 0x18, "PlanetFesAvatarEmojiEffectInfo.EmojiEffectPrefabPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
