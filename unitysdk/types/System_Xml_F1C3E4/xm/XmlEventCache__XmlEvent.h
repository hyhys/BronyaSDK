#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlEventCache__XmlEventType.h"

#define SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_OFFSET UNITYSDK_OFFSET(0xB540)
#define SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_OFFSET_2 UNITYSDK_OFFSET(0xEB90)
#define SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_OFFSET_3 UNITYSDK_OFFSET(0x3EC7150)
#define SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_OFFSET_4 UNITYSDK_OFFSET(0x3EC3DE0)
#define SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_OFFSET_5 UNITYSDK_OFFSET(0x1001A0)
#define SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_OFFSET_6 UNITYSDK_OFFSET(0x3EF75A0)
#define SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_GET_EVENTTYPE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_GET_STRING1_OFFSET UNITYSDK_OFFSET(0x1D40)
#define SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_GET_STRING2_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_GET_STRING3_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_GET_OBJECT_OFFSET UNITYSDK_OFFSET(0xB300)

namespace System::Xml {
namespace offsets {
struct XmlEventCache__XmlEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1838u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_eventType = 0x0u;
    static constexpr ::std::size_t kField_s1 = 0x8u;
    static constexpr ::std::size_t kField_s2 = 0x10u;
    static constexpr ::std::size_t kField_s3 = 0x18u;
    static constexpr ::std::size_t kField_o = 0x20u;
    static constexpr ::std::uintptr_t kRva_InitEvent = 0xB540u;
    static constexpr ::std::uintptr_t kRva_InitEvent_2 = 0xEB90u;
    static constexpr ::std::uintptr_t kRva_InitEvent_3 = 0x3EC7150u;
    static constexpr ::std::uintptr_t kRva_InitEvent_4 = 0x3EC3DE0u;
    static constexpr ::std::uintptr_t kRva_InitEvent_5 = 0x1001A0u;
    static constexpr ::std::uintptr_t kRva_InitEvent_6 = 0x3EF75A0u;
    static constexpr ::std::uintptr_t kRva_get_EventType = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_String1 = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_get_String2 = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_get_String3 = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_get_Object_ = 0xB300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlEventCache__XmlEvent_TypeDefinitionIndex = 1838u;
#pragma pack(push, 1)
struct XmlEventCache__XmlEvent {
    ::System::Xml::XmlEventCache__XmlEventType eventType; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* s1; // 0x8
    ::System::String* s2; // 0x10
    ::System::String* s3; // 0x18
    ::Il2CppObject* o; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_InitEvent = ::System::Void (*)(void*, ::System::Xml::XmlEventCache__XmlEventType, const ::MethodInfo*);
    struct Hook_InitEvent { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitEvent"; using Fn = Fn_InitEvent; };
    ::System::Void InitEvent(::System::Xml::XmlEventCache__XmlEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlEventCache__XmlEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitEvent_2 = ::System::Void (*)(void*, ::System::Xml::XmlEventCache__XmlEventType, ::System::String*, const ::MethodInfo*);
    struct Hook_InitEvent_2 { static constexpr ::std::uintptr_t rva = 0xEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitEvent"; using Fn = Fn_InitEvent_2; };
    ::System::Void InitEvent_2(::System::Xml::XmlEventCache__XmlEventType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlEventCache__XmlEventType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitEvent_3 = ::System::Void (*)(void*, ::System::Xml::XmlEventCache__XmlEventType, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_InitEvent_3 { static constexpr ::std::uintptr_t rva = 0x3EC7150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitEvent"; using Fn = Fn_InitEvent_3; };
    ::System::Void InitEvent_3(::System::Xml::XmlEventCache__XmlEventType a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlEventCache__XmlEventType, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InitEvent_4 = ::System::Void (*)(void*, ::System::Xml::XmlEventCache__XmlEventType, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_InitEvent_4 { static constexpr ::std::uintptr_t rva = 0x3EC3DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitEvent"; using Fn = Fn_InitEvent_4; };
    ::System::Void InitEvent_4(::System::Xml::XmlEventCache__XmlEventType a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlEventCache__XmlEventType, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_InitEvent_5 = ::System::Void (*)(void*, ::System::Xml::XmlEventCache__XmlEventType, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InitEvent_5 { static constexpr ::std::uintptr_t rva = 0x1001A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitEvent"; using Fn = Fn_InitEvent_5; };
    ::System::Void InitEvent_5(::System::Xml::XmlEventCache__XmlEventType a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlEventCache__XmlEventType, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_OFFSET_5);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_InitEvent_6 = ::System::Void (*)(void*, ::System::Xml::XmlEventCache__XmlEventType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InitEvent_6 { static constexpr ::std::uintptr_t rva = 0x3EF75A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitEvent"; using Fn = Fn_InitEvent_6; };
    ::System::Void InitEvent_6(::System::Xml::XmlEventCache__XmlEventType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlEventCache__XmlEventType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_OFFSET_6);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_EventType = ::System::Xml::XmlEventCache__XmlEventType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventType { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventType"; using Fn = Fn_get_EventType; };
    ::System::Xml::XmlEventCache__XmlEventType get_EventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_GET_EVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlEventCache__XmlEventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_GET_EVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_String1 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_String1 { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_String1"; using Fn = Fn_get_String1; };
    ::System::String* get_String1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_GET_STRING1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_GET_STRING1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_String2 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_String2 { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_String2"; using Fn = Fn_get_String2; };
    ::System::String* get_String2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_GET_STRING2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_GET_STRING2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_String3 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_String3 { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_String3"; using Fn = Fn_get_String3; };
    ::System::String* get_String3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_GET_STRING3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_GET_STRING3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Object_ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Object_ { static constexpr ::std::uintptr_t rva = 0xB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Object"; using Fn = Fn_get_Object_; };
    ::Il2CppObject* get_Object_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_GET_OBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_GET_OBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlEventCache__XmlEvent) == 0x28, "XmlEventCache__XmlEvent size mismatch");
static_assert(offsetof(XmlEventCache__XmlEvent, eventType) == 0x0, "XmlEventCache__XmlEvent.eventType offset mismatch");
static_assert(offsetof(XmlEventCache__XmlEvent, s1) == 0x8, "XmlEventCache__XmlEvent.s1 offset mismatch");
static_assert(offsetof(XmlEventCache__XmlEvent, s2) == 0x10, "XmlEventCache__XmlEvent.s2 offset mismatch");
static_assert(offsetof(XmlEventCache__XmlEvent, s3) == 0x18, "XmlEventCache__XmlEvent.s3 offset mismatch");
static_assert(offsetof(XmlEventCache__XmlEvent, o) == 0x20, "XmlEventCache__XmlEvent.o offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
