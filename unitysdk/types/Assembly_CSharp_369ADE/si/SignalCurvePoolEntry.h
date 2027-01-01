#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SIGNALCURVEPOOLENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xF4E5100)

namespace RPG::Client {
namespace offsets {
struct SignalCurvePoolEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74151u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x10u;
    static constexpr ::std::size_t kField_name = 0x18u;
    static constexpr ::std::size_t kField_curve = 0x20u;
    static constexpr ::std::size_t kField_refCount = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4E5100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SignalCurvePoolEntry_TypeDefinitionIndex = 74151u;
#pragma pack(push, 1)
class SignalCurvePoolEntry : public ::Il2CppObject {
public:
    ::System::Int32 id; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* name; // 0x18
    ::UnityEngine::AnimationCurve* curve; // 0x20
    ::System::Int32 refCount; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4E5100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::String* a2, ::UnityEngine::AnimationCurve* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALCURVEPOOLENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALCURVEPOOLENTRY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SignalCurvePoolEntry) == 0x30, "SignalCurvePoolEntry size mismatch");
static_assert(offsetof(SignalCurvePoolEntry, id) == 0x10, "SignalCurvePoolEntry.id offset mismatch");
static_assert(offsetof(SignalCurvePoolEntry, name) == 0x18, "SignalCurvePoolEntry.name offset mismatch");
static_assert(offsetof(SignalCurvePoolEntry, curve) == 0x20, "SignalCurvePoolEntry.curve offset mismatch");
static_assert(offsetof(SignalCurvePoolEntry, refCount) == 0x28, "SignalCurvePoolEntry.refCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
