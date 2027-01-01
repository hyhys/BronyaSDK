#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE7F4AB0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_AWAKE_OFFSET UNITYSDK_OFFSET(0xE7F3A70)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEINTEXTBUBBLE_OFFSET UNITYSDK_OFFSET(0xE7F3B10)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEINTEXTBUBBLE_OFFSET_2 UNITYSDK_OFFSET(0xE7F3D80)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEINSKILLTEXTBUBBLE_OFFSET UNITYSDK_OFFSET(0xE7F3F40)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEOUTTEXTBUBBLE_OFFSET UNITYSDK_OFFSET(0xE7F4070)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEINFOODBUBBLE_OFFSET UNITYSDK_OFFSET(0xE7F40C0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEOUTFOODBUBBLE_OFFSET UNITYSDK_OFFSET(0xE7F41D0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEINCATBUBBLE_OFFSET UNITYSDK_OFFSET(0xE7F4220)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEOUTCATBUBBLE_OFFSET UNITYSDK_OFFSET(0xE7F43B0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEOUTIMAGEBUBBLES_OFFSET UNITYSDK_OFFSET(0xE7F4400)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_GETSUPPORTBUBBLETRANSFORM_OFFSET UNITYSDK_OFFSET(0xE7F4470)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEININELLIPSESUPPORTBUBBLE_OFFSET UNITYSDK_OFFSET(0xE7F4530)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEOUTINELLIPSESUPPORTBUBBLE_OFFSET UNITYSDK_OFFSET(0xE7F4580)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_UPDATE_OFFSET UNITYSDK_OFFSET(0xE7F45D0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FCNKILHPCOJ_OFFSET UNITYSDK_OFFSET(0xE7F3BD0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FOODGCBGIIO_OFFSET UNITYSDK_OFFSET(0xE7F4A00)

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct CakeRaceGameplayTalkBubbleMonoView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82471u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TextBubble = 0x18u;
    static constexpr ::std::size_t kField_m_SkillTextBubble = 0x20u;
    static constexpr ::std::size_t kField_m_FoodBubble = 0x28u;
    static constexpr ::std::size_t kField_m_CatBubble = 0x30u;
    static constexpr ::std::size_t kField_m_SupportBubble = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7F4AB0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE7F3A70u;
    static constexpr ::std::uintptr_t kRva_FadeInTextBubble = 0xE7F3B10u;
    static constexpr ::std::uintptr_t kRva_FadeInTextBubble_2 = 0xE7F3D80u;
    static constexpr ::std::uintptr_t kRva_FadeInSkillTextBubble = 0xE7F3F40u;
    static constexpr ::std::uintptr_t kRva_FadeOutTextBubble = 0xE7F4070u;
    static constexpr ::std::uintptr_t kRva_FadeInFoodBubble = 0xE7F40C0u;
    static constexpr ::std::uintptr_t kRva_FadeOutFoodBubble = 0xE7F41D0u;
    static constexpr ::std::uintptr_t kRva_FadeInCatBubble = 0xE7F4220u;
    static constexpr ::std::uintptr_t kRva_FadeOutCatBubble = 0xE7F43B0u;
    static constexpr ::std::uintptr_t kRva_FadeOutImageBubbles = 0xE7F4400u;
    static constexpr ::std::uintptr_t kRva_GetSupportBubbleTransform = 0xE7F4470u;
    static constexpr ::std::uintptr_t kRva_FadeInInEllipseSupportBubble = 0xE7F4530u;
    static constexpr ::std::uintptr_t kRva_FadeOutInEllipseSupportBubble = 0xE7F4580u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE7F45D0u;
    static constexpr ::std::uintptr_t kRva_FCNKILHPCOJ = 0xE7F3BD0u;
    static constexpr ::std::uintptr_t kRva_FOODGCBGIIO = 0xE7F4A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceGameplayTalkBubbleMonoView_TypeDefinitionIndex = 82471u;
#pragma pack(push, 1)
class CakeRaceGameplayTalkBubbleMonoView : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::LittleGame::CakeRace::CakeRaceTextBubbleMonoView* m_TextBubble; // 0x18
    ::RPG::Client::LittleGame::CakeRace::CakeRaceSkillTextBubbleMonoView* m_SkillTextBubble; // 0x20
    ::RPG::Client::LittleGame::CakeRace::CakeRaceFoodBubbleMonoView* m_FoodBubble; // 0x28
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCatBubbleMonoView* m_CatBubble; // 0x30
    ::RPG::Client::LittleGame::CakeRace::CakeRaceSupportBubbleMonoView* m_SupportBubble; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7F4AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE7F3A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FadeInTextBubble = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FadeInTextBubble { static constexpr ::std::uintptr_t rva = 0xE7F3B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FadeInTextBubble"; using Fn = Fn_FadeInTextBubble; };
    ::System::Void FadeInTextBubble(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEINTEXTBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEINTEXTBUBBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FadeInTextBubble_2 = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_FadeInTextBubble_2 { static constexpr ::std::uintptr_t rva = 0xE7F3D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FadeInTextBubble"; using Fn = Fn_FadeInTextBubble_2; };
    ::System::Void FadeInTextBubble_2(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEINTEXTBUBBLE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEINTEXTBUBBLE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FadeInSkillTextBubble = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_FadeInSkillTextBubble { static constexpr ::std::uintptr_t rva = 0xE7F3F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FadeInSkillTextBubble"; using Fn = Fn_FadeInSkillTextBubble; };
    ::System::Void FadeInSkillTextBubble(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEINSKILLTEXTBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEINSKILLTEXTBUBBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FadeOutTextBubble = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FadeOutTextBubble { static constexpr ::std::uintptr_t rva = 0xE7F4070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FadeOutTextBubble"; using Fn = Fn_FadeOutTextBubble; };
    ::System::Void FadeOutTextBubble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEOUTTEXTBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEOUTTEXTBUBBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FadeInFoodBubble = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FadeInFoodBubble { static constexpr ::std::uintptr_t rva = 0xE7F40C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FadeInFoodBubble"; using Fn = Fn_FadeInFoodBubble; };
    ::System::Void FadeInFoodBubble(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEINFOODBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEINFOODBUBBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FadeOutFoodBubble = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FadeOutFoodBubble { static constexpr ::std::uintptr_t rva = 0xE7F41D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FadeOutFoodBubble"; using Fn = Fn_FadeOutFoodBubble; };
    ::System::Void FadeOutFoodBubble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEOUTFOODBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEOUTFOODBUBBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FadeInCatBubble = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FadeInCatBubble { static constexpr ::std::uintptr_t rva = 0xE7F4220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FadeInCatBubble"; using Fn = Fn_FadeInCatBubble; };
    ::System::Void FadeInCatBubble(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEINCATBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEINCATBUBBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FadeOutCatBubble = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FadeOutCatBubble { static constexpr ::std::uintptr_t rva = 0xE7F43B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FadeOutCatBubble"; using Fn = Fn_FadeOutCatBubble; };
    ::System::Void FadeOutCatBubble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEOUTCATBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEOUTCATBUBBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FadeOutImageBubbles = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FadeOutImageBubbles { static constexpr ::std::uintptr_t rva = 0xE7F4400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FadeOutImageBubbles"; using Fn = Fn_FadeOutImageBubbles; };
    ::System::Void FadeOutImageBubbles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEOUTIMAGEBUBBLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEOUTIMAGEBUBBLES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSupportBubbleTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSupportBubbleTransform { static constexpr ::std::uintptr_t rva = 0xE7F4470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSupportBubbleTransform"; using Fn = Fn_GetSupportBubbleTransform; };
    ::UnityEngine::Transform* GetSupportBubbleTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_GETSUPPORTBUBBLETRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_GETSUPPORTBUBBLETRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FadeInInEllipseSupportBubble = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FadeInInEllipseSupportBubble { static constexpr ::std::uintptr_t rva = 0xE7F4530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FadeInInEllipseSupportBubble"; using Fn = Fn_FadeInInEllipseSupportBubble; };
    ::System::Void FadeInInEllipseSupportBubble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEININELLIPSESUPPORTBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEININELLIPSESUPPORTBUBBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FadeOutInEllipseSupportBubble = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FadeOutInEllipseSupportBubble { static constexpr ::std::uintptr_t rva = 0xE7F4580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FadeOutInEllipseSupportBubble"; using Fn = Fn_FadeOutInEllipseSupportBubble; };
    ::System::Void FadeOutInEllipseSupportBubble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEOUTINELLIPSESUPPORTBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FADEOUTINELLIPSESUPPORTBUBBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE7F45D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCNKILHPCOJ = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceBaseBubbleMonoView*, const ::MethodInfo*);
    struct Hook_FCNKILHPCOJ { static constexpr ::std::uintptr_t rva = 0xE7F3BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCNKILHPCOJ"; using Fn = Fn_FCNKILHPCOJ; };
    ::System::Boolean FCNKILHPCOJ(::RPG::Client::LittleGame::CakeRace::CakeRaceBaseBubbleMonoView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FCNKILHPCOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceBaseBubbleMonoView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FCNKILHPCOJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOODGCBGIIO = ::RPG::Client::LittleGame::CakeRace::CakeRaceBaseBubbleMonoView* (*)(void*, const ::MethodInfo*);
    struct Hook_FOODGCBGIIO { static constexpr ::std::uintptr_t rva = 0xE7F4A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOODGCBGIIO"; using Fn = Fn_FOODGCBGIIO; };
    ::RPG::Client::LittleGame::CakeRace::CakeRaceBaseBubbleMonoView* FOODGCBGIIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FOODGCBGIIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::CakeRace::CakeRaceBaseBubbleMonoView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEGAMEPLAYTALKBUBBLEMONOVIEW_FOODGCBGIIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceGameplayTalkBubbleMonoView) == 0x40, "CakeRaceGameplayTalkBubbleMonoView size mismatch");
static_assert(offsetof(CakeRaceGameplayTalkBubbleMonoView, m_TextBubble) == 0x18, "CakeRaceGameplayTalkBubbleMonoView.m_TextBubble offset mismatch");
static_assert(offsetof(CakeRaceGameplayTalkBubbleMonoView, m_SkillTextBubble) == 0x20, "CakeRaceGameplayTalkBubbleMonoView.m_SkillTextBubble offset mismatch");
static_assert(offsetof(CakeRaceGameplayTalkBubbleMonoView, m_FoodBubble) == 0x28, "CakeRaceGameplayTalkBubbleMonoView.m_FoodBubble offset mismatch");
static_assert(offsetof(CakeRaceGameplayTalkBubbleMonoView, m_CatBubble) == 0x30, "CakeRaceGameplayTalkBubbleMonoView.m_CatBubble offset mismatch");
static_assert(offsetof(CakeRaceGameplayTalkBubbleMonoView, m_SupportBubble) == 0x38, "CakeRaceGameplayTalkBubbleMonoView.m_SupportBubble offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::CakeRace
