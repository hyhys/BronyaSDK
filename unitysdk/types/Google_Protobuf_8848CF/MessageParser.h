#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_MESSAGEPARSER_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8076C0)
#define GOOGLE_PROTOBUF_MESSAGEPARSER_GET_DISCARDUNKNOWNFIELDS_OFFSET UNITYSDK_OFFSET(0x1D8076A0)
#define GOOGLE_PROTOBUF_MESSAGEPARSER_GET_EXTENSIONS_OFFSET UNITYSDK_OFFSET(0x1D8076B0)
#define GOOGLE_PROTOBUF_MESSAGEPARSER_PARSEFROM_OFFSET UNITYSDK_OFFSET(0x1D804490)
#define GOOGLE_PROTOBUF_MESSAGEPARSER_CHECKMERGEDREQUIREDFIELDS_OFFSET UNITYSDK_OFFSET(0x1D8076D0)

namespace Google::Protobuf {
namespace offsets {
struct MessageParser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5425u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_factory = 0x10u;
    static constexpr ::std::size_t kField_m_Extensions_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DiscardUnknownFields_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8076C0u;
    static constexpr ::std::uintptr_t kRva_get_DiscardUnknownFields = 0x1D8076A0u;
    static constexpr ::std::uintptr_t kRva_get_Extensions = 0x1D8076B0u;
    static constexpr ::std::uintptr_t kRva_ParseFrom = 0x1D804490u;
    static constexpr ::std::uintptr_t kRva_CheckMergedRequiredFields = 0x1D8076D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageParser_TypeDefinitionIndex = 5425u;
#pragma pack(push, 1)
class MessageParser : public ::Il2CppObject {
public:
    ::Il2CppObject* factory; // 0x10
    ::Google::Protobuf::ExtensionRegistry* m_Extensions_k_u_BackingField; // 0x18
    ::System::Boolean m_DiscardUnknownFields_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, ::Google::Protobuf::ExtensionRegistry*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8076C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Boolean a2, ::Google::Protobuf::ExtensionRegistry* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_MESSAGEPARSER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, ::Google::Protobuf::ExtensionRegistry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_MESSAGEPARSER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_DiscardUnknownFields = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiscardUnknownFields { static constexpr ::std::uintptr_t rva = 0x1D8076A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiscardUnknownFields"; using Fn = Fn_get_DiscardUnknownFields; };
    ::System::Boolean get_DiscardUnknownFields(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_MESSAGEPARSER_GET_DISCARDUNKNOWNFIELDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_MESSAGEPARSER_GET_DISCARDUNKNOWNFIELDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Extensions = ::Google::Protobuf::ExtensionRegistry* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Extensions { static constexpr ::std::uintptr_t rva = 0x1D8076B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Extensions"; using Fn = Fn_get_Extensions; };
    ::Google::Protobuf::ExtensionRegistry* get_Extensions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_MESSAGEPARSER_GET_EXTENSIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::ExtensionRegistry* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_MESSAGEPARSER_GET_EXTENSIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseFrom = ::Google::Protobuf::IMessage* (*)(void*, ::Google::Protobuf::ByteString*, const ::MethodInfo*);
    struct Hook_ParseFrom { static constexpr ::std::uintptr_t rva = 0x1D804490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseFrom"; using Fn = Fn_ParseFrom; };
    ::Google::Protobuf::IMessage* ParseFrom(::Google::Protobuf::ByteString* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_MESSAGEPARSER_PARSEFROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::IMessage* (*)(void*, ::Google::Protobuf::ByteString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_MESSAGEPARSER_PARSEFROM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckMergedRequiredFields = ::System::Void (*)(::Google::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_CheckMergedRequiredFields { static constexpr ::std::uintptr_t rva = 0x1D8076D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckMergedRequiredFields"; using Fn = Fn_CheckMergedRequiredFields; };
    static ::System::Void CheckMergedRequiredFields(::Google::Protobuf::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_MESSAGEPARSER_CHECKMERGEDREQUIREDFIELDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Google::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_MESSAGEPARSER_CHECKMERGEDREQUIREDFIELDS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageParser) == 0x28, "MessageParser size mismatch");
static_assert(offsetof(MessageParser, factory) == 0x10, "MessageParser.factory offset mismatch");
static_assert(offsetof(MessageParser, m_Extensions_k_u_BackingField) == 0x18, "MessageParser.m_Extensions_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageParser, m_DiscardUnknownFields_k_u_BackingField) == 0x20, "MessageParser.m_DiscardUnknownFields_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf
