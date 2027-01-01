#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_BITSTACK_CTOR_OFFSET UNITYSDK_OFFSET(0x2103E0C0)
#define SYSTEM_XML_BITSTACK_PUSHBIT_OFFSET UNITYSDK_OFFSET(0x2103E0D0)
#define SYSTEM_XML_BITSTACK_POPBIT_OFFSET UNITYSDK_OFFSET(0x2103E1A0)
#define SYSTEM_XML_BITSTACK_PEEKBIT_OFFSET UNITYSDK_OFFSET(0x2103E230)
#define SYSTEM_XML_BITSTACK_PUSHCURR_OFFSET UNITYSDK_OFFSET(0x2103E100)
#define SYSTEM_XML_BITSTACK_POPCURR_OFFSET UNITYSDK_OFFSET(0x2103E1F0)

namespace System::Xml {
namespace offsets {
struct BitStack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1792u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bitStack = 0x10u;
    static constexpr ::std::size_t kField_curr = 0x18u;
    static constexpr ::std::size_t kField_stackPos = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2103E0C0u;
    static constexpr ::std::uintptr_t kRva_PushBit = 0x2103E0D0u;
    static constexpr ::std::uintptr_t kRva_PopBit = 0x2103E1A0u;
    static constexpr ::std::uintptr_t kRva_PeekBit = 0x2103E230u;
    static constexpr ::std::uintptr_t kRva_PushCurr = 0x2103E100u;
    static constexpr ::std::uintptr_t kRva_PopCurr = 0x2103E1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BitStack_TypeDefinitionIndex = 1792u;
#pragma pack(push, 1)
class BitStack : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* bitStack; // 0x10
    ::System::UInt32 curr; // 0x18
    ::System::Int32 stackPos; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2103E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_BITSTACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_BITSTACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PushBit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PushBit { static constexpr ::std::uintptr_t rva = 0x2103E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushBit"; using Fn = Fn_PushBit; };
    ::System::Void PushBit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_BITSTACK_PUSHBIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_BITSTACK_PUSHBIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PopBit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PopBit { static constexpr ::std::uintptr_t rva = 0x2103E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopBit"; using Fn = Fn_PopBit; };
    ::System::Boolean PopBit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_BITSTACK_POPBIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_BITSTACK_POPBIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PeekBit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PeekBit { static constexpr ::std::uintptr_t rva = 0x2103E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PeekBit"; using Fn = Fn_PeekBit; };
    ::System::Boolean PeekBit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_BITSTACK_PEEKBIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_BITSTACK_PEEKBIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PushCurr = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PushCurr { static constexpr ::std::uintptr_t rva = 0x2103E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushCurr"; using Fn = Fn_PushCurr; };
    ::System::Void PushCurr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_BITSTACK_PUSHCURR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_BITSTACK_PUSHCURR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PopCurr = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PopCurr { static constexpr ::std::uintptr_t rva = 0x2103E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopCurr"; using Fn = Fn_PopCurr; };
    ::System::Void PopCurr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_BITSTACK_POPCURR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_BITSTACK_POPCURR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BitStack) == 0x20, "BitStack size mismatch");
static_assert(offsetof(BitStack, bitStack) == 0x10, "BitStack.bitStack offset mismatch");
static_assert(offsetof(BitStack, curr) == 0x18, "BitStack.curr offset mismatch");
static_assert(offsetof(BitStack, stackPos) == 0x1C, "BitStack.stackPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
