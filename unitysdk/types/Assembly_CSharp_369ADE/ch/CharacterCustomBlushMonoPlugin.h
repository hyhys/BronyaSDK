#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHARACTERCUSTOMBLUSHMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xDC64760)

namespace RPG::Client {
namespace offsets {
struct CharacterCustomBlushMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73442u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BodyMask = 0x30u;
    static constexpr ::std::size_t kField_MaterialIndex = 0x38u;
    static constexpr ::std::size_t kField_Blush1 = 0x40u;
    static constexpr ::std::size_t kField_Blush2 = 0x48u;
    static constexpr ::std::size_t kField_BlushClipMultiplier = 0x50u;
    static constexpr ::std::size_t kField_LockedTransforms = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC64760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterCustomBlushMonoPlugin_TypeDefinitionIndex = 73442u;
#pragma pack(push, 1)
class CharacterCustomBlushMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::GameObject* BodyMask; // 0x30
    ::System::Int32 MaterialIndex; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::Transform* Blush1; // 0x40
    ::UnityEngine::Transform* Blush2; // 0x48
    ::System::Single BlushClipMultiplier; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::Il2CppArray<::RPG::Client::BlushLockedTransformEntry*>* LockedTransforms; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC64760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERCUSTOMBLUSHMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERCUSTOMBLUSHMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterCustomBlushMonoPlugin) == 0x60, "CharacterCustomBlushMonoPlugin size mismatch");
static_assert(offsetof(CharacterCustomBlushMonoPlugin, BodyMask) == 0x30, "CharacterCustomBlushMonoPlugin.BodyMask offset mismatch");
static_assert(offsetof(CharacterCustomBlushMonoPlugin, MaterialIndex) == 0x38, "CharacterCustomBlushMonoPlugin.MaterialIndex offset mismatch");
static_assert(offsetof(CharacterCustomBlushMonoPlugin, Blush1) == 0x40, "CharacterCustomBlushMonoPlugin.Blush1 offset mismatch");
static_assert(offsetof(CharacterCustomBlushMonoPlugin, Blush2) == 0x48, "CharacterCustomBlushMonoPlugin.Blush2 offset mismatch");
static_assert(offsetof(CharacterCustomBlushMonoPlugin, BlushClipMultiplier) == 0x50, "CharacterCustomBlushMonoPlugin.BlushClipMultiplier offset mismatch");
static_assert(offsetof(CharacterCustomBlushMonoPlugin, LockedTransforms) == 0x58, "CharacterCustomBlushMonoPlugin.LockedTransforms offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
