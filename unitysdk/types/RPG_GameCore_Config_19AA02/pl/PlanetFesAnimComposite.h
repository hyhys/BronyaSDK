#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlanetFesAnimTypeEnum.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PLANETFESANIMCOMPOSITE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E3CF0)
#define RPG_GAMECORE_PLANETFESANIMCOMPOSITE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9E39D0)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesAnimComposite_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16842u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_Probility = 0x14u;
    static constexpr ::std::size_t kField_FaceAnimName = 0x18u;
    static constexpr ::std::size_t kField_HandAnimName = 0x20u;
    static constexpr ::std::size_t kField_MoveAnimName = 0x28u;
    static constexpr ::std::size_t kField_ActionAnimName = 0x30u;
    static constexpr ::std::size_t kField_TalkBubbleText = 0x38u;
    static constexpr ::std::size_t kField_EmojiEffectID = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E3CF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9E39D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesAnimComposite_TypeDefinitionIndex = 16842u;
#pragma pack(push, 1)
class PlanetFesAnimComposite : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::PlanetFesAnimTypeEnum Type; // 0x10
    ::System::UInt32 Probility; // 0x14
    ::System::String* FaceAnimName; // 0x18
    ::System::String* HandAnimName; // 0x20
    ::System::String* MoveAnimName; // 0x28
    ::System::String* ActionAnimName; // 0x30
    ::RPG::Client::TextID TalkBubbleText; // 0x38
    ::System::UInt32 EmojiEffectID; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E3CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESANIMCOMPOSITE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESANIMCOMPOSITE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesAnimComposite**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9E39D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesAnimComposite** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESANIMCOMPOSITE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesAnimComposite**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESANIMCOMPOSITE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesAnimComposite) == 0x50, "PlanetFesAnimComposite size mismatch");
static_assert(offsetof(PlanetFesAnimComposite, Type) == 0x10, "PlanetFesAnimComposite.Type offset mismatch");
static_assert(offsetof(PlanetFesAnimComposite, Probility) == 0x14, "PlanetFesAnimComposite.Probility offset mismatch");
static_assert(offsetof(PlanetFesAnimComposite, FaceAnimName) == 0x18, "PlanetFesAnimComposite.FaceAnimName offset mismatch");
static_assert(offsetof(PlanetFesAnimComposite, HandAnimName) == 0x20, "PlanetFesAnimComposite.HandAnimName offset mismatch");
static_assert(offsetof(PlanetFesAnimComposite, MoveAnimName) == 0x28, "PlanetFesAnimComposite.MoveAnimName offset mismatch");
static_assert(offsetof(PlanetFesAnimComposite, ActionAnimName) == 0x30, "PlanetFesAnimComposite.ActionAnimName offset mismatch");
static_assert(offsetof(PlanetFesAnimComposite, TalkBubbleText) == 0x38, "PlanetFesAnimComposite.TalkBubbleText offset mismatch");
static_assert(offsetof(PlanetFesAnimComposite, EmojiEffectID) == 0x48, "PlanetFesAnimComposite.EmojiEffectID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
