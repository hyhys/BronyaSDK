#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E29ABF0)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E29B110)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_REGISTERCROSSAPPDOMAINCHANNEL_OFFSET UNITYSDK_OFFSET(0x1E29AA60)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_GET_CHANNELNAME_OFFSET UNITYSDK_OFFSET(0x1E2983F0)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_GET_CHANNELPRIORITY_OFFSET UNITYSDK_OFFSET(0x1E298430)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_GET_CHANNELDATA_OFFSET UNITYSDK_OFFSET(0x1E29A840)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_STARTLISTENING_OFFSET UNITYSDK_OFFSET(0x1E298440)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_CREATEMESSAGESINK_OFFSET UNITYSDK_OFFSET(0x1E297A10)

namespace System::Runtime::Remoting::Channels {
namespace offsets {
struct CrossAppDomainChannel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1264u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_lock = 0x1C880u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E29ABF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E29B110u;
    static constexpr ::std::uintptr_t kRva_RegisterCrossAppDomainChannel = 0x1E29AA60u;
    static constexpr ::std::uintptr_t kRva_get_ChannelName = 0x1E2983F0u;
    static constexpr int kSlot_get_ChannelName = 9;
    static constexpr ::std::uintptr_t kRva_get_ChannelPriority = 0x1E298430u;
    static constexpr int kSlot_get_ChannelPriority = 10;
    static constexpr ::std::uintptr_t kRva_get_ChannelData = 0x1E29A840u;
    static constexpr int kSlot_get_ChannelData = 11;
    static constexpr ::std::uintptr_t kRva_StartListening = 0x1E298440u;
    static constexpr int kSlot_StartListening = 12;
    static constexpr ::std::uintptr_t kRva_CreateMessageSink = 0x1E297A10u;
    static constexpr int kSlot_CreateMessageSink = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CrossAppDomainChannel_TypeDefinitionIndex = 1264u;
#pragma pack(push, 1)
class CrossAppDomainChannel : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_lock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CrossAppDomainChannel_TypeDefinitionIndex, 0x1C880u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E29ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E29B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterCrossAppDomainChannel = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RegisterCrossAppDomainChannel { static constexpr ::std::uintptr_t rva = 0x1E29AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCrossAppDomainChannel"; using Fn = Fn_RegisterCrossAppDomainChannel; };
    static ::System::Void RegisterCrossAppDomainChannel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_REGISTERCROSSAPPDOMAINCHANNEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_REGISTERCROSSAPPDOMAINCHANNEL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_ChannelName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChannelName { static constexpr ::std::uintptr_t rva = 0x1E2983F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ChannelName"; using Fn = Fn_get_ChannelName; };
    ::System::String* get_ChannelName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_GET_CHANNELNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_GET_CHANNELNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ChannelName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ChannelPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChannelPriority { static constexpr ::std::uintptr_t rva = 0x1E298430u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ChannelPriority"; using Fn = Fn_get_ChannelPriority; };
    ::System::Int32 get_ChannelPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_GET_CHANNELPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_GET_CHANNELPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ChannelPriority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_ChannelData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChannelData { static constexpr ::std::uintptr_t rva = 0x1E29A840u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ChannelData"; using Fn = Fn_get_ChannelData; };
    ::Il2CppObject* get_ChannelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_GET_CHANNELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_GET_CHANNELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ChannelData() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_StartListening = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_StartListening { static constexpr ::std::uintptr_t rva = 0x1E298440u; static constexpr int slot = 12; static constexpr ::std::string_view name = "StartListening"; using Fn = Fn_StartListening; };
    ::System::Void StartListening(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_STARTLISTENING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_STARTLISTENING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_StartListening(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_CreateMessageSink = ::System::Runtime::Remoting::Messaging::IMessageSink* (*)(void*, ::System::String*, ::Il2CppObject*, ::System::String**, const ::MethodInfo*);
    struct Hook_CreateMessageSink { static constexpr ::std::uintptr_t rva = 0x1E297A10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "CreateMessageSink"; using Fn = Fn_CreateMessageSink; };
    ::System::Runtime::Remoting::Messaging::IMessageSink* CreateMessageSink(::System::String* a1, ::Il2CppObject* a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_CREATEMESSAGESINK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessageSink* (*)(void*, ::System::String*, ::Il2CppObject*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_CREATEMESSAGESINK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Runtime::Remoting::Messaging::IMessageSink* CallVirtual_CreateMessageSink(::System::String* a1, ::Il2CppObject* a2, ::System::String** a3) {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Messaging::IMessageSink*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CrossAppDomainChannel) == 0x10, "CrossAppDomainChannel size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Channels
