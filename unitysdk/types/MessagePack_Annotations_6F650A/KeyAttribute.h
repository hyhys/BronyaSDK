#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define MESSAGEPACK_KEYATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB05A30)
#define MESSAGEPACK_KEYATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1DB05A50)
#define MESSAGEPACK_KEYATTRIBUTE_GET_INTKEY_OFFSET UNITYSDK_OFFSET(0x1DB05A10)
#define MESSAGEPACK_KEYATTRIBUTE_GET_STRINGKEY_OFFSET UNITYSDK_OFFSET(0x1DB05A20)

namespace MessagePack {
namespace offsets {
struct KeyAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6187u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StringKey_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IntKey_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB05A30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1DB05A50u;
    static constexpr ::std::uintptr_t kRva_get_IntKey = 0x1DB05A10u;
    static constexpr ::std::uintptr_t kRva_get_StringKey = 0x1DB05A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KeyAttribute_TypeDefinitionIndex = 6187u;
#pragma pack(push, 1)
class KeyAttribute : public ::System::Attribute {
public:
    ::System::String* m_StringKey_k_u_BackingField; // 0x10
    ::std::uint8_t m_IntKey_k_u_BackingField[0x8]; // 0x18 (opaque: System.Nullable<System.Int32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB05A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_KEYATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_KEYATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1DB05A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_KEYATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_KEYATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IntKey = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntKey { static constexpr ::std::uintptr_t rva = 0x1DB05A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntKey"; using Fn = Fn_get_IntKey; };
    ::Il2CppObject* get_IntKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_KEYATTRIBUTE_GET_INTKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_KEYATTRIBUTE_GET_INTKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StringKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StringKey { static constexpr ::std::uintptr_t rva = 0x1DB05A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StringKey"; using Fn = Fn_get_StringKey; };
    ::System::String* get_StringKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_KEYATTRIBUTE_GET_STRINGKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_KEYATTRIBUTE_GET_STRINGKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KeyAttribute) == 0x20, "KeyAttribute size mismatch");
static_assert(offsetof(KeyAttribute, m_StringKey_k_u_BackingField) == 0x10, "KeyAttribute.m_StringKey_k_u_BackingField offset mismatch");
static_assert(offsetof(KeyAttribute, m_IntKey_k_u_BackingField) == 0x18, "KeyAttribute.m_IntKey_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
