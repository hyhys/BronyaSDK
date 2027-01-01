#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVE_CHARACTERSTORYMOVESEQUENCECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFD7C5B0)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVE_CHARACTERSTORYMOVESEQUENCECONFIG_PAABEMLAHOL_OFFSET UNITYSDK_OFFSET(0xFD7C2D0)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVE_CHARACTERSTORYMOVESEQUENCECONFIG_PAABEMLAHOL_OFFSET_2 UNITYSDK_OFFSET(0xFD7C440)

namespace RPGTools::Timeline::CharacterStoryMove {
namespace offsets {
struct CharacterStoryMoveSequenceConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50621u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarSequences = 0x18u;
    static constexpr ::std::size_t kField_NPCSequences = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD7C5B0u;
    static constexpr ::std::uintptr_t kRva_PAABEMLAHOL = 0xFD7C2D0u;
    static constexpr ::std::uintptr_t kRva_PAABEMLAHOL_2 = 0xFD7C440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterStoryMoveSequenceConfig_TypeDefinitionIndex = 50621u;
#pragma pack(push, 1)
class CharacterStoryMoveSequenceConfig : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppArray<::RPGTools::Timeline::CharacterStoryMove::AvatarStoryMoveSequenceConfig*>* AvatarSequences; // 0x18
    ::Il2CppArray<::RPGTools::Timeline::CharacterStoryMove::NPCStoryMoveSequenceConfig*>* NPCSequences; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD7C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVE_CHARACTERSTORYMOVESEQUENCECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVE_CHARACTERSTORYMOVESEQUENCECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAABEMLAHOL = ::RPGTools::Timeline::CharacterStoryMove::AvatarStoryMoveSequence* (*)(void*, ::System::String*, ::RPG::GameCore::BodySize, const ::MethodInfo*);
    struct Hook_PAABEMLAHOL { static constexpr ::std::uintptr_t rva = 0xFD7C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAABEMLAHOL"; using Fn = Fn_PAABEMLAHOL; };
    ::RPGTools::Timeline::CharacterStoryMove::AvatarStoryMoveSequence* PAABEMLAHOL(::System::String* a1, ::RPG::GameCore::BodySize a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVE_CHARACTERSTORYMOVESEQUENCECONFIG_PAABEMLAHOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::CharacterStoryMove::AvatarStoryMoveSequence* (*)(void*, ::System::String*, ::RPG::GameCore::BodySize, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVE_CHARACTERSTORYMOVESEQUENCECONFIG_PAABEMLAHOL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PAABEMLAHOL_2 = ::RPGTools::Timeline::CharacterStoryMove::NPCStoryMoveSequence* (*)(void*, ::System::String*, ::RPG::GameCore::NPCBodySize, const ::MethodInfo*);
    struct Hook_PAABEMLAHOL_2 { static constexpr ::std::uintptr_t rva = 0xFD7C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAABEMLAHOL"; using Fn = Fn_PAABEMLAHOL_2; };
    ::RPGTools::Timeline::CharacterStoryMove::NPCStoryMoveSequence* PAABEMLAHOL_2(::System::String* a1, ::RPG::GameCore::NPCBodySize a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVE_CHARACTERSTORYMOVESEQUENCECONFIG_PAABEMLAHOL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::CharacterStoryMove::NPCStoryMoveSequence* (*)(void*, ::System::String*, ::RPG::GameCore::NPCBodySize, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVE_CHARACTERSTORYMOVESEQUENCECONFIG_PAABEMLAHOL_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterStoryMoveSequenceConfig) == 0x28, "CharacterStoryMoveSequenceConfig size mismatch");
static_assert(offsetof(CharacterStoryMoveSequenceConfig, AvatarSequences) == 0x18, "CharacterStoryMoveSequenceConfig.AvatarSequences offset mismatch");
static_assert(offsetof(CharacterStoryMoveSequenceConfig, NPCSequences) == 0x20, "CharacterStoryMoveSequenceConfig.NPCSequences offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::CharacterStoryMove
