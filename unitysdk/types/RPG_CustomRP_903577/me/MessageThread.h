#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_MESSAGETHREAD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC37910)
#define RPG_CUSTOMRP_MESSAGETHREAD_PREPARESTOP_OFFSET UNITYSDK_OFFSET(0x1EC382A0)
#define RPG_CUSTOMRP_MESSAGETHREAD_ONCONNECTING_OFFSET UNITYSDK_OFFSET(0x1EC38910)
#define RPG_CUSTOMRP_MESSAGETHREAD_UPDATE_OFFSET UNITYSDK_OFFSET(0x1EC38CF0)
#define RPG_CUSTOMRP_MESSAGETHREAD_STOP_OFFSET UNITYSDK_OFFSET(0x1EC382C0)
#define RPG_CUSTOMRP_MESSAGETHREAD_ENQUEUEMESSAGE_OFFSET UNITYSDK_OFFSET(0x1EC38210)
#define RPG_CUSTOMRP_MESSAGETHREAD_GET_ISINVALID_OFFSET UNITYSDK_OFFSET(0x1EC38CB0)

namespace RPG::CustomRP {
namespace offsets {
struct MessageThread_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39501u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__writeThread = 0x10u;
    static constexpr ::std::size_t kField__readThread = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC37910u;
    static constexpr ::std::uintptr_t kRva_PrepareStop = 0x1EC382A0u;
    static constexpr ::std::uintptr_t kRva_OnConnecting = 0x1EC38910u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1EC38CF0u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x1EC382C0u;
    static constexpr ::std::uintptr_t kRva_EnqueueMessage = 0x1EC38210u;
    static constexpr ::std::uintptr_t kRva_get_IsInvalid = 0x1EC38CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageThread_TypeDefinitionIndex = 39501u;
#pragma pack(push, 1)
class MessageThread : public ::Il2CppObject {
public:
    ::RPG::CustomRP::WriteMessageThread* _writeThread; // 0x10
    ::RPG::CustomRP::ReadMessageThread* _readThread; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC37910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MESSAGETHREAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MESSAGETHREAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareStop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareStop { static constexpr ::std::uintptr_t rva = 0x1EC382A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareStop"; using Fn = Fn_PrepareStop; };
    ::System::Void PrepareStop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MESSAGETHREAD_PREPARESTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MESSAGETHREAD_PREPARESTOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnConnecting = ::System::Void (*)(void*, ::System::String*, ::System::Net::Sockets::TcpClient*, ::Il2CppObject*, ::RPG::CustomRP::IMsgFactory*, const ::MethodInfo*);
    struct Hook_OnConnecting { static constexpr ::std::uintptr_t rva = 0x1EC38910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnConnecting"; using Fn = Fn_OnConnecting; };
    ::System::Void OnConnecting(::System::String* a1, ::System::Net::Sockets::TcpClient* a2, ::Il2CppObject* a3, ::RPG::CustomRP::IMsgFactory* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MESSAGETHREAD_ONCONNECTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Net::Sockets::TcpClient*, ::Il2CppObject*, ::RPG::CustomRP::IMsgFactory*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MESSAGETHREAD_ONCONNECTING_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1EC38CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MESSAGETHREAD_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MESSAGETHREAD_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x1EC382C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MESSAGETHREAD_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MESSAGETHREAD_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnqueueMessage = ::System::Void (*)(void*, ::RPG::CustomRP::IRPMessage*, const ::MethodInfo*);
    struct Hook_EnqueueMessage { static constexpr ::std::uintptr_t rva = 0x1EC38210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnqueueMessage"; using Fn = Fn_EnqueueMessage; };
    ::System::Void EnqueueMessage(::RPG::CustomRP::IRPMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MESSAGETHREAD_ENQUEUEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::IRPMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MESSAGETHREAD_ENQUEUEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInvalid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInvalid { static constexpr ::std::uintptr_t rva = 0x1EC38CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInvalid"; using Fn = Fn_get_IsInvalid; };
    ::System::Boolean get_IsInvalid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MESSAGETHREAD_GET_ISINVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MESSAGETHREAD_GET_ISINVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageThread) == 0x20, "MessageThread size mismatch");
static_assert(offsetof(MessageThread, _writeThread) == 0x10, "MessageThread._writeThread offset mismatch");
static_assert(offsetof(MessageThread, _readThread) == 0x18, "MessageThread._readThread offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
