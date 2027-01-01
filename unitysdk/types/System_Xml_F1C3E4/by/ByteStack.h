#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_BYTESTACK_CTOR_OFFSET UNITYSDK_OFFSET(0x2103E420)
#define SYSTEM_XML_BYTESTACK_PUSH_OFFSET UNITYSDK_OFFSET(0x2103E460)
#define SYSTEM_XML_BYTESTACK_POP_OFFSET UNITYSDK_OFFSET(0x2103E4E0)

namespace System::Xml {
namespace offsets {
struct ByteStack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1794u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_stack = 0x10u;
    static constexpr ::std::size_t kField_growthRate = 0x18u;
    static constexpr ::std::size_t kField_size = 0x1Cu;
    static constexpr ::std::size_t kField_top = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2103E420u;
    static constexpr ::std::uintptr_t kRva_Push = 0x2103E460u;
    static constexpr ::std::uintptr_t kRva_Pop = 0x2103E4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByteStack_TypeDefinitionIndex = 1794u;
#pragma pack(push, 1)
class ByteStack : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* stack; // 0x10
    ::System::Int32 growthRate; // 0x18
    ::System::Int32 size; // 0x1C
    ::System::Int32 top; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2103E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_BYTESTACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_BYTESTACK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Push = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_Push { static constexpr ::std::uintptr_t rva = 0x2103E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Push"; using Fn = Fn_Push; };
    ::System::Void Push(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_BYTESTACK_PUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_BYTESTACK_PUSH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Pop = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_Pop { static constexpr ::std::uintptr_t rva = 0x2103E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pop"; using Fn = Fn_Pop; };
    ::System::Byte Pop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_BYTESTACK_POP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_BYTESTACK_POP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByteStack) == 0x28, "ByteStack size mismatch");
static_assert(offsetof(ByteStack, stack) == 0x10, "ByteStack.stack offset mismatch");
static_assert(offsetof(ByteStack, growthRate) == 0x18, "ByteStack.growthRate offset mismatch");
static_assert(offsetof(ByteStack, size) == 0x1C, "ByteStack.size offset mismatch");
static_assert(offsetof(ByteStack, top) == 0x20, "ByteStack.top offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
