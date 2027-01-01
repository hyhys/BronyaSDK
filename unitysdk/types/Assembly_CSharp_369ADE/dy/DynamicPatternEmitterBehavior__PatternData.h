#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE058270)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_GET_AUDIOPLAYERGO_OFFSET UNITYSDK_OFFSET(0xE0581D0)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_SET_AUDIOPLAYERGO_OFFSET UNITYSDK_OFFSET(0xE0581E0)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_GET_IFPOSTAUDIO_OFFSET UNITYSDK_OFFSET(0xE0581F0)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_SET_IFPOSTAUDIO_OFFSET UNITYSDK_OFFSET(0xE058200)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_GET_IFEMITNEXT_OFFSET UNITYSDK_OFFSET(0xE058210)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_SET_IFEMITNEXT_OFFSET UNITYSDK_OFFSET(0xE058220)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_GET_IFACTIVE_OFFSET UNITYSDK_OFFSET(0xE058230)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_SET_IFACTIVE_OFFSET UNITYSDK_OFFSET(0xE058240)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_GET_TIMER01_OFFSET UNITYSDK_OFFSET(0xE058250)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_SET_TIMER01_OFFSET UNITYSDK_OFFSET(0xE058260)

namespace RPG::Client {
namespace offsets {
struct DynamicPatternEmitterBehavior__PatternData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74089u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IfOverrideInterval = 0x10u;
    static constexpr ::std::size_t kField_IfOverridePhase = 0x11u;
    static constexpr ::std::size_t kField_IfOverrideAudioEvent = 0x12u;
    static constexpr ::std::size_t kField_Index = 0x14u;
    static constexpr ::std::size_t kField_Phase = 0x18u;
    static constexpr ::std::size_t kField_Interval = 0x1Cu;
    static constexpr ::std::size_t kField_DynamicIntensity = 0x20u;
    static constexpr ::std::size_t kField_AudioEventName = 0x28u;
    static constexpr ::std::size_t kField_LocalPos = 0x30u;
    static constexpr ::std::size_t kField_LocalScale = 0x3Cu;
    static constexpr ::std::size_t kField_LocalRotation = 0x40u;
    static constexpr ::std::size_t kField_IfSelected = 0x50u;
    static constexpr ::std::size_t kField_m_AudioPlayerGO_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_IfPostAudio_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_IfEmitNext_k_u_BackingField = 0x61u;
    static constexpr ::std::size_t kField_m_IfActive_k_u_BackingField = 0x62u;
    static constexpr ::std::size_t kField_m_Timer01_k_u_BackingField = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE058270u;
    static constexpr ::std::uintptr_t kRva_get_AudioPlayerGO = 0xE0581D0u;
    static constexpr ::std::uintptr_t kRva_set_AudioPlayerGO = 0xE0581E0u;
    static constexpr ::std::uintptr_t kRva_get_IfPostAudio = 0xE0581F0u;
    static constexpr ::std::uintptr_t kRva_set_IfPostAudio = 0xE058200u;
    static constexpr ::std::uintptr_t kRva_get_IfEmitNext = 0xE058210u;
    static constexpr ::std::uintptr_t kRva_set_IfEmitNext = 0xE058220u;
    static constexpr ::std::uintptr_t kRva_get_IfActive = 0xE058230u;
    static constexpr ::std::uintptr_t kRva_set_IfActive = 0xE058240u;
    static constexpr ::std::uintptr_t kRva_get_Timer01 = 0xE058250u;
    static constexpr ::std::uintptr_t kRva_set_Timer01 = 0xE058260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicPatternEmitterBehavior__PatternData_TypeDefinitionIndex = 74089u;
#pragma pack(push, 1)
class DynamicPatternEmitterBehavior__PatternData : public ::Il2CppObject {
public:
    ::System::Boolean IfOverrideInterval; // 0x10
    ::System::Boolean IfOverridePhase; // 0x11
    ::System::Boolean IfOverrideAudioEvent; // 0x12
    ::std::uint8_t _pad_0x13[0x1];
    ::System::UInt32 Index; // 0x14
    ::System::Single Phase; // 0x18
    ::System::Single Interval; // 0x1C
    ::System::Single DynamicIntensity; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* AudioEventName; // 0x28
    ::UnityEngine::Vector3 LocalPos; // 0x30
    ::System::Single LocalScale; // 0x3C
    ::UnityEngine::Quaternion LocalRotation; // 0x40
    ::System::Boolean IfSelected; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::UnityEngine::GameObject* m_AudioPlayerGO_k_u_BackingField; // 0x58
    ::System::Boolean m_IfPostAudio_k_u_BackingField; // 0x60
    ::System::Boolean m_IfEmitNext_k_u_BackingField; // 0x61
    ::System::Boolean m_IfActive_k_u_BackingField; // 0x62
    ::std::uint8_t _pad_0x63[0x1];
    ::System::Single m_Timer01_k_u_BackingField; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE058270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AudioPlayerGO = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudioPlayerGO { static constexpr ::std::uintptr_t rva = 0xE0581D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AudioPlayerGO"; using Fn = Fn_get_AudioPlayerGO; };
    ::UnityEngine::GameObject* get_AudioPlayerGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_GET_AUDIOPLAYERGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_GET_AUDIOPLAYERGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AudioPlayerGO = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_AudioPlayerGO { static constexpr ::std::uintptr_t rva = 0xE0581E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AudioPlayerGO"; using Fn = Fn_set_AudioPlayerGO; };
    ::System::Void set_AudioPlayerGO(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_SET_AUDIOPLAYERGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_SET_AUDIOPLAYERGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IfPostAudio = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IfPostAudio { static constexpr ::std::uintptr_t rva = 0xE0581F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IfPostAudio"; using Fn = Fn_get_IfPostAudio; };
    ::System::Boolean get_IfPostAudio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_GET_IFPOSTAUDIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_GET_IFPOSTAUDIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IfPostAudio = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IfPostAudio { static constexpr ::std::uintptr_t rva = 0xE058200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IfPostAudio"; using Fn = Fn_set_IfPostAudio; };
    ::System::Void set_IfPostAudio(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_SET_IFPOSTAUDIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_SET_IFPOSTAUDIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IfEmitNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IfEmitNext { static constexpr ::std::uintptr_t rva = 0xE058210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IfEmitNext"; using Fn = Fn_get_IfEmitNext; };
    ::System::Boolean get_IfEmitNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_GET_IFEMITNEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_GET_IFEMITNEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IfEmitNext = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IfEmitNext { static constexpr ::std::uintptr_t rva = 0xE058220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IfEmitNext"; using Fn = Fn_set_IfEmitNext; };
    ::System::Void set_IfEmitNext(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_SET_IFEMITNEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_SET_IFEMITNEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IfActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IfActive { static constexpr ::std::uintptr_t rva = 0xE058230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IfActive"; using Fn = Fn_get_IfActive; };
    ::System::Boolean get_IfActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_GET_IFACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_GET_IFACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IfActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IfActive { static constexpr ::std::uintptr_t rva = 0xE058240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IfActive"; using Fn = Fn_set_IfActive; };
    ::System::Void set_IfActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_SET_IFACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_SET_IFACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Timer01 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Timer01 { static constexpr ::std::uintptr_t rva = 0xE058250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Timer01"; using Fn = Fn_get_Timer01; };
    ::System::Single get_Timer01(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_GET_TIMER01_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_GET_TIMER01_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Timer01 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Timer01 { static constexpr ::std::uintptr_t rva = 0xE058260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Timer01"; using Fn = Fn_set_Timer01; };
    ::System::Void set_Timer01(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_SET_TIMER01_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERBEHAVIOR_PATTERNDATA_SET_TIMER01_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicPatternEmitterBehavior__PatternData) == 0x68, "DynamicPatternEmitterBehavior__PatternData size mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior__PatternData, IfOverrideInterval) == 0x10, "DynamicPatternEmitterBehavior__PatternData.IfOverrideInterval offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior__PatternData, IfOverridePhase) == 0x11, "DynamicPatternEmitterBehavior__PatternData.IfOverridePhase offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior__PatternData, IfOverrideAudioEvent) == 0x12, "DynamicPatternEmitterBehavior__PatternData.IfOverrideAudioEvent offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior__PatternData, Index) == 0x14, "DynamicPatternEmitterBehavior__PatternData.Index offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior__PatternData, Phase) == 0x18, "DynamicPatternEmitterBehavior__PatternData.Phase offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior__PatternData, Interval) == 0x1C, "DynamicPatternEmitterBehavior__PatternData.Interval offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior__PatternData, DynamicIntensity) == 0x20, "DynamicPatternEmitterBehavior__PatternData.DynamicIntensity offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior__PatternData, AudioEventName) == 0x28, "DynamicPatternEmitterBehavior__PatternData.AudioEventName offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior__PatternData, LocalPos) == 0x30, "DynamicPatternEmitterBehavior__PatternData.LocalPos offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior__PatternData, LocalScale) == 0x3C, "DynamicPatternEmitterBehavior__PatternData.LocalScale offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior__PatternData, LocalRotation) == 0x40, "DynamicPatternEmitterBehavior__PatternData.LocalRotation offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior__PatternData, IfSelected) == 0x50, "DynamicPatternEmitterBehavior__PatternData.IfSelected offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior__PatternData, m_AudioPlayerGO_k_u_BackingField) == 0x58, "DynamicPatternEmitterBehavior__PatternData.m_AudioPlayerGO_k_u_BackingField offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior__PatternData, m_IfPostAudio_k_u_BackingField) == 0x60, "DynamicPatternEmitterBehavior__PatternData.m_IfPostAudio_k_u_BackingField offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior__PatternData, m_IfEmitNext_k_u_BackingField) == 0x61, "DynamicPatternEmitterBehavior__PatternData.m_IfEmitNext_k_u_BackingField offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior__PatternData, m_IfActive_k_u_BackingField) == 0x62, "DynamicPatternEmitterBehavior__PatternData.m_IfActive_k_u_BackingField offset mismatch");
static_assert(offsetof(DynamicPatternEmitterBehavior__PatternData, m_Timer01_k_u_BackingField) == 0x64, "DynamicPatternEmitterBehavior__PatternData.m_Timer01_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
