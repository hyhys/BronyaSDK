#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/as/AsyncVoidMethodBuilder.h"
#include "unitysdk/types/mscorlib_137265/ta/TaskAwaiter.h"

#define RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_M_PROCESSFRAMEONSEEKING_D_U_26_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1057A0)
#define RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_M_PROCESSFRAMEONSEEKING_D_U_26_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x17170)

namespace RPG::Client::Timeline {
namespace offsets {
struct ManaVideoMixerBehaviour__m_ProcessFrameOnSeeking_d_u_26_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76703u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x0u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x8u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField_clip = 0x30u;
    static constexpr ::std::size_t kField_activeClip = 0x38u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x40u;
    static constexpr ::std::size_t kField__movieInfoReplaced_5_u_2 = 0x44u;
    static constexpr ::std::size_t kField_frameTime = 0x48u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1057A0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x17170u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManaVideoMixerBehaviour__m_ProcessFrameOnSeeking_d_u_26_TypeDefinitionIndex = 76703u;
#pragma pack(push, 1)
struct ManaVideoMixerBehaviour__m_ProcessFrameOnSeeking_d_u_26 {
    ::System::Runtime::CompilerServices::TaskAwaiter u_u_u_u_1; // 0x0
    ::System::Runtime::CompilerServices::AsyncVoidMethodBuilder u_u_t_u_builder; // 0x8
    ::RPG::Client::Timeline::ManaVideoMixerBehaviour* u_u_4_u_this; // 0x28
    ::RPG::Client::Timeline::ManaVideoClip* clip; // 0x30
    ::UnityEngine::Timeline::TimelineClip* activeClip; // 0x38
    ::System::Int32 u_u_1_u_state; // 0x40
    ::System::Boolean _movieInfoReplaced_5_u_2; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Double frameTime; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1057A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_M_PROCESSFRAMEONSEEKING_D_U_26_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_M_PROCESSFRAMEONSEEKING_D_U_26_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x17170u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_M_PROCESSFRAMEONSEEKING_D_U_26_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_M_PROCESSFRAMEONSEEKING_D_U_26_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManaVideoMixerBehaviour__m_ProcessFrameOnSeeking_d_u_26) == 0x50, "ManaVideoMixerBehaviour__m_ProcessFrameOnSeeking_d_u_26 size mismatch");
static_assert(offsetof(ManaVideoMixerBehaviour__m_ProcessFrameOnSeeking_d_u_26, u_u_u_u_1) == 0x0, "ManaVideoMixerBehaviour__m_ProcessFrameOnSeeking_d_u_26.u_u_u_u_1 offset mismatch");
static_assert(offsetof(ManaVideoMixerBehaviour__m_ProcessFrameOnSeeking_d_u_26, u_u_t_u_builder) == 0x8, "ManaVideoMixerBehaviour__m_ProcessFrameOnSeeking_d_u_26.u_u_t_u_builder offset mismatch");
static_assert(offsetof(ManaVideoMixerBehaviour__m_ProcessFrameOnSeeking_d_u_26, u_u_4_u_this) == 0x28, "ManaVideoMixerBehaviour__m_ProcessFrameOnSeeking_d_u_26.u_u_4_u_this offset mismatch");
static_assert(offsetof(ManaVideoMixerBehaviour__m_ProcessFrameOnSeeking_d_u_26, clip) == 0x30, "ManaVideoMixerBehaviour__m_ProcessFrameOnSeeking_d_u_26.clip offset mismatch");
static_assert(offsetof(ManaVideoMixerBehaviour__m_ProcessFrameOnSeeking_d_u_26, activeClip) == 0x38, "ManaVideoMixerBehaviour__m_ProcessFrameOnSeeking_d_u_26.activeClip offset mismatch");
static_assert(offsetof(ManaVideoMixerBehaviour__m_ProcessFrameOnSeeking_d_u_26, u_u_1_u_state) == 0x40, "ManaVideoMixerBehaviour__m_ProcessFrameOnSeeking_d_u_26.u_u_1_u_state offset mismatch");
static_assert(offsetof(ManaVideoMixerBehaviour__m_ProcessFrameOnSeeking_d_u_26, _movieInfoReplaced_5_u_2) == 0x44, "ManaVideoMixerBehaviour__m_ProcessFrameOnSeeking_d_u_26._movieInfoReplaced_5_u_2 offset mismatch");
static_assert(offsetof(ManaVideoMixerBehaviour__m_ProcessFrameOnSeeking_d_u_26, frameTime) == 0x48, "ManaVideoMixerBehaviour__m_ProcessFrameOnSeeking_d_u_26.frameTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Timeline
