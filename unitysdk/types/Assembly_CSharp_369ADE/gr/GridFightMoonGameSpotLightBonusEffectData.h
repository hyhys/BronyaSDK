#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTBONUSEFFECTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE52AFE0)

namespace RPG::Client {
namespace offsets {
struct GridFightMoonGameSpotLightBonusEffectData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68409u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TraitIconPath = 0x10u;
    static constexpr ::std::size_t kField_Bonus = 0x18u;
    static constexpr ::std::size_t kField_TraitID = 0x20u;
    static constexpr ::std::size_t kField_HasGranted = 0x24u;
    static constexpr ::std::size_t kField_TitleTextID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE52AFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightMoonGameSpotLightBonusEffectData_TypeDefinitionIndex = 68409u;
#pragma pack(push, 1)
class GridFightMoonGameSpotLightBonusEffectData : public ::Il2CppObject {
public:
    ::System::String* TraitIconPath; // 0x10
    ::RPG::Client::GridFightBonusResultData* Bonus; // 0x18
    ::System::UInt32 TraitID; // 0x20
    ::System::Boolean HasGranted; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::Client::TextID TitleTextID; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE52AFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTBONUSEFFECTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTBONUSEFFECTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightMoonGameSpotLightBonusEffectData) == 0x38, "GridFightMoonGameSpotLightBonusEffectData size mismatch");
static_assert(offsetof(GridFightMoonGameSpotLightBonusEffectData, TraitIconPath) == 0x10, "GridFightMoonGameSpotLightBonusEffectData.TraitIconPath offset mismatch");
static_assert(offsetof(GridFightMoonGameSpotLightBonusEffectData, Bonus) == 0x18, "GridFightMoonGameSpotLightBonusEffectData.Bonus offset mismatch");
static_assert(offsetof(GridFightMoonGameSpotLightBonusEffectData, TraitID) == 0x20, "GridFightMoonGameSpotLightBonusEffectData.TraitID offset mismatch");
static_assert(offsetof(GridFightMoonGameSpotLightBonusEffectData, HasGranted) == 0x24, "GridFightMoonGameSpotLightBonusEffectData.HasGranted offset mismatch");
static_assert(offsetof(GridFightMoonGameSpotLightBonusEffectData, TitleTextID) == 0x28, "GridFightMoonGameSpotLightBonusEffectData.TitleTextID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
