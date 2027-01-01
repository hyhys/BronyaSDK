#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERSTACK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2E1C10)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERSTACK_PUSH_OFFSET UNITYSDK_OFFSET(0x1E2E3A90)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERSTACK_POP_OFFSET UNITYSDK_OFFSET(0x1E2E3B80)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERSTACK_INCREASECAPACITY_OFFSET UNITYSDK_OFFSET(0x1E2EC2F0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERSTACK_PEEK_OFFSET UNITYSDK_OFFSET(0x1E2E4620)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERSTACK_PEEKPEEK_OFFSET UNITYSDK_OFFSET(0x1E2EC350)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERSTACK_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x1E2EB1F0)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct SerStack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1193u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_stackId = 0x10u;
    static constexpr ::std::size_t kField_objects = 0x18u;
    static constexpr ::std::size_t kField_top = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2E1C10u;
    static constexpr ::std::uintptr_t kRva_Push = 0x1E2E3A90u;
    static constexpr ::std::uintptr_t kRva_Pop = 0x1E2E3B80u;
    static constexpr ::std::uintptr_t kRva_IncreaseCapacity = 0x1E2EC2F0u;
    static constexpr ::std::uintptr_t kRva_Peek = 0x1E2E4620u;
    static constexpr ::std::uintptr_t kRva_PeekPeek = 0x1E2EC350u;
    static constexpr ::std::uintptr_t kRva_IsEmpty = 0x1E2EB1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SerStack_TypeDefinitionIndex = 1193u;
#pragma pack(push, 1)
class SerStack : public ::Il2CppObject {
public:
    ::System::String* stackId; // 0x10
    ::Il2CppArray<::Il2CppObject*>* objects; // 0x18
    ::System::Int32 top; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2E1C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERSTACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERSTACK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Push = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Push { static constexpr ::std::uintptr_t rva = 0x1E2E3A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Push"; using Fn = Fn_Push; };
    ::System::Void Push(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERSTACK_PUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERSTACK_PUSH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Pop = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Pop { static constexpr ::std::uintptr_t rva = 0x1E2E3B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pop"; using Fn = Fn_Pop; };
    ::Il2CppObject* Pop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERSTACK_POP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERSTACK_POP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IncreaseCapacity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IncreaseCapacity { static constexpr ::std::uintptr_t rva = 0x1E2EC2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncreaseCapacity"; using Fn = Fn_IncreaseCapacity; };
    ::System::Void IncreaseCapacity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERSTACK_INCREASECAPACITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERSTACK_INCREASECAPACITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Peek = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Peek { static constexpr ::std::uintptr_t rva = 0x1E2E4620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Peek"; using Fn = Fn_Peek; };
    ::Il2CppObject* Peek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERSTACK_PEEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERSTACK_PEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PeekPeek = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PeekPeek { static constexpr ::std::uintptr_t rva = 0x1E2EC350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PeekPeek"; using Fn = Fn_PeekPeek; };
    ::Il2CppObject* PeekPeek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERSTACK_PEEKPEEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERSTACK_PEEKPEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEmpty { static constexpr ::std::uintptr_t rva = 0x1E2EB1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEmpty"; using Fn = Fn_IsEmpty; };
    ::System::Boolean IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERSTACK_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SERSTACK_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SerStack) == 0x28, "SerStack size mismatch");
static_assert(offsetof(SerStack, stackId) == 0x10, "SerStack.stackId offset mismatch");
static_assert(offsetof(SerStack, objects) == 0x18, "SerStack.objects offset mismatch");
static_assert(offsetof(SerStack, top) == 0x20, "SerStack.top offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
