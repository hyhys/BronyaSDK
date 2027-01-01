#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_COLLECTIONBUILDERATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x20F32390)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct CollectionBuilderAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6609u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MethodName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BuilderType_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F32390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CollectionBuilderAttribute_TypeDefinitionIndex = 6609u;
#pragma pack(push, 1)
class CollectionBuilderAttribute : public ::System::Attribute {
public:
    ::System::String* m_MethodName_k_u_BackingField; // 0x10
    ::System::Type* m_BuilderType_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F32390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_COLLECTIONBUILDERATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_COLLECTIONBUILDERATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CollectionBuilderAttribute) == 0x20, "CollectionBuilderAttribute size mismatch");
static_assert(offsetof(CollectionBuilderAttribute, m_MethodName_k_u_BackingField) == 0x10, "CollectionBuilderAttribute.m_MethodName_k_u_BackingField offset mismatch");
static_assert(offsetof(CollectionBuilderAttribute, m_BuilderType_k_u_BackingField) == 0x18, "CollectionBuilderAttribute.m_BuilderType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
