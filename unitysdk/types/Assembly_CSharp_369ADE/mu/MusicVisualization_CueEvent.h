#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MusicVisualization_CueEvent__CueEventControl.h"

#define RPG_CLIENT_MUSICVISUALIZATION_CUEEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xED2D9C0)
#define RPG_CLIENT_MUSICVISUALIZATION_CUEEVENT_FOIAHDOKBBF_OFFSET UNITYSDK_OFFSET(0xED286A0)
#define RPG_CLIENT_MUSICVISUALIZATION_CUEEVENT_FELKMACIGMK_OFFSET UNITYSDK_OFFSET(0xED28530)
#define RPG_CLIENT_MUSICVISUALIZATION_CUEEVENT_HCKOPAGNKLI_OFFSET UNITYSDK_OFFSET(0xED2D680)
#define RPG_CLIENT_MUSICVISUALIZATION_CUEEVENT_KKDKJKCNONI_OFFSET UNITYSDK_OFFSET(0xED2D3F0)

namespace RPG::Client {
namespace offsets {
struct MusicVisualization_CueEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73999u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CueEventControl = 0x10u;
    static constexpr ::std::size_t kField_AnimatorIntegerParamName = 0x18u;
    static constexpr ::std::size_t kField_CueEventNameLookUps = 0x20u;
    static constexpr ::std::size_t kField_m_OwnerGO = 0x28u;
    static constexpr ::std::size_t kField_m_Animator = 0x30u;
    static constexpr ::std::size_t kField_m_TargetStateID = 0x38u;
    static constexpr ::std::size_t kField_m_TargetElementID = 0x3Cu;
    static constexpr ::std::size_t kField_m_AnimatorStateID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED2D9C0u;
    static constexpr ::std::uintptr_t kRva_FOIAHDOKBBF = 0xED286A0u;
    static constexpr ::std::uintptr_t kRva_FELKMACIGMK = 0xED28530u;
    static constexpr ::std::uintptr_t kRva_HCKOPAGNKLI = 0xED2D680u;
    static constexpr ::std::uintptr_t kRva_KKDKJKCNONI = 0xED2D3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicVisualization_CueEvent_TypeDefinitionIndex = 73999u;
#pragma pack(push, 1)
class MusicVisualization_CueEvent : public ::Il2CppObject {
public:
    using CueEventControlType = ::RPG::Client::MusicVisualization_CueEvent__CueEventControlType;
    using CueEventNameLookUp = ::RPG::Client::MusicVisualization_CueEvent__CueEventNameLookUp;
    ::RPG::Client::MusicVisualization_CueEvent__CueEventControlType CueEventControl; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* AnimatorIntegerParamName; // 0x18
    ::Il2CppList<::RPG::Client::MusicVisualization_CueEvent__CueEventNameLookUp*>* CueEventNameLookUps; // 0x20
    ::UnityEngine::GameObject* m_OwnerGO; // 0x28
    ::UnityEngine::Animator* m_Animator; // 0x30
    ::System::Int32 m_TargetStateID; // 0x38
    ::System::Int32 m_TargetElementID; // 0x3C
    ::System::Int32 m_AnimatorStateID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED2D9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_CUEEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_CUEEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOIAHDOKBBF = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_FOIAHDOKBBF { static constexpr ::std::uintptr_t rva = 0xED286A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOIAHDOKBBF"; using Fn = Fn_FOIAHDOKBBF; };
    ::System::Void FOIAHDOKBBF(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_CUEEVENT_FOIAHDOKBBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_CUEEVENT_FOIAHDOKBBF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FELKMACIGMK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FELKMACIGMK { static constexpr ::std::uintptr_t rva = 0xED28530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FELKMACIGMK"; using Fn = Fn_FELKMACIGMK; };
    ::System::Void FELKMACIGMK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_CUEEVENT_FELKMACIGMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_CUEEVENT_FELKMACIGMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCKOPAGNKLI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HCKOPAGNKLI { static constexpr ::std::uintptr_t rva = 0xED2D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCKOPAGNKLI"; using Fn = Fn_HCKOPAGNKLI; };
    ::System::Void HCKOPAGNKLI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_CUEEVENT_HCKOPAGNKLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_CUEEVENT_HCKOPAGNKLI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKDKJKCNONI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KKDKJKCNONI { static constexpr ::std::uintptr_t rva = 0xED2D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKDKJKCNONI"; using Fn = Fn_KKDKJKCNONI; };
    ::System::Void KKDKJKCNONI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_CUEEVENT_KKDKJKCNONI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_CUEEVENT_KKDKJKCNONI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicVisualization_CueEvent) == 0x48, "MusicVisualization_CueEvent size mismatch");
static_assert(offsetof(MusicVisualization_CueEvent, CueEventControl) == 0x10, "MusicVisualization_CueEvent.CueEventControl offset mismatch");
static_assert(offsetof(MusicVisualization_CueEvent, AnimatorIntegerParamName) == 0x18, "MusicVisualization_CueEvent.AnimatorIntegerParamName offset mismatch");
static_assert(offsetof(MusicVisualization_CueEvent, CueEventNameLookUps) == 0x20, "MusicVisualization_CueEvent.CueEventNameLookUps offset mismatch");
static_assert(offsetof(MusicVisualization_CueEvent, m_OwnerGO) == 0x28, "MusicVisualization_CueEvent.m_OwnerGO offset mismatch");
static_assert(offsetof(MusicVisualization_CueEvent, m_Animator) == 0x30, "MusicVisualization_CueEvent.m_Animator offset mismatch");
static_assert(offsetof(MusicVisualization_CueEvent, m_TargetStateID) == 0x38, "MusicVisualization_CueEvent.m_TargetStateID offset mismatch");
static_assert(offsetof(MusicVisualization_CueEvent, m_TargetElementID) == 0x3C, "MusicVisualization_CueEvent.m_TargetElementID offset mismatch");
static_assert(offsetof(MusicVisualization_CueEvent, m_AnimatorStateID) == 0x40, "MusicVisualization_CueEvent.m_AnimatorStateID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
