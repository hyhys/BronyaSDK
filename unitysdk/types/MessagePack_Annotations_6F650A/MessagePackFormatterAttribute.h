#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define MESSAGEPACK_MESSAGEPACKFORMATTERATTRIBUTE_GET_FORMATTERTYPE_OFFSET UNITYSDK_OFFSET(0x1DB05AD0)
#define MESSAGEPACK_MESSAGEPACKFORMATTERATTRIBUTE_GET_ARGUMENTS_OFFSET UNITYSDK_OFFSET(0x1DB05AE0)

namespace MessagePack {
namespace offsets {
struct MessagePackFormatterAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6191u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Arguments_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FormatterType_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva_get_FormatterType = 0x1DB05AD0u;
    static constexpr ::std::uintptr_t kRva_get_Arguments = 0x1DB05AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessagePackFormatterAttribute_TypeDefinitionIndex = 6191u;
#pragma pack(push, 1)
class MessagePackFormatterAttribute : public ::System::Attribute {
public:
    ::Il2CppArray<::Il2CppObject*>* m_Arguments_k_u_BackingField; // 0x10
    ::System::Type* m_FormatterType_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_FormatterType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FormatterType { static constexpr ::std::uintptr_t rva = 0x1DB05AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FormatterType"; using Fn = Fn_get_FormatterType; };
    ::System::Type* get_FormatterType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKFORMATTERATTRIBUTE_GET_FORMATTERTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKFORMATTERATTRIBUTE_GET_FORMATTERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Arguments = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Arguments { static constexpr ::std::uintptr_t rva = 0x1DB05AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Arguments"; using Fn = Fn_get_Arguments; };
    ::Il2CppArray<::Il2CppObject*>* get_Arguments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKFORMATTERATTRIBUTE_GET_ARGUMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKFORMATTERATTRIBUTE_GET_ARGUMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessagePackFormatterAttribute) == 0x20, "MessagePackFormatterAttribute size mismatch");
static_assert(offsetof(MessagePackFormatterAttribute, m_Arguments_k_u_BackingField) == 0x10, "MessagePackFormatterAttribute.m_Arguments_k_u_BackingField offset mismatch");
static_assert(offsetof(MessagePackFormatterAttribute, m_FormatterType_k_u_BackingField) == 0x18, "MessagePackFormatterAttribute.m_FormatterType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
