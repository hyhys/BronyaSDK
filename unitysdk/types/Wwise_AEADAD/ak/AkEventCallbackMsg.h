#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkCallbackType.h"

#define AKEVENTCALLBACKMSG_CTOR_OFFSET UNITYSDK_OFFSET(0x21736A90)

namespace offsets {
struct AkEventCallbackMsg_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46824u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sender = 0x10u;
    static constexpr ::std::size_t kField_info = 0x18u;
    static constexpr ::std::size_t kField_type = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21736A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkEventCallbackMsg_TypeDefinitionIndex = 46824u;
#pragma pack(push, 1)
class AkEventCallbackMsg : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* sender; // 0x10
    ::AkCallbackInfo* info; // 0x18
    ::AkCallbackType type; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21736A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEVENTCALLBACKMSG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEVENTCALLBACKMSG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkEventCallbackMsg) == 0x28, "AkEventCallbackMsg size mismatch");
static_assert(offsetof(AkEventCallbackMsg, sender) == 0x10, "AkEventCallbackMsg.sender offset mismatch");
static_assert(offsetof(AkEventCallbackMsg, info) == 0x18, "AkEventCallbackMsg.info offset mismatch");
static_assert(offsetof(AkEventCallbackMsg, type) == 0x20, "AkEventCallbackMsg.type offset mismatch");
UNITYSDK_DIAG_POP
