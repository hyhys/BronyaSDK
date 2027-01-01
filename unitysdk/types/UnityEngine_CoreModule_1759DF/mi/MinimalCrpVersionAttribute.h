#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_MINIMALCRPVERSIONATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x215AF4E0)

namespace UnityEngine {
namespace offsets {
struct MinimalCrpVersionAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4314u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Version_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215AF4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MinimalCrpVersionAttribute_TypeDefinitionIndex = 4314u;
#pragma pack(push, 1)
class MinimalCrpVersionAttribute : public ::System::Attribute {
public:
    ::System::String* m_Desc_k_u_BackingField; // 0x10
    ::System::Int32 m_Version_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215AF4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MINIMALCRPVERSIONATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MINIMALCRPVERSIONATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MinimalCrpVersionAttribute) == 0x20, "MinimalCrpVersionAttribute size mismatch");
static_assert(offsetof(MinimalCrpVersionAttribute, m_Desc_k_u_BackingField) == 0x10, "MinimalCrpVersionAttribute.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(MinimalCrpVersionAttribute, m_Version_k_u_BackingField) == 0x18, "MinimalCrpVersionAttribute.m_Version_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
