#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChallengeGroupType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEUNLOCKCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBE20F0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEUNLOCKCONTROL_HFNKNOLMOAG_OFFSET UNITYSDK_OFFSET(0xDBE1F50)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEUNLOCKCONTROL_PMNNGMDEDIB_OFFSET UNITYSDK_OFFSET(0xDBE1F90)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEUNLOCKCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xDBE1FE0)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceEntranceUnlockControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86990u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJNDKBNAGBA = 0x18u;
    static constexpr ::std::size_t kField_m_Image = 0x20u;
    static constexpr ::std::size_t kField_m_SmoothMask = 0x28u;
    static constexpr ::std::size_t kField_m_SpriteMemory = 0x30u;
    static constexpr ::std::size_t kField_m_SpriteStory = 0x38u;
    static constexpr ::std::size_t kField_m_SpriteBoss = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBE20F0u;
    static constexpr ::std::uintptr_t kRva_HFNKNOLMOAG = 0xDBE1F50u;
    static constexpr ::std::uintptr_t kRva_PMNNGMDEDIB = 0xDBE1F90u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xDBE1FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceEntranceUnlockControl_TypeDefinitionIndex = 86990u;
#pragma pack(push, 1)
class ChallengeTierceEntranceUnlockControl : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::GameCore::ChallengeGroupType PJNDKBNAGBA; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::UI::Image* m_Image; // 0x20
    ::UnityEngine::UI::SmoothMask* m_SmoothMask; // 0x28
    ::UnityEngine::Sprite* m_SpriteMemory; // 0x30
    ::UnityEngine::Sprite* m_SpriteStory; // 0x38
    ::UnityEngine::Sprite* m_SpriteBoss; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBE20F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEUNLOCKCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEUNLOCKCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFNKNOLMOAG = ::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_HFNKNOLMOAG { static constexpr ::std::uintptr_t rva = 0xDBE1F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFNKNOLMOAG"; using Fn = Fn_HFNKNOLMOAG; };
    ::RPG::GameCore::ChallengeGroupType HFNKNOLMOAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEUNLOCKCONTROL_HFNKNOLMOAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEUNLOCKCONTROL_HFNKNOLMOAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMNNGMDEDIB = ::System::Void (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_PMNNGMDEDIB { static constexpr ::std::uintptr_t rva = 0xDBE1F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMNNGMDEDIB"; using Fn = Fn_PMNNGMDEDIB; };
    ::System::Void PMNNGMDEDIB(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEUNLOCKCONTROL_PMNNGMDEDIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEUNLOCKCONTROL_PMNNGMDEDIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xDBE1FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEUNLOCKCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEUNLOCKCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceEntranceUnlockControl) == 0x48, "ChallengeTierceEntranceUnlockControl size mismatch");
static_assert(offsetof(ChallengeTierceEntranceUnlockControl, PJNDKBNAGBA) == 0x18, "ChallengeTierceEntranceUnlockControl.PJNDKBNAGBA offset mismatch");
static_assert(offsetof(ChallengeTierceEntranceUnlockControl, m_Image) == 0x20, "ChallengeTierceEntranceUnlockControl.m_Image offset mismatch");
static_assert(offsetof(ChallengeTierceEntranceUnlockControl, m_SmoothMask) == 0x28, "ChallengeTierceEntranceUnlockControl.m_SmoothMask offset mismatch");
static_assert(offsetof(ChallengeTierceEntranceUnlockControl, m_SpriteMemory) == 0x30, "ChallengeTierceEntranceUnlockControl.m_SpriteMemory offset mismatch");
static_assert(offsetof(ChallengeTierceEntranceUnlockControl, m_SpriteStory) == 0x38, "ChallengeTierceEntranceUnlockControl.m_SpriteStory offset mismatch");
static_assert(offsetof(ChallengeTierceEntranceUnlockControl, m_SpriteBoss) == 0x40, "ChallengeTierceEntranceUnlockControl.m_SpriteBoss offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
