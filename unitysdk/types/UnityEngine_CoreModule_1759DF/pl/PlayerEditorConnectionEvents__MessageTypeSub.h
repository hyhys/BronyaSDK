#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYEREDITORCONNECTIONEVENTS_MESSAGETYPESUBSCRIBERS_CTOR_OFFSET UNITYSDK_OFFSET(0x215B2680)
#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYEREDITORCONNECTIONEVENTS_MESSAGETYPESUBSCRIBERS_GET_MESSAGETYPEID_OFFSET UNITYSDK_OFFSET(0x215B2570)
#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYEREDITORCONNECTIONEVENTS_MESSAGETYPESUBSCRIBERS_SET_MESSAGETYPEID_OFFSET UNITYSDK_OFFSET(0x215B26E0)

namespace UnityEngine::Networking::PlayerConnection {
namespace offsets {
struct PlayerEditorConnectionEvents__MessageTypeSubscribers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4685u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_messageTypeId = 0x10u;
    static constexpr ::std::size_t kField_subscriberCount = 0x18u;
    static constexpr ::std::size_t kField_messageCallback = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215B2680u;
    static constexpr ::std::uintptr_t kRva_get_MessageTypeId = 0x215B2570u;
    static constexpr ::std::uintptr_t kRva_set_MessageTypeId = 0x215B26E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerEditorConnectionEvents__MessageTypeSubscribers_TypeDefinitionIndex = 4685u;
#pragma pack(push, 1)
class PlayerEditorConnectionEvents__MessageTypeSubscribers : public ::Il2CppObject {
public:
    ::System::String* m_messageTypeId; // 0x10
    ::System::Int32 subscriberCount; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::Networking::PlayerConnection::PlayerEditorConnectionEvents__MessageEvent* messageCallback; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215B2680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYEREDITORCONNECTIONEVENTS_MESSAGETYPESUBSCRIBERS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYEREDITORCONNECTIONEVENTS_MESSAGETYPESUBSCRIBERS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MessageTypeId = ::System::Guid (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageTypeId { static constexpr ::std::uintptr_t rva = 0x215B2570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MessageTypeId"; using Fn = Fn_get_MessageTypeId; };
    ::System::Guid get_MessageTypeId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYEREDITORCONNECTIONEVENTS_MESSAGETYPESUBSCRIBERS_GET_MESSAGETYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYEREDITORCONNECTIONEVENTS_MESSAGETYPESUBSCRIBERS_GET_MESSAGETYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MessageTypeId = ::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*);
    struct Hook_set_MessageTypeId { static constexpr ::std::uintptr_t rva = 0x215B26E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MessageTypeId"; using Fn = Fn_set_MessageTypeId; };
    ::System::Void set_MessageTypeId(::System::Guid a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYEREDITORCONNECTIONEVENTS_MESSAGETYPESUBSCRIBERS_SET_MESSAGETYPEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYEREDITORCONNECTIONEVENTS_MESSAGETYPESUBSCRIBERS_SET_MESSAGETYPEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerEditorConnectionEvents__MessageTypeSubscribers) == 0x28, "PlayerEditorConnectionEvents__MessageTypeSubscribers size mismatch");
static_assert(offsetof(PlayerEditorConnectionEvents__MessageTypeSubscribers, m_messageTypeId) == 0x10, "PlayerEditorConnectionEvents__MessageTypeSubscribers.m_messageTypeId offset mismatch");
static_assert(offsetof(PlayerEditorConnectionEvents__MessageTypeSubscribers, subscriberCount) == 0x18, "PlayerEditorConnectionEvents__MessageTypeSubscribers.subscriberCount offset mismatch");
static_assert(offsetof(PlayerEditorConnectionEvents__MessageTypeSubscribers, messageCallback) == 0x20, "PlayerEditorConnectionEvents__MessageTypeSubscribers.messageCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Networking::PlayerConnection
