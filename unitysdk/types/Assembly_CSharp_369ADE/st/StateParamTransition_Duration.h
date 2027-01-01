#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_STATEPARAMTRANSITION_DURATION_CTOR_OFFSET UNITYSDK_OFFSET(0xF556080)

namespace RPG::Client {
namespace offsets {
struct StateParamTransition_Duration_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71992u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_duration = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF556080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateParamTransition_Duration_TypeDefinitionIndex = 71992u;
#pragma pack(push, 1)
class StateParamTransition_Duration : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::System::Single duration; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF556080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEPARAMTRANSITION_DURATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEPARAMTRANSITION_DURATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateParamTransition_Duration) == 0x20, "StateParamTransition_Duration size mismatch");
static_assert(offsetof(StateParamTransition_Duration, name) == 0x10, "StateParamTransition_Duration.name offset mismatch");
static_assert(offsetof(StateParamTransition_Duration, duration) == 0x18, "StateParamTransition_Duration.duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
