#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_CTOR_OFFSET UNITYSDK_OFFSET(0xFDC71B0)
#define RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFDC5DE0)
#define RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_ONPLAYABLECREATE_OFFSET UNITYSDK_OFFSET(0xFDC5E60)
#define RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0xFDC5F90)
#define RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFDC6030)
#define RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_INDDLFBPNNH_OFFSET UNITYSDK_OFFSET(0xFDC67A0)
#define RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_LCPDJNKDHNJ_OFFSET UNITYSDK_OFFSET(0xFDC6D00)
#define RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_BMIHEGFLGNH_OFFSET UNITYSDK_OFFSET(0xFDC7160)
#define RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_DENPGLJMLDM_OFFSET UNITYSDK_OFFSET(0xFDC6F70)
#define RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_MINHKHNPKHN_OFFSET UNITYSDK_OFFSET(0xFDC68B0)
#define RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_NFLLEAKIJAI_OFFSET UNITYSDK_OFFSET(0xFDC6A90)
#define RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_JBACDOFJABC_OFFSET UNITYSDK_OFFSET(0xFDC6BA0)

namespace RPGTools::Timeline {
namespace offsets {
struct PlayScreenTransferMixer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50114u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TransferData = 0x10u;
    static constexpr ::std::size_t kField_m_Director = 0x18u;
    static constexpr ::std::size_t kField_m_IsPauseByText = 0x20u;
    static constexpr ::std::size_t kField_m_CanResumeByText = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDC71B0u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFDC5DE0u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_OnPlayableCreate = 0xFDC5E60u;
    static constexpr int kSlot_OnPlayableCreate = 15;
    static constexpr ::std::uintptr_t kRva_OnPlayableDestroy = 0xFDC5F90u;
    static constexpr int kSlot_OnPlayableDestroy = 16;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFDC6030u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_INDDLFBPNNH = 0xFDC67A0u;
    static constexpr ::std::uintptr_t kRva_LCPDJNKDHNJ = 0xFDC6D00u;
    static constexpr ::std::uintptr_t kRva_BMIHEGFLGNH = 0xFDC7160u;
    static constexpr ::std::uintptr_t kRva_DENPGLJMLDM = 0xFDC6F70u;
    static constexpr ::std::uintptr_t kRva_MINHKHNPKHN = 0xFDC68B0u;
    static constexpr ::std::uintptr_t kRva_NFLLEAKIJAI = 0xFDC6A90u;
    static constexpr ::std::uintptr_t kRva_JBACDOFJABC = 0xFDC6BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayScreenTransferMixer_TypeDefinitionIndex = 50114u;
#pragma pack(push, 1)
class PlayScreenTransferMixer : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPG::GameCore::PlayScreenTransfer* m_TransferData; // 0x10
    ::UnityEngine::Playables::PlayableDirector* m_Director; // 0x18
    ::System::Boolean m_IsPauseByText; // 0x20
    ::System::Boolean m_CanResumeByText; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDC71B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFDC5DE0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_OnPlayableCreate = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableCreate { static constexpr ::std::uintptr_t rva = 0xFDC5E60u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnPlayableCreate"; using Fn = Fn_OnPlayableCreate; };
    ::System::Void OnPlayableCreate(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_ONPLAYABLECREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_ONPLAYABLECREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableCreate(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OnPlayableDestroy = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableDestroy { static constexpr ::std::uintptr_t rva = 0xFDC5F90u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnPlayableDestroy"; using Fn = Fn_OnPlayableDestroy; };
    ::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_ONPLAYABLEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_ONPLAYABLEDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableDestroy(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFDC6030u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_INDDLFBPNNH = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::RPGTools::Timeline::PlayScreenTransferBehaviour*, ::RPGTools::Timeline::ScreenTransferTextBehaviour*, const ::MethodInfo*);
    struct Hook_INDDLFBPNNH { static constexpr ::std::uintptr_t rva = 0xFDC67A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INDDLFBPNNH"; using Fn = Fn_INDDLFBPNNH; };
    ::System::Void INDDLFBPNNH(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::RPGTools::Timeline::PlayScreenTransferBehaviour* a3, ::RPGTools::Timeline::ScreenTransferTextBehaviour* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_INDDLFBPNNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::RPGTools::Timeline::PlayScreenTransferBehaviour*, ::RPGTools::Timeline::ScreenTransferTextBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_INDDLFBPNNH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LCPDJNKDHNJ = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::RPGTools::Timeline::PlayScreenTransferBehaviour*, ::RPGTools::Timeline::ScreenTransferTextBehaviour*, const ::MethodInfo*);
    struct Hook_LCPDJNKDHNJ { static constexpr ::std::uintptr_t rva = 0xFDC6D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCPDJNKDHNJ"; using Fn = Fn_LCPDJNKDHNJ; };
    ::System::Void LCPDJNKDHNJ(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::RPGTools::Timeline::PlayScreenTransferBehaviour* a3, ::RPGTools::Timeline::ScreenTransferTextBehaviour* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_LCPDJNKDHNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::RPGTools::Timeline::PlayScreenTransferBehaviour*, ::RPGTools::Timeline::ScreenTransferTextBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_LCPDJNKDHNJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BMIHEGFLGNH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BMIHEGFLGNH { static constexpr ::std::uintptr_t rva = 0xFDC7160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMIHEGFLGNH"; using Fn = Fn_BMIHEGFLGNH; };
    ::System::Void BMIHEGFLGNH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_BMIHEGFLGNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_BMIHEGFLGNH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DENPGLJMLDM = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::RPGTools::Timeline::ScreenTransferTextBehaviour*, const ::MethodInfo*);
    struct Hook_DENPGLJMLDM { static constexpr ::std::uintptr_t rva = 0xFDC6F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DENPGLJMLDM"; using Fn = Fn_DENPGLJMLDM; };
    ::System::Void DENPGLJMLDM(::UnityEngine::Playables::Playable a1, ::RPGTools::Timeline::ScreenTransferTextBehaviour* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_DENPGLJMLDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::RPGTools::Timeline::ScreenTransferTextBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_DENPGLJMLDM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MINHKHNPKHN = ::System::Boolean (*)(void*, ::UnityEngine::Playables::Playable, ::System::Single, ::System::Single, ::RPG::GameCore::ScreenTransferType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MINHKHNPKHN { static constexpr ::std::uintptr_t rva = 0xFDC68B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MINHKHNPKHN"; using Fn = Fn_MINHKHNPKHN; };
    ::System::Boolean MINHKHNPKHN(::UnityEngine::Playables::Playable a1, ::System::Single a2, ::System::Single a3, ::RPG::GameCore::ScreenTransferType a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_MINHKHNPKHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Playables::Playable, ::System::Single, ::System::Single, ::RPG::GameCore::ScreenTransferType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_MINHKHNPKHN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_NFLLEAKIJAI = ::RPG::GameCore::PlayScreenTransfer* (*)(void*, ::System::Single, ::System::Single, ::RPG::GameCore::ScreenTransferType, ::RPGTools::Timeline::PlayScreenTransferBehaviour*, ::RPGTools::Timeline::ScreenTransferTextBehaviour*, const ::MethodInfo*);
    struct Hook_NFLLEAKIJAI { static constexpr ::std::uintptr_t rva = 0xFDC6A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFLLEAKIJAI"; using Fn = Fn_NFLLEAKIJAI; };
    ::RPG::GameCore::PlayScreenTransfer* NFLLEAKIJAI(::System::Single a1, ::System::Single a2, ::RPG::GameCore::ScreenTransferType a3, ::RPGTools::Timeline::PlayScreenTransferBehaviour* a4, ::RPGTools::Timeline::ScreenTransferTextBehaviour* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_NFLLEAKIJAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlayScreenTransfer* (*)(void*, ::System::Single, ::System::Single, ::RPG::GameCore::ScreenTransferType, ::RPGTools::Timeline::PlayScreenTransferBehaviour*, ::RPGTools::Timeline::ScreenTransferTextBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_NFLLEAKIJAI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JBACDOFJABC = ::System::Void (*)(void*, ::RPG::GameCore::PlayScreenTransfer*, const ::MethodInfo*);
    struct Hook_JBACDOFJABC { static constexpr ::std::uintptr_t rva = 0xFDC6BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBACDOFJABC"; using Fn = Fn_JBACDOFJABC; };
    ::System::Void JBACDOFJABC(::RPG::GameCore::PlayScreenTransfer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_JBACDOFJABC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PlayScreenTransfer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PLAYSCREENTRANSFERMIXER_JBACDOFJABC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayScreenTransferMixer) == 0x28, "PlayScreenTransferMixer size mismatch");
static_assert(offsetof(PlayScreenTransferMixer, m_TransferData) == 0x10, "PlayScreenTransferMixer.m_TransferData offset mismatch");
static_assert(offsetof(PlayScreenTransferMixer, m_Director) == 0x18, "PlayScreenTransferMixer.m_Director offset mismatch");
static_assert(offsetof(PlayScreenTransferMixer, m_IsPauseByText) == 0x20, "PlayScreenTransferMixer.m_IsPauseByText offset mismatch");
static_assert(offsetof(PlayScreenTransferMixer, m_CanResumeByText) == 0x21, "PlayScreenTransferMixer.m_CanResumeByText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
