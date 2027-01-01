#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_NPCAPPEARANCEPRESET_CTOR_OFFSET UNITYSDK_OFFSET(0x1F994020)
#define RPG_GAMECORE_NPCAPPEARANCEPRESET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F993E60)

namespace RPG::GameCore {
namespace offsets {
struct NPCAppearancePreset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18247u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_OverrideReplaceMaterialKeyList = 0x18u;
    static constexpr ::std::size_t kField_SFXOnLoad = 0x20u;
    static constexpr ::std::size_t kField_AdditiveResidentEffect = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F994020u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F993E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPCAppearancePreset_TypeDefinitionIndex = 18247u;
#pragma pack(push, 1)
class NPCAppearancePreset : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::Il2CppArray<::System::String*>* OverrideReplaceMaterialKeyList; // 0x18
    ::System::String* SFXOnLoad; // 0x20
    ::Il2CppArray<::RPG::GameCore::EffectConfig*>* AdditiveResidentEffect; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F994020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCAPPEARANCEPRESET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCAPPEARANCEPRESET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NPCAppearancePreset**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F993E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::NPCAppearancePreset** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCAPPEARANCEPRESET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NPCAppearancePreset**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCAPPEARANCEPRESET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPCAppearancePreset) == 0x30, "NPCAppearancePreset size mismatch");
static_assert(offsetof(NPCAppearancePreset, Name) == 0x10, "NPCAppearancePreset.Name offset mismatch");
static_assert(offsetof(NPCAppearancePreset, OverrideReplaceMaterialKeyList) == 0x18, "NPCAppearancePreset.OverrideReplaceMaterialKeyList offset mismatch");
static_assert(offsetof(NPCAppearancePreset, SFXOnLoad) == 0x20, "NPCAppearancePreset.SFXOnLoad offset mismatch");
static_assert(offsetof(NPCAppearancePreset, AdditiveResidentEffect) == 0x28, "NPCAppearancePreset.AdditiveResidentEffect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
