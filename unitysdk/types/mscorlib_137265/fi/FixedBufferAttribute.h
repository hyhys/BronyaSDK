#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_FIXEDBUFFERATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E28DB40)
#define SYSTEM_RUNTIME_COMPILERSERVICES_FIXEDBUFFERATTRIBUTE_GET_ELEMENTTYPE_OFFSET UNITYSDK_OFFSET(0x1E28DB50)
#define SYSTEM_RUNTIME_COMPILERSERVICES_FIXEDBUFFERATTRIBUTE_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x1E28DB60)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct FixedBufferAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1386u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_elementType = 0x10u;
    static constexpr ::std::size_t kField_length = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E28DB40u;
    static constexpr ::std::uintptr_t kRva_get_ElementType = 0x1E28DB50u;
    static constexpr ::std::uintptr_t kRva_get_Length = 0x1E28DB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FixedBufferAttribute_TypeDefinitionIndex = 1386u;
#pragma pack(push, 1)
class FixedBufferAttribute : public ::System::Attribute {
public:
    ::System::Type* elementType; // 0x10
    ::System::Int32 length; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E28DB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_FIXEDBUFFERATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_FIXEDBUFFERATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ElementType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElementType { static constexpr ::std::uintptr_t rva = 0x1E28DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElementType"; using Fn = Fn_get_ElementType; };
    ::System::Type* get_ElementType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_FIXEDBUFFERATTRIBUTE_GET_ELEMENTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_FIXEDBUFFERATTRIBUTE_GET_ELEMENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Length = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0x1E28DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::Int32 get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_FIXEDBUFFERATTRIBUTE_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_FIXEDBUFFERATTRIBUTE_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FixedBufferAttribute) == 0x20, "FixedBufferAttribute size mismatch");
static_assert(offsetof(FixedBufferAttribute, elementType) == 0x10, "FixedBufferAttribute.elementType offset mismatch");
static_assert(offsetof(FixedBufferAttribute, length) == 0x18, "FixedBufferAttribute.length offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
