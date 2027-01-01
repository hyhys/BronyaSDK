#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE31CFC0)
#define RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE31D110)
#define RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_TICK_OFFSET UNITYSDK_OFFSET(0xE330960)
#define RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_TICKPERBEAT_OFFSET UNITYSDK_OFFSET(0xE3309C0)
#define RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_TICKPERBAR_OFFSET UNITYSDK_OFFSET(0xE330B50)
#define RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_TICKPERGRID_OFFSET UNITYSDK_OFFSET(0xE330BB0)
#define RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_TICKMUSICCUE_OFFSET UNITYSDK_OFFSET(0xE330C10)
#define RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_ENABLEVISUALRENDERER_OFFSET UNITYSDK_OFFSET(0xE330C60)
#define RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_DISABLEVISUALRENDERER_OFFSET UNITYSDK_OFFSET(0xE330CA0)
#define RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_PAUSEVISUALEFFECT_OFFSET UNITYSDK_OFFSET(0xE330CE0)
#define RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_PLAYVISUALEFFECT_OFFSET UNITYSDK_OFFSET(0xE330D20)
#define RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_ONCHANGEMUSICINDEX_OFFSET UNITYSDK_OFFSET(0xE330D60)

namespace RPG::Client {
namespace offsets {
struct FiveDimGameInstance__MusicBeatEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62830u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Services = 0x10u;
    static constexpr ::std::size_t kField_MusicBeatHandles = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE31CFC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE31D110u;
    static constexpr int kSlot_Dispose = 14;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE330960u;
    static constexpr int kSlot_Tick = 4;
    static constexpr ::std::uintptr_t kRva_TickPerBeat = 0xE3309C0u;
    static constexpr int kSlot_TickPerBeat = 5;
    static constexpr ::std::uintptr_t kRva_TickPerBar = 0xE330B50u;
    static constexpr int kSlot_TickPerBar = 6;
    static constexpr ::std::uintptr_t kRva_TickPerGrid = 0xE330BB0u;
    static constexpr int kSlot_TickPerGrid = 7;
    static constexpr ::std::uintptr_t kRva_TickMusicCue = 0xE330C10u;
    static constexpr int kSlot_TickMusicCue = 8;
    static constexpr ::std::uintptr_t kRva_EnableVisualRenderer = 0xE330C60u;
    static constexpr int kSlot_EnableVisualRenderer = 9;
    static constexpr ::std::uintptr_t kRva_DisableVisualRenderer = 0xE330CA0u;
    static constexpr int kSlot_DisableVisualRenderer = 10;
    static constexpr ::std::uintptr_t kRva_PauseVisualEffect = 0xE330CE0u;
    static constexpr int kSlot_PauseVisualEffect = 11;
    static constexpr ::std::uintptr_t kRva_PlayVisualEffect = 0xE330D20u;
    static constexpr int kSlot_PlayVisualEffect = 12;
    static constexpr ::std::uintptr_t kRva_OnChangeMusicIndex = 0xE330D60u;
    static constexpr int kSlot_OnChangeMusicIndex = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimGameInstance__MusicBeatEffect_TypeDefinitionIndex = 62830u;
#pragma pack(push, 1)
class FiveDimGameInstance__MusicBeatEffect : public ::Il2CppObject {
public:
    ::PEEDLCHFAFL* m_Services; // 0x10
    ::Il2CppList<::GJNFGCKLBKC*>* MusicBeatHandles; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE31CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PEEDLCHFAFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE31D110u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE330960u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_TickPerBeat = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPerBeat { static constexpr ::std::uintptr_t rva = 0xE3309C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TickPerBeat"; using Fn = Fn_TickPerBeat; };
    ::System::Void TickPerBeat(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_TICKPERBEAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_TICKPERBEAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPerBeat(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_TickPerBar = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPerBar { static constexpr ::std::uintptr_t rva = 0xE330B50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TickPerBar"; using Fn = Fn_TickPerBar; };
    ::System::Void TickPerBar(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_TICKPERBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_TICKPERBAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPerBar(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_TickPerGrid = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPerGrid { static constexpr ::std::uintptr_t rva = 0xE330BB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "TickPerGrid"; using Fn = Fn_TickPerGrid; };
    ::System::Void TickPerGrid(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_TICKPERGRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_TICKPERGRID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPerGrid(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_TickMusicCue = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TickMusicCue { static constexpr ::std::uintptr_t rva = 0xE330C10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "TickMusicCue"; using Fn = Fn_TickMusicCue; };
    ::System::Void TickMusicCue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_TICKMUSICCUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_TICKMUSICCUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickMusicCue(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_EnableVisualRenderer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableVisualRenderer { static constexpr ::std::uintptr_t rva = 0xE330C60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EnableVisualRenderer"; using Fn = Fn_EnableVisualRenderer; };
    ::System::Void EnableVisualRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_ENABLEVISUALRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_ENABLEVISUALRENDERER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EnableVisualRenderer() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_DisableVisualRenderer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableVisualRenderer { static constexpr ::std::uintptr_t rva = 0xE330CA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DisableVisualRenderer"; using Fn = Fn_DisableVisualRenderer; };
    ::System::Void DisableVisualRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_DISABLEVISUALRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_DISABLEVISUALRENDERER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisableVisualRenderer() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PauseVisualEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PauseVisualEffect { static constexpr ::std::uintptr_t rva = 0xE330CE0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "PauseVisualEffect"; using Fn = Fn_PauseVisualEffect; };
    ::System::Void PauseVisualEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_PAUSEVISUALEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_PAUSEVISUALEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PauseVisualEffect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_PlayVisualEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayVisualEffect { static constexpr ::std::uintptr_t rva = 0xE330D20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PlayVisualEffect"; using Fn = Fn_PlayVisualEffect; };
    ::System::Void PlayVisualEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_PLAYVISUALEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_PLAYVISUALEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PlayVisualEffect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnChangeMusicIndex = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnChangeMusicIndex { static constexpr ::std::uintptr_t rva = 0xE330D60u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnChangeMusicIndex"; using Fn = Fn_OnChangeMusicIndex; };
    ::System::Void OnChangeMusicIndex(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_ONCHANGEMUSICINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMGAMEINSTANCE_MUSICBEATEFFECT_ONCHANGEMUSICINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChangeMusicIndex(::System::Int32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimGameInstance__MusicBeatEffect) == 0x20, "FiveDimGameInstance__MusicBeatEffect size mismatch");
static_assert(offsetof(FiveDimGameInstance__MusicBeatEffect, m_Services) == 0x10, "FiveDimGameInstance__MusicBeatEffect.m_Services offset mismatch");
static_assert(offsetof(FiveDimGameInstance__MusicBeatEffect, MusicBeatHandles) == 0x18, "FiveDimGameInstance__MusicBeatEffect.MusicBeatHandles offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
