#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/io/IOThread.h"

#define RPG_CUSTOMRP_WRITEMESSAGETHREAD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC8C870)
#define RPG_CUSTOMRP_WRITEMESSAGETHREAD_STOP_OFFSET UNITYSDK_OFFSET(0x1EC8CB60)
#define RPG_CUSTOMRP_WRITEMESSAGETHREAD_ENQUEUEMESSAGE_OFFSET UNITYSDK_OFFSET(0x1EC8CBC0)
#define RPG_CUSTOMRP_WRITEMESSAGETHREAD_GET_ISCONNECTED_OFFSET UNITYSDK_OFFSET(0x1EC8CD00)
#define RPG_CUSTOMRP_WRITEMESSAGETHREAD_ONIDLE_OFFSET UNITYSDK_OFFSET(0x1EC8CD10)
#define RPG_CUSTOMRP_WRITEMESSAGETHREAD_ONWRITING_OFFSET UNITYSDK_OFFSET(0x1EC8CEB0)

namespace RPG::CustomRP {
namespace offsets {
struct WriteMessageThread_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39495u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__bw = 0x40u;
    static constexpr ::std::size_t kField__messageQueue = 0x48u;
    static constexpr ::std::size_t kField__currentMessage = 0x50u;
    static constexpr ::std::size_t kField__bufferTmp = 0x58u;
    static constexpr ::std::size_t kField__event_ = 0x60u;
    static constexpr ::std::size_t kField__writer = 0x68u;
    static constexpr ::std::size_t kField__writeMS = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC8C870u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x1EC8CB60u;
    static constexpr int kSlot_Stop = 5;
    static constexpr ::std::uintptr_t kRva_EnqueueMessage = 0x1EC8CBC0u;
    static constexpr ::std::uintptr_t kRva_get_IsConnected = 0x1EC8CD00u;
    static constexpr ::std::uintptr_t kRva_m_OnIdle = 0x1EC8CD10u;
    static constexpr ::std::uintptr_t kRva_m_OnWriting = 0x1EC8CEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WriteMessageThread_TypeDefinitionIndex = 39495u;
#pragma pack(push, 1)
class WriteMessageThread : public ::RPG::CustomRP::IOThread {
public:
    using State = ::RPG::CustomRP::WriteMessageThread__State;
    ::System::IO::BinaryWriter* _bw; // 0x40
    ::Il2CppObject* _messageQueue; // 0x48
    ::RPG::CustomRP::IRPMessage* _currentMessage; // 0x50
    ::Il2CppArray<::System::Byte>* _bufferTmp; // 0x58
    ::System::Threading::AutoResetEvent* _event_; // 0x60
    ::System::IO::BinaryWriter* _writer; // 0x68
    ::System::IO::MemoryStream* _writeMS; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::String*, ::RPG::CustomRP::IMsgFactory*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC8C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::Stream* a1, ::System::String* a2, ::RPG::CustomRP::IMsgFactory* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_WRITEMESSAGETHREAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::String*, ::RPG::CustomRP::IMsgFactory*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_WRITEMESSAGETHREAD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x1EC8CB60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_WRITEMESSAGETHREAD_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_WRITEMESSAGETHREAD_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EnqueueMessage = ::System::Void (*)(void*, ::RPG::CustomRP::IRPMessage*, const ::MethodInfo*);
    struct Hook_EnqueueMessage { static constexpr ::std::uintptr_t rva = 0x1EC8CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnqueueMessage"; using Fn = Fn_EnqueueMessage; };
    ::System::Void EnqueueMessage(::RPG::CustomRP::IRPMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_WRITEMESSAGETHREAD_ENQUEUEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::IRPMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_WRITEMESSAGETHREAD_ENQUEUEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsConnected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsConnected { static constexpr ::std::uintptr_t rva = 0x1EC8CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsConnected"; using Fn = Fn_get_IsConnected; };
    ::System::Boolean get_IsConnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_WRITEMESSAGETHREAD_GET_ISCONNECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_WRITEMESSAGETHREAD_GET_ISCONNECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnIdle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnIdle { static constexpr ::std::uintptr_t rva = 0x1EC8CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnIdle"; using Fn = Fn_m_OnIdle; };
    ::System::Void m_OnIdle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_WRITEMESSAGETHREAD_ONIDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_WRITEMESSAGETHREAD_ONIDLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnWriting = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnWriting { static constexpr ::std::uintptr_t rva = 0x1EC8CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnWriting"; using Fn = Fn_m_OnWriting; };
    ::System::Void m_OnWriting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_WRITEMESSAGETHREAD_ONWRITING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_WRITEMESSAGETHREAD_ONWRITING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WriteMessageThread) == 0x78, "WriteMessageThread size mismatch");
static_assert(offsetof(WriteMessageThread, _bw) == 0x40, "WriteMessageThread._bw offset mismatch");
static_assert(offsetof(WriteMessageThread, _messageQueue) == 0x48, "WriteMessageThread._messageQueue offset mismatch");
static_assert(offsetof(WriteMessageThread, _currentMessage) == 0x50, "WriteMessageThread._currentMessage offset mismatch");
static_assert(offsetof(WriteMessageThread, _bufferTmp) == 0x58, "WriteMessageThread._bufferTmp offset mismatch");
static_assert(offsetof(WriteMessageThread, _event_) == 0x60, "WriteMessageThread._event_ offset mismatch");
static_assert(offsetof(WriteMessageThread, _writer) == 0x68, "WriteMessageThread._writer offset mismatch");
static_assert(offsetof(WriteMessageThread, _writeMS) == 0x70, "WriteMessageThread._writeMS offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
