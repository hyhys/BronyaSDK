#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/io/IOThread.h"

#define RPG_CUSTOMRP_READMESSAGETHREAD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC46AC0)
#define RPG_CUSTOMRP_READMESSAGETHREAD_UPDATE_OFFSET UNITYSDK_OFFSET(0x1EC46D60)
#define RPG_CUSTOMRP_READMESSAGETHREAD_START_OFFSET UNITYSDK_OFFSET(0x1EC46D50)
#define RPG_CUSTOMRP_READMESSAGETHREAD_STOP_OFFSET UNITYSDK_OFFSET(0x1EC46D80)
#define RPG_CUSTOMRP_READMESSAGETHREAD_GET_ISCONNECTED_OFFSET UNITYSDK_OFFSET(0x1EC46F30)
#define RPG_CUSTOMRP_READMESSAGETHREAD_READMSG_OFFSET UNITYSDK_OFFSET(0x1EC7AE40)
#define RPG_CUSTOMRP_READMESSAGETHREAD_READBYTESBLOCKED_OFFSET UNITYSDK_OFFSET(0x1EC7B1E0)
#define RPG_CUSTOMRP_READMESSAGETHREAD_ONREADING_OFFSET UNITYSDK_OFFSET(0x1EC7B330)

namespace RPG::CustomRP {
namespace offsets {
struct ReadMessageThread_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39497u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__br = 0x40u;
    static constexpr ::std::size_t kField__bufferTmp = 0x48u;
    static constexpr ::std::size_t kField__readMS = 0x50u;
    static constexpr ::std::size_t kField__callback = 0x58u;
    static constexpr ::std::size_t kField__reader = 0x60u;
    static constexpr ::std::size_t kField__dispatcher = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC46AC0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1EC46D60u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1EC46D50u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x1EC46D80u;
    static constexpr int kSlot_Stop = 5;
    static constexpr ::std::uintptr_t kRva_get_IsConnected = 0x1EC46F30u;
    static constexpr ::std::uintptr_t kRva_m_ReadMsg = 0x1EC7AE40u;
    static constexpr ::std::uintptr_t kRva_ReadBytesBlocked = 0x1EC7B1E0u;
    static constexpr ::std::uintptr_t kRva_m_OnReading = 0x1EC7B330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReadMessageThread_TypeDefinitionIndex = 39497u;
#pragma pack(push, 1)
class ReadMessageThread : public ::RPG::CustomRP::IOThread {
public:
    using State = ::RPG::CustomRP::ReadMessageThread__State;
    using MsgDispatcher = ::RPG::CustomRP::ReadMessageThread__MsgDispatcher;
    using u_u_c_u_DisplayClass8_0 = ::RPG::CustomRP::ReadMessageThread__u_u_c_u_DisplayClass8_0;
    ::System::IO::BinaryReader* _br; // 0x40
    ::Il2CppArray<::System::Byte>* _bufferTmp; // 0x48
    ::System::IO::MemoryStream* _readMS; // 0x50
    ::Il2CppObject* _callback; // 0x58
    ::System::IO::BinaryReader* _reader; // 0x60
    ::RPG::CustomRP::ReadMessageThread__MsgDispatcher* _dispatcher; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::Stream*, ::Il2CppObject*, ::System::String*, ::RPG::CustomRP::IMsgFactory*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC46AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::Stream* a1, ::Il2CppObject* a2, ::System::String* a3, ::RPG::CustomRP::IMsgFactory* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_READMESSAGETHREAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::Il2CppObject*, ::System::String*, ::RPG::CustomRP::IMsgFactory*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_READMESSAGETHREAD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1EC46D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_READMESSAGETHREAD_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_READMESSAGETHREAD_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1EC46D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_READMESSAGETHREAD_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_READMESSAGETHREAD_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x1EC46D80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_READMESSAGETHREAD_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_READMESSAGETHREAD_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsConnected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsConnected { static constexpr ::std::uintptr_t rva = 0x1EC46F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsConnected"; using Fn = Fn_get_IsConnected; };
    ::System::Boolean get_IsConnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_READMESSAGETHREAD_GET_ISCONNECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_READMESSAGETHREAD_GET_ISCONNECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReadMsg = ::System::Boolean (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_m_ReadMsg { static constexpr ::std::uintptr_t rva = 0x1EC7AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReadMsg"; using Fn = Fn_m_ReadMsg; };
    ::System::Boolean m_ReadMsg(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_READMESSAGETHREAD_READMSG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_READMESSAGETHREAD_READMSG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadBytesBlocked = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadBytesBlocked { static constexpr ::std::uintptr_t rva = 0x1EC7B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadBytesBlocked"; using Fn = Fn_ReadBytesBlocked; };
    ::System::Void ReadBytesBlocked(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_READMESSAGETHREAD_READBYTESBLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_READMESSAGETHREAD_READBYTESBLOCKED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnReading = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnReading { static constexpr ::std::uintptr_t rva = 0x1EC7B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnReading"; using Fn = Fn_m_OnReading; };
    ::System::Void m_OnReading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_READMESSAGETHREAD_ONREADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_READMESSAGETHREAD_ONREADING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReadMessageThread) == 0x70, "ReadMessageThread size mismatch");
static_assert(offsetof(ReadMessageThread, _br) == 0x40, "ReadMessageThread._br offset mismatch");
static_assert(offsetof(ReadMessageThread, _bufferTmp) == 0x48, "ReadMessageThread._bufferTmp offset mismatch");
static_assert(offsetof(ReadMessageThread, _readMS) == 0x50, "ReadMessageThread._readMS offset mismatch");
static_assert(offsetof(ReadMessageThread, _callback) == 0x58, "ReadMessageThread._callback offset mismatch");
static_assert(offsetof(ReadMessageThread, _reader) == 0x60, "ReadMessageThread._reader offset mismatch");
static_assert(offsetof(ReadMessageThread, _dispatcher) == 0x68, "ReadMessageThread._dispatcher offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
