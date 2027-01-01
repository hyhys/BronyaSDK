#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CHARACTEROUTFITPENDANT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6342E0)
#define RPG_GAMECORE_CHARACTEROUTFITPENDANT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F634090)

namespace RPG::GameCore {
namespace offsets {
struct CharacterOutfitPendant_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18272u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttachPoint = 0x10u;
    static constexpr ::std::size_t kField_LocalPositionOffset = 0x18u;
    static constexpr ::std::size_t kField_LocalRotationOffset = 0x24u;
    static constexpr ::std::size_t kField_LocalScale = 0x30u;
    static constexpr ::std::size_t kField_PrefabPath = 0x38u;
    static constexpr ::std::size_t kField_IsEffect = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6342E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F634090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterOutfitPendant_TypeDefinitionIndex = 18272u;
#pragma pack(push, 1)
class CharacterOutfitPendant : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* AttachPoint; // 0x10
    ::RPG::MVector3 LocalPositionOffset; // 0x18
    ::RPG::MVector3 LocalRotationOffset; // 0x24
    ::System::Single LocalScale; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* PrefabPath; // 0x38
    ::System::Boolean IsEffect; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6342E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITPENDANT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITPENDANT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterOutfitPendant**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F634090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterOutfitPendant** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITPENDANT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterOutfitPendant**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITPENDANT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterOutfitPendant) == 0x48, "CharacterOutfitPendant size mismatch");
static_assert(offsetof(CharacterOutfitPendant, AttachPoint) == 0x10, "CharacterOutfitPendant.AttachPoint offset mismatch");
static_assert(offsetof(CharacterOutfitPendant, LocalPositionOffset) == 0x18, "CharacterOutfitPendant.LocalPositionOffset offset mismatch");
static_assert(offsetof(CharacterOutfitPendant, LocalRotationOffset) == 0x24, "CharacterOutfitPendant.LocalRotationOffset offset mismatch");
static_assert(offsetof(CharacterOutfitPendant, LocalScale) == 0x30, "CharacterOutfitPendant.LocalScale offset mismatch");
static_assert(offsetof(CharacterOutfitPendant, PrefabPath) == 0x38, "CharacterOutfitPendant.PrefabPath offset mismatch");
static_assert(offsetof(CharacterOutfitPendant, IsEffect) == 0x40, "CharacterOutfitPendant.IsEffect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
