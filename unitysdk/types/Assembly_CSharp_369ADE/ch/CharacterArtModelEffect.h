#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHARACTERARTMODELEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xDC612C0)

namespace RPG::Client {
namespace offsets {
struct CharacterArtModelEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73430u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ModelEffectFollows = 0x30u;
    static constexpr ::std::size_t kField_ModelEffectAnimators = 0x38u;
    static constexpr ::std::size_t kField_SyncAnimatorSpeed = 0x40u;
    static constexpr ::std::size_t kField_TimeScale = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC612C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterArtModelEffect_TypeDefinitionIndex = 73430u;
#pragma pack(push, 1)
class CharacterArtModelEffect : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppArray<::RPG::Client::CharacterArtModelEffectBehavior__EffectFollow>* ModelEffectFollows; // 0x30
    ::Il2CppArray<::RPG::Client::CharacterArtModelEffectBehavior__NNNPNIBNBJD*>* ModelEffectAnimators; // 0x38
    ::System::Boolean SyncAnimatorSpeed; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single TimeScale; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC612C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERARTMODELEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERARTMODELEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterArtModelEffect) == 0x48, "CharacterArtModelEffect size mismatch");
static_assert(offsetof(CharacterArtModelEffect, ModelEffectFollows) == 0x30, "CharacterArtModelEffect.ModelEffectFollows offset mismatch");
static_assert(offsetof(CharacterArtModelEffect, ModelEffectAnimators) == 0x38, "CharacterArtModelEffect.ModelEffectAnimators offset mismatch");
static_assert(offsetof(CharacterArtModelEffect, SyncAnimatorSpeed) == 0x40, "CharacterArtModelEffect.SyncAnimatorSpeed offset mismatch");
static_assert(offsetof(CharacterArtModelEffect, TimeScale) == 0x44, "CharacterArtModelEffect.TimeScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
