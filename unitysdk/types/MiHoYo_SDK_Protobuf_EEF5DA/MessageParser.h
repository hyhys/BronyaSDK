#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOBUF_MESSAGEPARSER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB92830)
#define MIHOYO_SDK_PROTOBUF_MESSAGEPARSER_PARSEFROM_OFFSET UNITYSDK_OFFSET(0x1DB915E0)

namespace MiHoYo::SDK::Protobuf {
namespace offsets {
struct MessageParser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37416u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_factory = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB92830u;
    static constexpr ::std::uintptr_t kRva_ParseFrom = 0x1DB915E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageParser_TypeDefinitionIndex = 37416u;
#pragma pack(push, 1)
class MessageParser : public ::Il2CppObject {
public:
    ::Il2CppObject* factory; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB92830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_MESSAGEPARSER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_MESSAGEPARSER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseFrom = ::MiHoYo::SDK::Protobuf::IMessage* (*)(void*, ::MiHoYo::SDK::Protobuf::ByteString*, const ::MethodInfo*);
    struct Hook_ParseFrom { static constexpr ::std::uintptr_t rva = 0x1DB915E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseFrom"; using Fn = Fn_ParseFrom; };
    ::MiHoYo::SDK::Protobuf::IMessage* ParseFrom(::MiHoYo::SDK::Protobuf::ByteString* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_MESSAGEPARSER_PARSEFROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::IMessage* (*)(void*, ::MiHoYo::SDK::Protobuf::ByteString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_MESSAGEPARSER_PARSEFROM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageParser) == 0x18, "MessageParser size mismatch");
static_assert(offsetof(MessageParser, factory) == 0x10, "MessageParser.factory offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf
