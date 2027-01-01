#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF0324F0)
#define RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_STARTSEQUENCE_OFFSET UNITYSDK_OFFSET(0xF031F70)
#define RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_SETPAUSED_OFFSET UNITYSDK_OFFSET(0xF0322B0)
#define RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_CONFIRMQTE_OFFSET UNITYSDK_OFFSET(0xF032350)
#define RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_TRYGETSTARTREMAININGTIME_OFFSET UNITYSDK_OFFSET(0xF0323B0)
#define RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_STOPSEQUENCE_OFFSET UNITYSDK_OFFSET(0xF032250)
#define RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_UPDATE_OFFSET UNITYSDK_OFFSET(0xF032420)
#define RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF032480)

namespace RPG::Client {
namespace offsets {
struct PlayVideoQTESequenceBridge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76169u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SequencePlayer = 0x18u;
    static constexpr ::std::size_t kField_m_Paused = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0324F0u;
    static constexpr ::std::uintptr_t kRva_StartSequence = 0xF031F70u;
    static constexpr ::std::uintptr_t kRva_SetPaused = 0xF0322B0u;
    static constexpr ::std::uintptr_t kRva_ConfirmQTE = 0xF032350u;
    static constexpr ::std::uintptr_t kRva_TryGetStartRemainingTime = 0xF0323B0u;
    static constexpr ::std::uintptr_t kRva_StopSequence = 0xF032250u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF032420u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF032480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayVideoQTESequenceBridge_TypeDefinitionIndex = 76169u;
#pragma pack(push, 1)
class PlayVideoQTESequenceBridge : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::PlayVideoQTESequenceBridge__u_u_c_u_DisplayClass0_0;
    ::MJJODNBEHKN* m_SequencePlayer; // 0x18
    ::System::Boolean m_Paused; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0324F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartSequence = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_StartSequence { static constexpr ::std::uintptr_t rva = 0xF031F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartSequence"; using Fn = Fn_StartSequence; };
    ::System::Boolean StartSequence(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppObject* a4, ::System::Action* a5, ::System::Action* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_STARTSEQUENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_STARTSEQUENCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetPaused = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPaused { static constexpr ::std::uintptr_t rva = 0xF0322B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPaused"; using Fn = Fn_SetPaused; };
    ::System::Void SetPaused(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_SETPAUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_SETPAUSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConfirmQTE = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ConfirmQTE { static constexpr ::std::uintptr_t rva = 0xF032350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmQTE"; using Fn = Fn_ConfirmQTE; };
    ::System::Boolean ConfirmQTE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_CONFIRMQTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_CONFIRMQTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetStartRemainingTime = ::System::Boolean (*)(void*, ::System::Single*, const ::MethodInfo*);
    struct Hook_TryGetStartRemainingTime { static constexpr ::std::uintptr_t rva = 0xF0323B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetStartRemainingTime"; using Fn = Fn_TryGetStartRemainingTime; };
    ::System::Boolean TryGetStartRemainingTime(::System::Single* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_TRYGETSTARTREMAININGTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_TRYGETSTARTREMAININGTIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopSequence = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopSequence { static constexpr ::std::uintptr_t rva = 0xF032250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopSequence"; using Fn = Fn_StopSequence; };
    ::System::Void StopSequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_STOPSEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_STOPSEQUENCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF032420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF032480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTESEQUENCEBRIDGE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayVideoQTESequenceBridge) == 0x28, "PlayVideoQTESequenceBridge size mismatch");
static_assert(offsetof(PlayVideoQTESequenceBridge, m_SequencePlayer) == 0x18, "PlayVideoQTESequenceBridge.m_SequencePlayer offset mismatch");
static_assert(offsetof(PlayVideoQTESequenceBridge, m_Paused) == 0x20, "PlayVideoQTESequenceBridge.m_Paused offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
