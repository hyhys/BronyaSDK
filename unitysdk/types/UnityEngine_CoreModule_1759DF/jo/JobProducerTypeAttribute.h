#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBPRODUCERTYPEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x215752C0)

namespace Unity::Jobs::LowLevel::Unsafe {
namespace offsets {
struct JobProducerTypeAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3963u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ProducerType_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215752C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JobProducerTypeAttribute_TypeDefinitionIndex = 3963u;
#pragma pack(push, 1)
class JobProducerTypeAttribute : public ::System::Attribute {
public:
    ::System::Type* m_ProducerType_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215752C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_JOBS_LOWLEVEL_UNSAFE_JOBPRODUCERTYPEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBPRODUCERTYPEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JobProducerTypeAttribute) == 0x18, "JobProducerTypeAttribute size mismatch");
static_assert(offsetof(JobProducerTypeAttribute, m_ProducerType_k_u_BackingField) == 0x10, "JobProducerTypeAttribute.m_ProducerType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::Jobs::LowLevel::Unsafe
