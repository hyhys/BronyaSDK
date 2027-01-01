#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LidAnimEvent.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/StateMachineBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTLIDANIMREPORTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE843390)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTLIDANIMREPORTER_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0xE843280)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertLidAnimReporter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81671u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Event = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE843390u;
    static constexpr ::std::uintptr_t kRva_OnStateEnter = 0xE843280u;
    static constexpr int kSlot_OnStateEnter = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertLidAnimReporter_TypeDefinitionIndex = 81671u;
#pragma pack(push, 1)
class ComicDessertLidAnimReporter : public ::UnityEngine::StateMachineBehaviour {
public:
    ::RPG::Client::LittleGame::ComicDessert::LidAnimEvent m_Event; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE843390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTLIDANIMREPORTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTLIDANIMREPORTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStateEnter = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateEnter { static constexpr ::std::uintptr_t rva = 0xE843280u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnStateEnter"; using Fn = Fn_OnStateEnter; };
    ::System::Void OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTLIDANIMREPORTER_ONSTATEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTLIDANIMREPORTER_ONSTATEENTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertLidAnimReporter) == 0x20, "ComicDessertLidAnimReporter size mismatch");
static_assert(offsetof(ComicDessertLidAnimReporter, m_Event) == 0x18, "ComicDessertLidAnimReporter.m_Event offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
