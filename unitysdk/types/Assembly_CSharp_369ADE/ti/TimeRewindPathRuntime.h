#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TIMEREWINDPATHRUNTIME_CTOR_OFFSET UNITYSDK_OFFSET(0xF6E6880)

namespace RPG::Client {
namespace offsets {
struct TimeRewindPathRuntime_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66392u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_Nodes = 0x18u;
    static constexpr ::std::size_t kField_PathTransitions = 0x20u;
    static constexpr ::std::size_t kField_TransitionDict = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6E6880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeRewindPathRuntime_TypeDefinitionIndex = 66392u;
#pragma pack(push, 1)
class TimeRewindPathRuntime : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::Il2CppArray<::RPG::Client::TimeRewindNodeIndexInfo*>* Nodes; // 0x18
    ::Il2CppArray<::RPG::Client::EntityTimelineControlNodeTransition*>* PathTransitions; // 0x20
    ::Il2CppObject* TransitionDict; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6E6880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDPATHRUNTIME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDPATHRUNTIME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeRewindPathRuntime) == 0x30, "TimeRewindPathRuntime size mismatch");
static_assert(offsetof(TimeRewindPathRuntime, Name) == 0x10, "TimeRewindPathRuntime.Name offset mismatch");
static_assert(offsetof(TimeRewindPathRuntime, Nodes) == 0x18, "TimeRewindPathRuntime.Nodes offset mismatch");
static_assert(offsetof(TimeRewindPathRuntime, PathTransitions) == 0x20, "TimeRewindPathRuntime.PathTransitions offset mismatch");
static_assert(offsetof(TimeRewindPathRuntime, TransitionDict) == 0x28, "TimeRewindPathRuntime.TransitionDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
