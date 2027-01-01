#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_MESSAGEEVENTARGS_CTOR_OFFSET UNITYSDK_OFFSET(0x215B0540)

namespace UnityEngine::Networking::PlayerConnection {
namespace offsets {
struct MessageEventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4677u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_playerId = 0x10u;
    static constexpr ::std::size_t kField_data = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215B0540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageEventArgs_TypeDefinitionIndex = 4677u;
#pragma pack(push, 1)
class MessageEventArgs : public ::Il2CppObject {
public:
    ::System::Int32 playerId; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::Byte>* data; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215B0540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_MESSAGEEVENTARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_MESSAGEEVENTARGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageEventArgs) == 0x20, "MessageEventArgs size mismatch");
static_assert(offsetof(MessageEventArgs, playerId) == 0x10, "MessageEventArgs.playerId offset mismatch");
static_assert(offsetof(MessageEventArgs, data) == 0x18, "MessageEventArgs.data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Networking::PlayerConnection
