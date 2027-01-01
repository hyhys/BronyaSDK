#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_ATLASFACEEMOTIONBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD5EA10)
#define RPGTOOLS_TIMELINE_ATLASFACEEMOTIONBEHAVIOUR_GET_CHARACTERUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xFD5E850)
#define RPGTOOLS_TIMELINE_ATLASFACEEMOTIONBEHAVIOUR_SET_CHARACTERUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xFD5E860)
#define RPGTOOLS_TIMELINE_ATLASFACEEMOTIONBEHAVIOUR_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xFD5E870)
#define RPGTOOLS_TIMELINE_ATLASFACEEMOTIONBEHAVIOUR_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xFD5E880)
#define RPGTOOLS_TIMELINE_ATLASFACEEMOTIONBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFD5E890)
#define RPGTOOLS_TIMELINE_ATLASFACEEMOTIONBEHAVIOUR_HNIBELOIPOD_OFFSET UNITYSDK_OFFSET(0xFD5E930)

namespace RPGTools::Timeline {
namespace offsets {
struct AtlasFaceEmotionBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49913u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CharacterUniqueName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD5EA10u;
    static constexpr ::std::uintptr_t kRva_get_CharacterUniqueName = 0xFD5E850u;
    static constexpr ::std::uintptr_t kRva_set_CharacterUniqueName = 0xFD5E860u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xFD5E870u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xFD5E880u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFD5E890u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_HNIBELOIPOD = 0xFD5E930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AtlasFaceEmotionBehaviour_TypeDefinitionIndex = 49913u;
#pragma pack(push, 1)
class AtlasFaceEmotionBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::String* m_CharacterUniqueName_k_u_BackingField; // 0x10
    ::RPG::GameCore::CharacterAtlasFaceEmotion* m_Config_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD5EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ATLASFACEEMOTIONBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ATLASFACEEMOTIONBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CharacterUniqueName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterUniqueName { static constexpr ::std::uintptr_t rva = 0xFD5E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterUniqueName"; using Fn = Fn_get_CharacterUniqueName; };
    ::System::String* get_CharacterUniqueName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ATLASFACEEMOTIONBEHAVIOUR_GET_CHARACTERUNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ATLASFACEEMOTIONBEHAVIOUR_GET_CHARACTERUNIQUENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CharacterUniqueName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CharacterUniqueName { static constexpr ::std::uintptr_t rva = 0xFD5E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CharacterUniqueName"; using Fn = Fn_set_CharacterUniqueName; };
    ::System::Void set_CharacterUniqueName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ATLASFACEEMOTIONBEHAVIOUR_SET_CHARACTERUNIQUENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ATLASFACEEMOTIONBEHAVIOUR_SET_CHARACTERUNIQUENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::CharacterAtlasFaceEmotion* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xFD5E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::CharacterAtlasFaceEmotion* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ATLASFACEEMOTIONBEHAVIOUR_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterAtlasFaceEmotion* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ATLASFACEEMOTIONBEHAVIOUR_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::GameCore::CharacterAtlasFaceEmotion*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xFD5E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::GameCore::CharacterAtlasFaceEmotion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ATLASFACEEMOTIONBEHAVIOUR_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterAtlasFaceEmotion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ATLASFACEEMOTIONBEHAVIOUR_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFD5E890u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ATLASFACEEMOTIONBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ATLASFACEEMOTIONBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_HNIBELOIPOD = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HNIBELOIPOD { static constexpr ::std::uintptr_t rva = 0xFD5E930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNIBELOIPOD"; using Fn = Fn_HNIBELOIPOD; };
    ::System::Void HNIBELOIPOD(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ATLASFACEEMOTIONBEHAVIOUR_HNIBELOIPOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ATLASFACEEMOTIONBEHAVIOUR_HNIBELOIPOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AtlasFaceEmotionBehaviour) == 0x20, "AtlasFaceEmotionBehaviour size mismatch");
static_assert(offsetof(AtlasFaceEmotionBehaviour, m_CharacterUniqueName_k_u_BackingField) == 0x10, "AtlasFaceEmotionBehaviour.m_CharacterUniqueName_k_u_BackingField offset mismatch");
static_assert(offsetof(AtlasFaceEmotionBehaviour, m_Config_k_u_BackingField) == 0x18, "AtlasFaceEmotionBehaviour.m_Config_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
