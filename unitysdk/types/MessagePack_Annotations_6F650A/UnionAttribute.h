#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define MESSAGEPACK_UNIONATTRIBUTE_GET_KEY_OFFSET UNITYSDK_OFFSET(0x1DB05B20)
#define MESSAGEPACK_UNIONATTRIBUTE_GET_SUBTYPE_OFFSET UNITYSDK_OFFSET(0x1DB05B30)

namespace MessagePack {
namespace offsets {
struct UnionAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6189u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SubType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Key_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0x1DB05B20u;
    static constexpr ::std::uintptr_t kRva_get_SubType = 0x1DB05B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnionAttribute_TypeDefinitionIndex = 6189u;
#pragma pack(push, 1)
class UnionAttribute : public ::System::Attribute {
public:
    ::System::Type* m_SubType_k_u_BackingField; // 0x10
    ::System::Int32 m_Key_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Key = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0x1DB05B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::System::Int32 get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_UNIONATTRIBUTE_GET_KEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_UNIONATTRIBUTE_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubType { static constexpr ::std::uintptr_t rva = 0x1DB05B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubType"; using Fn = Fn_get_SubType; };
    ::System::Type* get_SubType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_UNIONATTRIBUTE_GET_SUBTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_UNIONATTRIBUTE_GET_SUBTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnionAttribute) == 0x20, "UnionAttribute size mismatch");
static_assert(offsetof(UnionAttribute, m_SubType_k_u_BackingField) == 0x10, "UnionAttribute.m_SubType_k_u_BackingField offset mismatch");
static_assert(offsetof(UnionAttribute, m_Key_k_u_BackingField) == 0x18, "UnionAttribute.m_Key_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
