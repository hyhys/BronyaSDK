#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CakeRaceBaseBubbleMonoView.h"

#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACESUPPORTBUBBLEMONOVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE7F5680)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACESUPPORTBUBBLEMONOVIEW_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0xE7F5630)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACESUPPORTBUBBLEMONOVIEW_GETANCHORTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE7F44E0)

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct CakeRaceSupportBubbleMonoView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82459u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7F5680u;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0xE7F5630u;
    static constexpr int kSlot_JBIOGKPHKKC = 6;
    static constexpr ::std::uintptr_t kRva_GetAnchorTransform = 0xE7F44E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceSupportBubbleMonoView_TypeDefinitionIndex = 82459u;
#pragma pack(push, 1)
class CakeRaceSupportBubbleMonoView : public ::RPG::Client::LittleGame::CakeRace::CakeRaceBaseBubbleMonoView {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7F5680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACESUPPORTBUBBLEMONOVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACESUPPORTBUBBLEMONOVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBIOGKPHKKC = ::RPG::Client::LittleGame::CakeRace::CakeRaceGameplayBubbleType (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0xE7F5630u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::RPG::Client::LittleGame::CakeRace::CakeRaceGameplayBubbleType JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACESUPPORTBUBBLEMONOVIEW_JBIOGKPHKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::CakeRace::CakeRaceGameplayBubbleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACESUPPORTBUBBLEMONOVIEW_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::CakeRace::CakeRaceGameplayBubbleType CallVirtual_JBIOGKPHKKC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::CakeRace::CakeRaceGameplayBubbleType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetAnchorTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAnchorTransform { static constexpr ::std::uintptr_t rva = 0xE7F44E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnchorTransform"; using Fn = Fn_GetAnchorTransform; };
    ::UnityEngine::Transform* GetAnchorTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACESUPPORTBUBBLEMONOVIEW_GETANCHORTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACESUPPORTBUBBLEMONOVIEW_GETANCHORTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceSupportBubbleMonoView) == 0x28, "CakeRaceSupportBubbleMonoView size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::CakeRace
