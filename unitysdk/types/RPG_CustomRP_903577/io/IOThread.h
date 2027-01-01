#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_IOTHREAD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC42F10)
#define RPG_CUSTOMRP_IOTHREAD_MARKSTOPPING_OFFSET UNITYSDK_OFFSET(0x1EC42E50)
#define RPG_CUSTOMRP_IOTHREAD_STOP_OFFSET UNITYSDK_OFFSET(0x1EC42E60)
#define RPG_CUSTOMRP_IOTHREAD_START_OFFSET UNITYSDK_OFFSET(0x1EC42F50)
#define RPG_CUSTOMRP_IOTHREAD_ONLOSTCONNECTION_OFFSET UNITYSDK_OFFSET(0x1EC43030)
#define RPG_CUSTOMRP_IOTHREAD_THREADFUNC_OFFSET UNITYSDK_OFFSET(0x1EC43040)

namespace RPG::CustomRP {
namespace offsets {
struct IOThread_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39493u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__stateDelegates = 0x10u;
    static constexpr ::std::size_t kField__stream = 0x18u;
    static constexpr ::std::size_t kField__name = 0x20u;
    static constexpr ::std::size_t kField__msgFactory = 0x28u;
    static constexpr ::std::size_t kField__thread = 0x30u;
    static constexpr ::std::size_t kField__isStopping = 0x38u;
    static constexpr ::std::size_t kField__isRun = 0x39u;
    static constexpr ::std::size_t kField__state = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC42F10u;
    static constexpr ::std::uintptr_t kRva_MarkStopping = 0x1EC42E50u;
    static constexpr int kSlot_MarkStopping = 4;
    static constexpr ::std::uintptr_t kRva_Stop = 0x1EC42E60u;
    static constexpr int kSlot_Stop = 5;
    static constexpr ::std::uintptr_t kRva_m_Start = 0x1EC42F50u;
    static constexpr ::std::uintptr_t kRva_m_OnLostConnection = 0x1EC43030u;
    static constexpr ::std::uintptr_t kRva_m_ThreadFunc = 0x1EC43040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOThread_TypeDefinitionIndex = 39493u;
#pragma pack(push, 1)
class IOThread : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Action*>* _stateDelegates; // 0x10
    ::System::IO::Stream* _stream; // 0x18
    ::System::String* _name; // 0x20
    ::RPG::CustomRP::IMsgFactory* _msgFactory; // 0x28
    ::System::Threading::Thread* _thread; // 0x30
    ::System::Boolean _isStopping; // 0x38
    ::System::Boolean _isRun; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::Int32 _state; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::String*, ::System::Int32, ::RPG::CustomRP::IMsgFactory*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC42F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::Stream* a1, ::System::String* a2, ::System::Int32 a3, ::RPG::CustomRP::IMsgFactory* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_IOTHREAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::String*, ::System::Int32, ::RPG::CustomRP::IMsgFactory*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_IOTHREAD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MarkStopping = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkStopping { static constexpr ::std::uintptr_t rva = 0x1EC42E50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MarkStopping"; using Fn = Fn_MarkStopping; };
    ::System::Void MarkStopping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_IOTHREAD_MARKSTOPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_IOTHREAD_MARKSTOPPING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MarkStopping() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x1EC42E60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_IOTHREAD_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_IOTHREAD_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Start { static constexpr ::std::uintptr_t rva = 0x1EC42F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Start"; using Fn = Fn_m_Start; };
    ::System::Void m_Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_IOTHREAD_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_IOTHREAD_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLostConnection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnLostConnection { static constexpr ::std::uintptr_t rva = 0x1EC43030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLostConnection"; using Fn = Fn_m_OnLostConnection; };
    ::System::Void m_OnLostConnection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_IOTHREAD_ONLOSTCONNECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_IOTHREAD_ONLOSTCONNECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ThreadFunc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ThreadFunc { static constexpr ::std::uintptr_t rva = 0x1EC43040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ThreadFunc"; using Fn = Fn_m_ThreadFunc; };
    ::System::Void m_ThreadFunc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_IOTHREAD_THREADFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_IOTHREAD_THREADFUNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOThread) == 0x40, "IOThread size mismatch");
static_assert(offsetof(IOThread, _stateDelegates) == 0x10, "IOThread._stateDelegates offset mismatch");
static_assert(offsetof(IOThread, _stream) == 0x18, "IOThread._stream offset mismatch");
static_assert(offsetof(IOThread, _name) == 0x20, "IOThread._name offset mismatch");
static_assert(offsetof(IOThread, _msgFactory) == 0x28, "IOThread._msgFactory offset mismatch");
static_assert(offsetof(IOThread, _thread) == 0x30, "IOThread._thread offset mismatch");
static_assert(offsetof(IOThread, _isStopping) == 0x38, "IOThread._isStopping offset mismatch");
static_assert(offsetof(IOThread, _isRun) == 0x39, "IOThread._isRun offset mismatch");
static_assert(offsetof(IOThread, _state) == 0x3C, "IOThread._state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
