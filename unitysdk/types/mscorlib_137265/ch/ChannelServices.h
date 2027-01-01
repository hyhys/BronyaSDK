#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E29A910)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_GET_CROSSCONTEXTCHANNEL_OFFSET UNITYSDK_OFFSET(0x1E296690)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_CREATECLIENTCHANNELSINKCHAIN_OFFSET UNITYSDK_OFFSET(0x1E2966F0)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_CREATECLIENTCHANNELSINKCHAIN_OFFSET_2 UNITYSDK_OFFSET(0x1E2977C0)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_REGISTERCHANNEL_OFFSET UNITYSDK_OFFSET(0x1E2979B0)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_REGISTERCHANNEL_OFFSET_2 UNITYSDK_OFFSET(0x1E297BA0)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_REGISTERCHANNELCONFIG_OFFSET UNITYSDK_OFFSET(0x1E298450)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_CREATEPROVIDER_OFFSET UNITYSDK_OFFSET(0x1E299A30)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_SYNCDISPATCHMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E299D30)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_CHECKINCOMINGMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E299E00)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_CHECKRETURNMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E29A1B0)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_ISLOCALCALL_OFFSET UNITYSDK_OFFSET(0x1E29A830)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_GETCURRENTCHANNELINFO_OFFSET UNITYSDK_OFFSET(0x1E295AA0)

namespace System::Runtime::Remoting::Channels {
namespace offsets {
struct ChannelServices_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1262u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__crossContextSink = 0x1C4E0u;
    static constexpr ::std::uint32_t kStatic_delayedClientChannels = 0x1C4E8u;
    static constexpr ::std::uint32_t kStatic_registeredChannels = 0x1C4F0u;
    static constexpr ::std::uint32_t kStatic_CrossContextUrl = 0x1C4F8u;
    static constexpr ::std::uint32_t kStatic_oldStartModeTypes = 0x1C500u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E29A910u;
    static constexpr ::std::uintptr_t kRva_get_CrossContextChannel = 0x1E296690u;
    static constexpr ::std::uintptr_t kRva_CreateClientChannelSinkChain = 0x1E2966F0u;
    static constexpr ::std::uintptr_t kRva_CreateClientChannelSinkChain_2 = 0x1E2977C0u;
    static constexpr ::std::uintptr_t kRva_RegisterChannel = 0x1E2979B0u;
    static constexpr ::std::uintptr_t kRva_RegisterChannel_2 = 0x1E297BA0u;
    static constexpr ::std::uintptr_t kRva_RegisterChannelConfig = 0x1E298450u;
    static constexpr ::std::uintptr_t kRva_CreateProvider = 0x1E299A30u;
    static constexpr ::std::uintptr_t kRva_SyncDispatchMessage = 0x1E299D30u;
    static constexpr ::std::uintptr_t kRva_CheckIncomingMessage = 0x1E299E00u;
    static constexpr ::std::uintptr_t kRva_CheckReturnMessage = 0x1E29A1B0u;
    static constexpr ::std::uintptr_t kRva_IsLocalCall = 0x1E29A830u;
    static constexpr ::std::uintptr_t kRva_GetCurrentChannelInfo = 0x1E295AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChannelServices_TypeDefinitionIndex = 1262u;
#pragma pack(push, 1)
class ChannelServices : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Runtime::Remoting::Contexts::CrossContextChannel** StaticGet__crossContextSink() noexcept {
        return reinterpret_cast<::System::Runtime::Remoting::Contexts::CrossContextChannel**>(::Il2CppClass::GetStaticFieldFromIndex(ChannelServices_TypeDefinitionIndex, 0x1C4E0u));
    }
    [[nodiscard]] static ::System::Collections::ArrayList** StaticGet_delayedClientChannels() noexcept {
        return reinterpret_cast<::System::Collections::ArrayList**>(::Il2CppClass::GetStaticFieldFromIndex(ChannelServices_TypeDefinitionIndex, 0x1C4E8u));
    }
    [[nodiscard]] static ::System::Collections::ArrayList** StaticGet_registeredChannels() noexcept {
        return reinterpret_cast<::System::Collections::ArrayList**>(::Il2CppClass::GetStaticFieldFromIndex(ChannelServices_TypeDefinitionIndex, 0x1C4F0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_CrossContextUrl() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ChannelServices_TypeDefinitionIndex, 0x1C4F8u));
    }
    [[nodiscard]] static ::System::Collections::IList** StaticGet_oldStartModeTypes() noexcept {
        return reinterpret_cast<::System::Collections::IList**>(::Il2CppClass::GetStaticFieldFromIndex(ChannelServices_TypeDefinitionIndex, 0x1C500u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E29A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_CrossContextChannel = ::System::Runtime::Remoting::Contexts::CrossContextChannel* (*)(const ::MethodInfo*);
    struct Hook_get_CrossContextChannel { static constexpr ::std::uintptr_t rva = 0x1E296690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CrossContextChannel"; using Fn = Fn_get_CrossContextChannel; };
    static ::System::Runtime::Remoting::Contexts::CrossContextChannel* get_CrossContextChannel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_GET_CROSSCONTEXTCHANNEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Contexts::CrossContextChannel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_GET_CROSSCONTEXTCHANNEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateClientChannelSinkChain = ::System::Runtime::Remoting::Messaging::IMessageSink* (*)(::System::String*, ::Il2CppObject*, ::System::String**, const ::MethodInfo*);
    struct Hook_CreateClientChannelSinkChain { static constexpr ::std::uintptr_t rva = 0x1E2966F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateClientChannelSinkChain"; using Fn = Fn_CreateClientChannelSinkChain; };
    static ::System::Runtime::Remoting::Messaging::IMessageSink* CreateClientChannelSinkChain(::System::String* a1, ::Il2CppObject* a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_CREATECLIENTCHANNELSINKCHAIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessageSink* (*)(::System::String*, ::Il2CppObject*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_CREATECLIENTCHANNELSINKCHAIN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateClientChannelSinkChain_2 = ::System::Runtime::Remoting::Messaging::IMessageSink* (*)(::System::Runtime::Remoting::Channels::IChannelSender*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, ::System::String**, const ::MethodInfo*);
    struct Hook_CreateClientChannelSinkChain_2 { static constexpr ::std::uintptr_t rva = 0x1E2977C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateClientChannelSinkChain"; using Fn = Fn_CreateClientChannelSinkChain_2; };
    static ::System::Runtime::Remoting::Messaging::IMessageSink* CreateClientChannelSinkChain_2(::System::Runtime::Remoting::Channels::IChannelSender* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, ::System::String** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_CREATECLIENTCHANNELSINKCHAIN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessageSink* (*)(::System::Runtime::Remoting::Channels::IChannelSender*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_CREATECLIENTCHANNELSINKCHAIN_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RegisterChannel = ::System::Void (*)(::System::Runtime::Remoting::Channels::IChannel*, const ::MethodInfo*);
    struct Hook_RegisterChannel { static constexpr ::std::uintptr_t rva = 0x1E2979B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterChannel"; using Fn = Fn_RegisterChannel; };
    static ::System::Void RegisterChannel(::System::Runtime::Remoting::Channels::IChannel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_REGISTERCHANNEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Runtime::Remoting::Channels::IChannel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_REGISTERCHANNEL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterChannel_2 = ::System::Void (*)(::System::Runtime::Remoting::Channels::IChannel*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RegisterChannel_2 { static constexpr ::std::uintptr_t rva = 0x1E297BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterChannel"; using Fn = Fn_RegisterChannel_2; };
    static ::System::Void RegisterChannel_2(::System::Runtime::Remoting::Channels::IChannel* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_REGISTERCHANNEL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Runtime::Remoting::Channels::IChannel*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_REGISTERCHANNEL_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RegisterChannelConfig = ::System::Void (*)(::System::Runtime::Remoting::ChannelData*, const ::MethodInfo*);
    struct Hook_RegisterChannelConfig { static constexpr ::std::uintptr_t rva = 0x1E298450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterChannelConfig"; using Fn = Fn_RegisterChannelConfig; };
    static ::System::Void RegisterChannelConfig(::System::Runtime::Remoting::ChannelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_REGISTERCHANNELCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Runtime::Remoting::ChannelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_REGISTERCHANNELCONFIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateProvider = ::Il2CppObject* (*)(::System::Runtime::Remoting::ProviderData*, const ::MethodInfo*);
    struct Hook_CreateProvider { static constexpr ::std::uintptr_t rva = 0x1E299A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateProvider"; using Fn = Fn_CreateProvider; };
    static ::Il2CppObject* CreateProvider(::System::Runtime::Remoting::ProviderData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_CREATEPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Runtime::Remoting::ProviderData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_CREATEPROVIDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SyncDispatchMessage = ::System::Runtime::Remoting::Messaging::IMessage* (*)(::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*);
    struct Hook_SyncDispatchMessage { static constexpr ::std::uintptr_t rva = 0x1E299D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncDispatchMessage"; using Fn = Fn_SyncDispatchMessage; };
    static ::System::Runtime::Remoting::Messaging::IMessage* SyncDispatchMessage(::System::Runtime::Remoting::Messaging::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_SYNCDISPATCHMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessage* (*)(::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_SYNCDISPATCHMESSAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckIncomingMessage = ::System::Runtime::Remoting::Messaging::ReturnMessage* (*)(::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*);
    struct Hook_CheckIncomingMessage { static constexpr ::std::uintptr_t rva = 0x1E299E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIncomingMessage"; using Fn = Fn_CheckIncomingMessage; };
    static ::System::Runtime::Remoting::Messaging::ReturnMessage* CheckIncomingMessage(::System::Runtime::Remoting::Messaging::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_CHECKINCOMINGMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::ReturnMessage* (*)(::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_CHECKINCOMINGMESSAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckReturnMessage = ::System::Runtime::Remoting::Messaging::IMessage* (*)(::System::Runtime::Remoting::Messaging::IMessage*, ::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*);
    struct Hook_CheckReturnMessage { static constexpr ::std::uintptr_t rva = 0x1E29A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckReturnMessage"; using Fn = Fn_CheckReturnMessage; };
    static ::System::Runtime::Remoting::Messaging::IMessage* CheckReturnMessage(::System::Runtime::Remoting::Messaging::IMessage* a1, ::System::Runtime::Remoting::Messaging::IMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_CHECKRETURNMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessage* (*)(::System::Runtime::Remoting::Messaging::IMessage*, ::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_CHECKRETURNMESSAGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsLocalCall = ::System::Boolean (*)(::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*);
    struct Hook_IsLocalCall { static constexpr ::std::uintptr_t rva = 0x1E29A830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLocalCall"; using Fn = Fn_IsLocalCall; };
    static ::System::Boolean IsLocalCall(::System::Runtime::Remoting::Messaging::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_ISLOCALCALL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_ISLOCALCALL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurrentChannelInfo = ::Il2CppArray<::Il2CppObject*>* (*)(const ::MethodInfo*);
    struct Hook_GetCurrentChannelInfo { static constexpr ::std::uintptr_t rva = 0x1E295AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentChannelInfo"; using Fn = Fn_GetCurrentChannelInfo; };
    static ::Il2CppArray<::Il2CppObject*>* GetCurrentChannelInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_GETCURRENTCHANNELINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CHANNELSERVICES_GETCURRENTCHANNELINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChannelServices) == 0x10, "ChannelServices size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Channels
