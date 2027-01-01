#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_REFLECTION_LOCALVARIABLEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2695A0)
#define SYSTEM_REFLECTION_LOCALVARIABLEINFO_GET_LOCALINDEX_OFFSET UNITYSDK_OFFSET(0x1E2695B0)
#define SYSTEM_REFLECTION_LOCALVARIABLEINFO_GET_LOCALTYPE_OFFSET UNITYSDK_OFFSET(0x1E2695C0)
#define SYSTEM_REFLECTION_LOCALVARIABLEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E2695D0)

namespace System::Reflection {
namespace offsets {
struct LocalVariableInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 608u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::size_t kField_is_pinned = 0x18u;
    static constexpr ::std::size_t kField_position = 0x1Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2695A0u;
    static constexpr ::std::uintptr_t kRva_get_LocalIndex = 0x1E2695B0u;
    static constexpr int kSlot_get_LocalIndex = 4;
    static constexpr ::std::uintptr_t kRva_get_LocalType = 0x1E2695C0u;
    static constexpr int kSlot_get_LocalType = 5;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E2695D0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalVariableInfo_TypeDefinitionIndex = 608u;
#pragma pack(push, 1)
class LocalVariableInfo : public ::Il2CppObject {
public:
    ::System::Type* type; // 0x10
    ::System::Boolean is_pinned; // 0x18
    ::std::uint8_t _pad_0x19[0x1];
    ::System::UInt16 position; // 0x1A
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2695A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_LOCALVARIABLEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_LOCALVARIABLEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LocalIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalIndex { static constexpr ::std::uintptr_t rva = 0x1E2695B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_LocalIndex"; using Fn = Fn_get_LocalIndex; };
    ::System::Int32 get_LocalIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_LOCALVARIABLEINFO_GET_LOCALINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_LOCALVARIABLEINFO_GET_LOCALINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_LocalIndex() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_LocalType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalType { static constexpr ::std::uintptr_t rva = 0x1E2695C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_LocalType"; using Fn = Fn_get_LocalType; };
    ::System::Type* get_LocalType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_LOCALVARIABLEINFO_GET_LOCALTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_LOCALVARIABLEINFO_GET_LOCALTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_LocalType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E2695D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_LOCALVARIABLEINFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_LOCALVARIABLEINFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalVariableInfo) == 0x20, "LocalVariableInfo size mismatch");
static_assert(offsetof(LocalVariableInfo, type) == 0x10, "LocalVariableInfo.type offset mismatch");
static_assert(offsetof(LocalVariableInfo, is_pinned) == 0x18, "LocalVariableInfo.is_pinned offset mismatch");
static_assert(offsetof(LocalVariableInfo, position) == 0x1A, "LocalVariableInfo.position offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
