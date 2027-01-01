#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E29C500)
#define SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_VALIDATEPATH_OFFSET UNITYSDK_OFFSET(0x1E29C5A0)
#define SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_CHECKPATH_OFFSET UNITYSDK_OFFSET(0x1E29C680)
#define SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_ONSTARTPARSING_OFFSET UNITYSDK_OFFSET(0x1E29C890)
#define SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_ONPROCESSINGINSTRUCTION_OFFSET UNITYSDK_OFFSET(0x1E29C8A0)
#define SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_ONIGNORABLEWHITESPACE_OFFSET UNITYSDK_OFFSET(0x1E29C8B0)
#define SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_ONSTARTELEMENT_OFFSET UNITYSDK_OFFSET(0x1E29C8C0)
#define SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_PARSEELEMENT_OFFSET UNITYSDK_OFFSET(0x1E29CA20)
#define SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_ONENDELEMENT_OFFSET UNITYSDK_OFFSET(0x1E29F7A0)
#define SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READCUSTOMPROVIDERDATA_OFFSET UNITYSDK_OFFSET(0x1E29D800)
#define SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READLIFETINE_OFFSET UNITYSDK_OFFSET(0x1E29DDC0)
#define SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_PARSETIME_OFFSET UNITYSDK_OFFSET(0x1E29F8F0)
#define SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READCHANNEL_OFFSET UNITYSDK_OFFSET(0x1E29E390)
#define SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READPROVIDER_OFFSET UNITYSDK_OFFSET(0x1E29E950)
#define SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READCLIENTACTIVATED_OFFSET UNITYSDK_OFFSET(0x1E29F1C0)
#define SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READSERVICEACTIVATED_OFFSET UNITYSDK_OFFSET(0x1E29F340)
#define SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READCLIENTWELLKNOWN_OFFSET UNITYSDK_OFFSET(0x1E29EEB0)
#define SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READSERVICEWELLKNOWN_OFFSET UNITYSDK_OFFSET(0x1E29EFD0)
#define SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READINTEROPXML_OFFSET UNITYSDK_OFFSET(0x1E29F440)
#define SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READPRELOAD_OFFSET UNITYSDK_OFFSET(0x1E29F5E0)
#define SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_GETNOTNULL_OFFSET UNITYSDK_OFFSET(0x1E29FCA0)
#define SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_EXTRACTASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1E29FD60)
#define SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_ONCHARS_OFFSET UNITYSDK_OFFSET(0x1E29FE10)
#define SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_ONENDPARSING_OFFSET UNITYSDK_OFFSET(0x1E29FE20)

namespace System::Runtime::Remoting {
namespace offsets {
struct ConfigHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1213u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_currentClientUrl = 0x10u;
    static constexpr ::std::size_t kField_currentChannel = 0x18u;
    static constexpr ::std::size_t kField_currentXmlPath = 0x20u;
    static constexpr ::std::size_t kField_currentProviderData = 0x28u;
    static constexpr ::std::size_t kField_typeEntries = 0x30u;
    static constexpr ::std::size_t kField_appName = 0x38u;
    static constexpr ::std::size_t kField_channelInstances = 0x40u;
    static constexpr ::std::size_t kField_onlyDelayedChannels = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E29C500u;
    static constexpr ::std::uintptr_t kRva_ValidatePath = 0x1E29C5A0u;
    static constexpr ::std::uintptr_t kRva_CheckPath = 0x1E29C680u;
    static constexpr ::std::uintptr_t kRva_OnStartParsing = 0x1E29C890u;
    static constexpr int kSlot_OnStartParsing = 4;
    static constexpr ::std::uintptr_t kRva_OnProcessingInstruction = 0x1E29C8A0u;
    static constexpr int kSlot_OnProcessingInstruction = 8;
    static constexpr ::std::uintptr_t kRva_OnIgnorableWhitespace = 0x1E29C8B0u;
    static constexpr int kSlot_OnIgnorableWhitespace = 10;
    static constexpr ::std::uintptr_t kRva_OnStartElement = 0x1E29C8C0u;
    static constexpr int kSlot_OnStartElement = 6;
    static constexpr ::std::uintptr_t kRva_ParseElement = 0x1E29CA20u;
    static constexpr ::std::uintptr_t kRva_OnEndElement = 0x1E29F7A0u;
    static constexpr int kSlot_OnEndElement = 7;
    static constexpr ::std::uintptr_t kRva_ReadCustomProviderData = 0x1E29D800u;
    static constexpr ::std::uintptr_t kRva_ReadLifetine = 0x1E29DDC0u;
    static constexpr ::std::uintptr_t kRva_ParseTime = 0x1E29F8F0u;
    static constexpr ::std::uintptr_t kRva_ReadChannel = 0x1E29E390u;
    static constexpr ::std::uintptr_t kRva_ReadProvider = 0x1E29E950u;
    static constexpr ::std::uintptr_t kRva_ReadClientActivated = 0x1E29F1C0u;
    static constexpr ::std::uintptr_t kRva_ReadServiceActivated = 0x1E29F340u;
    static constexpr ::std::uintptr_t kRva_ReadClientWellKnown = 0x1E29EEB0u;
    static constexpr ::std::uintptr_t kRva_ReadServiceWellKnown = 0x1E29EFD0u;
    static constexpr ::std::uintptr_t kRva_ReadInteropXml = 0x1E29F440u;
    static constexpr ::std::uintptr_t kRva_ReadPreload = 0x1E29F5E0u;
    static constexpr ::std::uintptr_t kRva_GetNotNull = 0x1E29FCA0u;
    static constexpr ::std::uintptr_t kRva_ExtractAssembly = 0x1E29FD60u;
    static constexpr ::std::uintptr_t kRva_OnChars = 0x1E29FE10u;
    static constexpr int kSlot_OnChars = 9;
    static constexpr ::std::uintptr_t kRva_OnEndParsing = 0x1E29FE20u;
    static constexpr int kSlot_OnEndParsing = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigHandler_TypeDefinitionIndex = 1213u;
#pragma pack(push, 1)
class ConfigHandler : public ::Il2CppObject {
public:
    ::System::String* currentClientUrl; // 0x10
    ::System::Runtime::Remoting::ChannelData* currentChannel; // 0x18
    ::System::String* currentXmlPath; // 0x20
    ::System::Collections::Stack* currentProviderData; // 0x28
    ::System::Collections::ArrayList* typeEntries; // 0x30
    ::System::String* appName; // 0x38
    ::System::Collections::ArrayList* channelInstances; // 0x40
    ::System::Boolean onlyDelayedChannels; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E29C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ValidatePath = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_ValidatePath { static constexpr ::std::uintptr_t rva = 0x1E29C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidatePath"; using Fn = Fn_ValidatePath; };
    ::System::Void ValidatePath(::System::String* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_VALIDATEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_VALIDATEPATH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckPath = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckPath { static constexpr ::std::uintptr_t rva = 0x1E29C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPath"; using Fn = Fn_CheckPath; };
    ::System::Boolean CheckPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_CHECKPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_CHECKPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnStartParsing = ::System::Void (*)(void*, ::Mono::Xml::SmallXmlParser*, const ::MethodInfo*);
    struct Hook_OnStartParsing { static constexpr ::std::uintptr_t rva = 0x1E29C890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnStartParsing"; using Fn = Fn_OnStartParsing; };
    ::System::Void OnStartParsing(::Mono::Xml::SmallXmlParser* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_ONSTARTPARSING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Xml::SmallXmlParser*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_ONSTARTPARSING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStartParsing(::Mono::Xml::SmallXmlParser* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnProcessingInstruction = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnProcessingInstruction { static constexpr ::std::uintptr_t rva = 0x1E29C8A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnProcessingInstruction"; using Fn = Fn_OnProcessingInstruction; };
    ::System::Void OnProcessingInstruction(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_ONPROCESSINGINSTRUCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_ONPROCESSINGINSTRUCTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnProcessingInstruction(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_OnIgnorableWhitespace = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnIgnorableWhitespace { static constexpr ::std::uintptr_t rva = 0x1E29C8B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnIgnorableWhitespace"; using Fn = Fn_OnIgnorableWhitespace; };
    ::System::Void OnIgnorableWhitespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_ONIGNORABLEWHITESPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_ONIGNORABLEWHITESPACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnIgnorableWhitespace(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OnStartElement = ::System::Void (*)(void*, ::System::String*, ::Mono::Xml::SmallXmlParser__IAttrList*, const ::MethodInfo*);
    struct Hook_OnStartElement { static constexpr ::std::uintptr_t rva = 0x1E29C8C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnStartElement"; using Fn = Fn_OnStartElement; };
    ::System::Void OnStartElement(::System::String* a1, ::Mono::Xml::SmallXmlParser__IAttrList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_ONSTARTELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Mono::Xml::SmallXmlParser__IAttrList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_ONSTARTELEMENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStartElement(::System::String* a1, ::Mono::Xml::SmallXmlParser__IAttrList* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_ParseElement = ::System::Void (*)(void*, ::System::String*, ::Mono::Xml::SmallXmlParser__IAttrList*, const ::MethodInfo*);
    struct Hook_ParseElement { static constexpr ::std::uintptr_t rva = 0x1E29CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseElement"; using Fn = Fn_ParseElement; };
    ::System::Void ParseElement(::System::String* a1, ::Mono::Xml::SmallXmlParser__IAttrList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_PARSEELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Mono::Xml::SmallXmlParser__IAttrList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_PARSEELEMENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnEndElement = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnEndElement { static constexpr ::std::uintptr_t rva = 0x1E29F7A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnEndElement"; using Fn = Fn_OnEndElement; };
    ::System::Void OnEndElement(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_ONENDELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_ONENDELEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndElement(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_ReadCustomProviderData = ::System::Void (*)(void*, ::System::String*, ::Mono::Xml::SmallXmlParser__IAttrList*, const ::MethodInfo*);
    struct Hook_ReadCustomProviderData { static constexpr ::std::uintptr_t rva = 0x1E29D800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadCustomProviderData"; using Fn = Fn_ReadCustomProviderData; };
    ::System::Void ReadCustomProviderData(::System::String* a1, ::Mono::Xml::SmallXmlParser__IAttrList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READCUSTOMPROVIDERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Mono::Xml::SmallXmlParser__IAttrList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READCUSTOMPROVIDERDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReadLifetine = ::System::Void (*)(void*, ::Mono::Xml::SmallXmlParser__IAttrList*, const ::MethodInfo*);
    struct Hook_ReadLifetine { static constexpr ::std::uintptr_t rva = 0x1E29DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadLifetine"; using Fn = Fn_ReadLifetine; };
    ::System::Void ReadLifetine(::Mono::Xml::SmallXmlParser__IAttrList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READLIFETINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Xml::SmallXmlParser__IAttrList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READLIFETINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseTime = ::System::TimeSpan (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ParseTime { static constexpr ::std::uintptr_t rva = 0x1E29F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseTime"; using Fn = Fn_ParseTime; };
    ::System::TimeSpan ParseTime(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_PARSETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_PARSETIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadChannel = ::System::Void (*)(void*, ::Mono::Xml::SmallXmlParser__IAttrList*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadChannel { static constexpr ::std::uintptr_t rva = 0x1E29E390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadChannel"; using Fn = Fn_ReadChannel; };
    ::System::Void ReadChannel(::Mono::Xml::SmallXmlParser__IAttrList* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READCHANNEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Xml::SmallXmlParser__IAttrList*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READCHANNEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReadProvider = ::System::Runtime::Remoting::ProviderData* (*)(void*, ::System::String*, ::Mono::Xml::SmallXmlParser__IAttrList*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadProvider { static constexpr ::std::uintptr_t rva = 0x1E29E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadProvider"; using Fn = Fn_ReadProvider; };
    ::System::Runtime::Remoting::ProviderData* ReadProvider(::System::String* a1, ::Mono::Xml::SmallXmlParser__IAttrList* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::ProviderData* (*)(void*, ::System::String*, ::Mono::Xml::SmallXmlParser__IAttrList*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READPROVIDER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReadClientActivated = ::System::Void (*)(void*, ::Mono::Xml::SmallXmlParser__IAttrList*, const ::MethodInfo*);
    struct Hook_ReadClientActivated { static constexpr ::std::uintptr_t rva = 0x1E29F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadClientActivated"; using Fn = Fn_ReadClientActivated; };
    ::System::Void ReadClientActivated(::Mono::Xml::SmallXmlParser__IAttrList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READCLIENTACTIVATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Xml::SmallXmlParser__IAttrList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READCLIENTACTIVATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadServiceActivated = ::System::Void (*)(void*, ::Mono::Xml::SmallXmlParser__IAttrList*, const ::MethodInfo*);
    struct Hook_ReadServiceActivated { static constexpr ::std::uintptr_t rva = 0x1E29F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadServiceActivated"; using Fn = Fn_ReadServiceActivated; };
    ::System::Void ReadServiceActivated(::Mono::Xml::SmallXmlParser__IAttrList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READSERVICEACTIVATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Xml::SmallXmlParser__IAttrList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READSERVICEACTIVATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadClientWellKnown = ::System::Void (*)(void*, ::Mono::Xml::SmallXmlParser__IAttrList*, const ::MethodInfo*);
    struct Hook_ReadClientWellKnown { static constexpr ::std::uintptr_t rva = 0x1E29EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadClientWellKnown"; using Fn = Fn_ReadClientWellKnown; };
    ::System::Void ReadClientWellKnown(::Mono::Xml::SmallXmlParser__IAttrList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READCLIENTWELLKNOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Xml::SmallXmlParser__IAttrList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READCLIENTWELLKNOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadServiceWellKnown = ::System::Void (*)(void*, ::Mono::Xml::SmallXmlParser__IAttrList*, const ::MethodInfo*);
    struct Hook_ReadServiceWellKnown { static constexpr ::std::uintptr_t rva = 0x1E29EFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadServiceWellKnown"; using Fn = Fn_ReadServiceWellKnown; };
    ::System::Void ReadServiceWellKnown(::Mono::Xml::SmallXmlParser__IAttrList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READSERVICEWELLKNOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Xml::SmallXmlParser__IAttrList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READSERVICEWELLKNOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadInteropXml = ::System::Void (*)(void*, ::Mono::Xml::SmallXmlParser__IAttrList*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadInteropXml { static constexpr ::std::uintptr_t rva = 0x1E29F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadInteropXml"; using Fn = Fn_ReadInteropXml; };
    ::System::Void ReadInteropXml(::Mono::Xml::SmallXmlParser__IAttrList* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READINTEROPXML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Xml::SmallXmlParser__IAttrList*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READINTEROPXML_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReadPreload = ::System::Void (*)(void*, ::Mono::Xml::SmallXmlParser__IAttrList*, const ::MethodInfo*);
    struct Hook_ReadPreload { static constexpr ::std::uintptr_t rva = 0x1E29F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadPreload"; using Fn = Fn_ReadPreload; };
    ::System::Void ReadPreload(::Mono::Xml::SmallXmlParser__IAttrList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READPRELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Xml::SmallXmlParser__IAttrList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_READPRELOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNotNull = ::System::String* (*)(void*, ::Mono::Xml::SmallXmlParser__IAttrList*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetNotNull { static constexpr ::std::uintptr_t rva = 0x1E29FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNotNull"; using Fn = Fn_GetNotNull; };
    ::System::String* GetNotNull(::Mono::Xml::SmallXmlParser__IAttrList* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_GETNOTNULL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Mono::Xml::SmallXmlParser__IAttrList*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_GETNOTNULL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ExtractAssembly = ::System::String* (*)(void*, ::System::String**, const ::MethodInfo*);
    struct Hook_ExtractAssembly { static constexpr ::std::uintptr_t rva = 0x1E29FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractAssembly"; using Fn = Fn_ExtractAssembly; };
    ::System::String* ExtractAssembly(::System::String** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_EXTRACTASSEMBLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_EXTRACTASSEMBLY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnChars = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnChars { static constexpr ::std::uintptr_t rva = 0x1E29FE10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnChars"; using Fn = Fn_OnChars; };
    ::System::Void OnChars(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_ONCHARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_ONCHARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChars(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnEndParsing = ::System::Void (*)(void*, ::Mono::Xml::SmallXmlParser*, const ::MethodInfo*);
    struct Hook_OnEndParsing { static constexpr ::std::uintptr_t rva = 0x1E29FE20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEndParsing"; using Fn = Fn_OnEndParsing; };
    ::System::Void OnEndParsing(::Mono::Xml::SmallXmlParser* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_ONENDPARSING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Xml::SmallXmlParser*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONFIGHANDLER_ONENDPARSING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndParsing(::Mono::Xml::SmallXmlParser* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigHandler) == 0x50, "ConfigHandler size mismatch");
static_assert(offsetof(ConfigHandler, currentClientUrl) == 0x10, "ConfigHandler.currentClientUrl offset mismatch");
static_assert(offsetof(ConfigHandler, currentChannel) == 0x18, "ConfigHandler.currentChannel offset mismatch");
static_assert(offsetof(ConfigHandler, currentXmlPath) == 0x20, "ConfigHandler.currentXmlPath offset mismatch");
static_assert(offsetof(ConfigHandler, currentProviderData) == 0x28, "ConfigHandler.currentProviderData offset mismatch");
static_assert(offsetof(ConfigHandler, typeEntries) == 0x30, "ConfigHandler.typeEntries offset mismatch");
static_assert(offsetof(ConfigHandler, appName) == 0x38, "ConfigHandler.appName offset mismatch");
static_assert(offsetof(ConfigHandler, channelInstances) == 0x40, "ConfigHandler.channelInstances offset mismatch");
static_assert(offsetof(ConfigHandler, onlyDelayedChannels) == 0x48, "ConfigHandler.onlyDelayedChannels offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting
