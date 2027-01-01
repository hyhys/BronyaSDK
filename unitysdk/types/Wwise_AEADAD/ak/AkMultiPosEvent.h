#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKMULTIPOSEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x2174D840)
#define AKMULTIPOSEVENT_FINISHEDPLAYING_OFFSET UNITYSDK_OFFSET(0x2174D7E0)

namespace offsets {
struct AkMultiPosEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46811u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_list = 0x10u;
    static constexpr ::std::size_t kField_eventIsPlaying = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2174D840u;
    static constexpr ::std::uintptr_t kRva_FinishedPlaying = 0x2174D7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkMultiPosEvent_TypeDefinitionIndex = 46811u;
#pragma pack(push, 1)
class AkMultiPosEvent : public ::Il2CppObject {
public:
    ::Il2CppList<::AkAmbient*>* list; // 0x10
    ::System::Boolean eventIsPlaying; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2174D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMULTIPOSEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMULTIPOSEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishedPlaying = ::System::Void (*)(void*, ::Il2CppObject*, ::AkCallbackType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FinishedPlaying { static constexpr ::std::uintptr_t rva = 0x2174D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishedPlaying"; using Fn = Fn_FinishedPlaying; };
    ::System::Void FinishedPlaying(::Il2CppObject* a1, ::AkCallbackType a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMULTIPOSEVENT_FINISHEDPLAYING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::AkCallbackType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMULTIPOSEVENT_FINISHEDPLAYING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkMultiPosEvent) == 0x20, "AkMultiPosEvent size mismatch");
static_assert(offsetof(AkMultiPosEvent, list) == 0x10, "AkMultiPosEvent.list offset mismatch");
static_assert(offsetof(AkMultiPosEvent, eventIsPlaying) == 0x18, "AkMultiPosEvent.eventIsPlaying offset mismatch");
UNITYSDK_DIAG_POP
