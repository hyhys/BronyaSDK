#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_STATETRANSITIONAUDIO_TRANSITIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF5D92E0)
#define RPG_CLIENT_STATETRANSITIONAUDIO_TRANSITIONINFO_GET_STATEHASH_OFFSET UNITYSDK_OFFSET(0xF5D90F0)

namespace RPG::Client {
namespace offsets {
struct StateTransitionAudio__TransitionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72005u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nextStateName = 0x10u;
    static constexpr ::std::size_t kField_triggerOnTransfer_Begin = 0x18u;
    static constexpr ::std::size_t kField_eventName = 0x20u;
    static constexpr ::std::size_t kField__stateHash = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5D92E0u;
    static constexpr ::std::uintptr_t kRva_get_StateHash = 0xF5D90F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateTransitionAudio__TransitionInfo_TypeDefinitionIndex = 72005u;
#pragma pack(push, 1)
class StateTransitionAudio__TransitionInfo : public ::Il2CppObject {
public:
    ::System::String* nextStateName; // 0x10
    ::System::Boolean triggerOnTransfer_Begin; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* eventName; // 0x20
    ::System::Int32 _stateHash; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5D92E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATETRANSITIONAUDIO_TRANSITIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATETRANSITIONAUDIO_TRANSITIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateHash = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateHash { static constexpr ::std::uintptr_t rva = 0xF5D90F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateHash"; using Fn = Fn_get_StateHash; };
    ::System::Int32 get_StateHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATETRANSITIONAUDIO_TRANSITIONINFO_GET_STATEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATETRANSITIONAUDIO_TRANSITIONINFO_GET_STATEHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateTransitionAudio__TransitionInfo) == 0x30, "StateTransitionAudio__TransitionInfo size mismatch");
static_assert(offsetof(StateTransitionAudio__TransitionInfo, nextStateName) == 0x10, "StateTransitionAudio__TransitionInfo.nextStateName offset mismatch");
static_assert(offsetof(StateTransitionAudio__TransitionInfo, triggerOnTransfer_Begin) == 0x18, "StateTransitionAudio__TransitionInfo.triggerOnTransfer_Begin offset mismatch");
static_assert(offsetof(StateTransitionAudio__TransitionInfo, eventName) == 0x20, "StateTransitionAudio__TransitionInfo.eventName offset mismatch");
static_assert(offsetof(StateTransitionAudio__TransitionInfo, _stateHash) == 0x28, "StateTransitionAudio__TransitionInfo._stateHash offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
