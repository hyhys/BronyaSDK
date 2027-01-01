#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define MESSAGEPACK_MESSAGEPACKOBJECTATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB05B00)
#define MESSAGEPACK_MESSAGEPACKOBJECTATTRIBUTE_GET_KEYASPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x1DB05AF0)
#define MESSAGEPACK_MESSAGEPACKOBJECTATTRIBUTE_GET_ALLOWPRIVATE_OFFSET UNITYSDK_OFFSET(0x1DB05B10)

namespace MessagePack {
namespace offsets {
struct MessagePackObjectAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6186u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_KeyAsPropertyName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AllowPrivate_k_u_BackingField = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB05B00u;
    static constexpr ::std::uintptr_t kRva_get_KeyAsPropertyName = 0x1DB05AF0u;
    static constexpr ::std::uintptr_t kRva_get_AllowPrivate = 0x1DB05B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessagePackObjectAttribute_TypeDefinitionIndex = 6186u;
#pragma pack(push, 1)
class MessagePackObjectAttribute : public ::System::Attribute {
public:
    ::System::Boolean m_KeyAsPropertyName_k_u_BackingField; // 0x10
    ::System::Boolean m_AllowPrivate_k_u_BackingField; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB05B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKOBJECTATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKOBJECTATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_KeyAsPropertyName = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeyAsPropertyName { static constexpr ::std::uintptr_t rva = 0x1DB05AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KeyAsPropertyName"; using Fn = Fn_get_KeyAsPropertyName; };
    ::System::Boolean get_KeyAsPropertyName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKOBJECTATTRIBUTE_GET_KEYASPROPERTYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKOBJECTATTRIBUTE_GET_KEYASPROPERTYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllowPrivate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllowPrivate { static constexpr ::std::uintptr_t rva = 0x1DB05B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllowPrivate"; using Fn = Fn_get_AllowPrivate; };
    ::System::Boolean get_AllowPrivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKOBJECTATTRIBUTE_GET_ALLOWPRIVATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKOBJECTATTRIBUTE_GET_ALLOWPRIVATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessagePackObjectAttribute) == 0x18, "MessagePackObjectAttribute size mismatch");
static_assert(offsetof(MessagePackObjectAttribute, m_KeyAsPropertyName_k_u_BackingField) == 0x10, "MessagePackObjectAttribute.m_KeyAsPropertyName_k_u_BackingField offset mismatch");
static_assert(offsetof(MessagePackObjectAttribute, m_AllowPrivate_k_u_BackingField) == 0x11, "MessagePackObjectAttribute.m_AllowPrivate_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
